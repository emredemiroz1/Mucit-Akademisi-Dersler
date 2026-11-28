#include <WiFi.h>
#include <WebServer.h>
#include "Kontrol_Sayfasi.h"

// Bu iki değeri istersen değiştir. Wi-Fi şifresi en az 8 karakter olmalı.
const char* AG_ADI = "Mucit-Robot-Kol";
const char* AG_SIFRESI = "MucitKol24";

const int PWM_BIT = 14;
const unsigned long HAREKET_ADIMI_MS = 25;
const unsigned long BAGLANTI_KONTROL_MS = 250;

struct Eklem {
  const char* ad;
  int pin;
  int altSinir;
  int ustSinir;
  int merkez;
  int verilenAci = merkez;
  int hedef = merkez;
};

// Bu başlangıç sınırlarını kendi kolunun mekanik hareketine göre daraltabilirsin.
Eklem eklemler[] = {
  {"Taban",  25, 60, 120, 90},
  {"Omuz",   26, 70, 110, 90},
  {"Dirsek", 27, 70, 110, 90},
  {"Kıskaç", 33, 75, 105, 90}
};
const int EKLEM_SAYISI = sizeof(eklemler) / sizeof(eklemler[0]);

WebServer sunucu(80);
bool kolHazir = false;
unsigned long sonHareket = 0;
unsigned long sonBaglantiKontrolu = 0;

void servoAciYaz(const Eklem& eklem) {
  const uint32_t darbeUs = map(eklem.verilenAci, 0, 180, 1000, 2000);
  const uint32_t pwm = (darbeUs * (1UL << PWM_BIT) + 10000) / 20000;
  ledcWrite(eklem.pin, pwm);
}

// Bu değerler servo sensöründen okunmaz. Kartın uygulamaya çalıştığı hedefi gösterir.
void durumGonder() {
  String json = "[";
  for (int i = 0; i < EKLEM_SAYISI; i++) {
    const Eklem& eklem = eklemler[i];
    if (i > 0) {
      json += ',';
    }
    char bilgi[128];
    snprintf(bilgi, sizeof(bilgi),
             "{\"ad\":\"%s\",\"alt\":%d,\"ust\":%d,\"hedef\":%d}",
             eklem.ad, eklem.altSinir, eklem.ustSinir, eklem.hedef);
    json += bilgi;
  }
  json += ']';
  sunucu.sendHeader("Cache-Control", "no-store");
  sunucu.send(200, "application/json; charset=utf-8", json);
}

bool tamSayiOku(const char* alan, int& sonuc) {
  const String metin = sunucu.arg(alan);
  if (metin.isEmpty() || metin.length() > 3) {
    return false;
  }

  sonuc = 0;
  for (unsigned int i = 0; i < metin.length(); i++) {
    const char rakam = metin[i];
    if (rakam < '0' || rakam > '9') {
      return false;
    }
    sonuc = sonuc * 10 + (rakam - '0');
  }
  return true;
}

bool panelIstegiMi() {
  if (sunucu.header("X-Robot-Kol") == "1") {
    return true;
  }
  sunucu.send(403, "text/plain; charset=utf-8", "Kontrol panelini aç.");
  return false;
}

void hareketIstegi() {
  if (!panelIstegiMi()) {
    return;
  }

  int sira;
  int derece;
  if (!tamSayiOku("eklem", sira) || sira >= EKLEM_SAYISI ||
      !tamSayiOku("aci", derece)) {
    sunucu.send(400, "text/plain; charset=utf-8", "Eklem veya açı hatalı.");
    return;
  }

  Eklem& eklem = eklemler[sira];
  if (derece < eklem.altSinir || derece > eklem.ustSinir) {
    sunucu.send(400, "text/plain; charset=utf-8", "Bu açı hareket sınırının dışında.");
    return;
  }
  eklem.hedef = derece;
  durumGonder();
}

void hareketiDurdur() {
  for (Eklem& eklem : eklemler) {
    eklem.hedef = eklem.verilenAci;
  }
}

void setup() {
  Serial.begin(115200);
  for (const Eklem& eklem : eklemler) {
    if (!ledcAttach(eklem.pin, 50, PWM_BIT)) {
      Serial.printf("PWM hazırlanamadı: GPIO%d\n", eklem.pin);
      return;
    }
  }

  WiFi.mode(WIFI_AP);  // Telefon, kartın kendi ağına doğrudan bağlanır.
  if (!WiFi.softAP(AG_ADI, AG_SIFRESI, 1, false, 1)) {
    Serial.println("Robot kolun Wi-Fi ağı açılamadı.");
    return;
  }

  for (const Eklem& eklem : eklemler) {
    servoAciYaz(eklem);
  }

  const char* basliklar[] = {"X-Robot-Kol"};
  sunucu.collectHeaders(basliklar, 1);
  sunucu.on("/", HTTP_GET, []() {
    sunucu.sendHeader("Cache-Control", "no-store");
    sunucu.send_P(200, "text/html; charset=utf-8", KONTROL_SAYFASI);
  });
  sunucu.on("/durum", HTTP_GET, durumGonder);
  sunucu.on("/hareket", HTTP_POST, hareketIstegi);
  sunucu.on("/ortala", HTTP_POST, []() {
    if (!panelIstegiMi()) {
      return;
    }
    for (Eklem& eklem : eklemler) {
      eklem.hedef = eklem.merkez;
    }
    durumGonder();
  });
  sunucu.on("/dur", HTTP_POST, []() {
    if (!panelIstegiMi()) {
      return;
    }
    hareketiDurdur();
    durumGonder();
  });
  sunucu.onNotFound([]() {
    sunucu.send(404, "text/plain; charset=utf-8", "Sayfa bulunamadı.");
  });
  sunucu.begin();
  kolHazir = true;

  Serial.printf("Wi-Fi: %s\n", AG_ADI);
  Serial.print("Panel adresi: http://");
  Serial.println(WiFi.softAPIP());
}

void loop() {
  if (!kolHazir) {
    delay(100);
    return;
  }

  sunucu.handleClient();
  const unsigned long simdi = millis();

  if (simdi - sonBaglantiKontrolu >= BAGLANTI_KONTROL_MS) {
    sonBaglantiKontrolu = simdi;
    if (WiFi.softAPgetStationNum() == 0) {
      hareketiDurdur();
    }
  }

  // Bir defada en fazla 1° komut ver, böylece eklemler yavaş ilerler.
  if (simdi - sonHareket >= HAREKET_ADIMI_MS) {
    sonHareket = simdi;
    for (Eklem& eklem : eklemler) {
      if (eklem.verilenAci != eklem.hedef) {
        eklem.verilenAci += eklem.verilenAci < eklem.hedef ? 1 : -1;
        servoAciYaz(eklem);
      }
    }
  }
  delay(2);
}
