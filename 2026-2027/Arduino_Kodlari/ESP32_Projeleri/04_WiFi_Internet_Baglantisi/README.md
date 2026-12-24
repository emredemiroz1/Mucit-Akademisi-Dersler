# 🌐 ESP32 internete nasıl bağlanır?

![Gerçek elektronik parça: ESP32 Dev Board.jpg](https://commons.wikimedia.org/wiki/Special:FilePath/ESP32%20Dev%20Board.jpg)

*📷 Kaynak: [Edwiyanto](https://commons.wikimedia.org/wiki/File:ESP32_Dev_Board.jpg) · [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). Wikimedia Commons üzerinden gösterilen değiştirilmemiş fotoğraf; fotoğraftaki kart MuciTech değildir.*

## 🎯 Ne yapacağız?

ESP32, **2,4 GHz Wi‑Fi** ağına istasyon olarak bağlanır ve Seri Monitör'de IP adresini gösterir. Ardından `example.com:443` adresine TCP bağlantısı denemesi yapar.

## 🧠 Nasıl çalışıyor?

`WiFi.begin` ağa bağlanmayı başlatır; `WiFi.status()` durumu gösterir; `WiFi.localIP()` yerel IP'yi verir. TCP bağlantısı açılabilmesi temel erişimi gösterir ama tam HTTPS isteği yerine geçmez.

## 🔬 İçindeki bilim

Wi‑Fi, radyo dalgalarıyla yerel ağa bağlanmaktır. IP adresi ağ içinde cihazı ayırt eder. **Ev Wi‑Fi parolanı GitHub'a asla yükleme**: örnek yer tutucuları yalnızca kişisel kopyada değiştir.

## 💻 Gerçek kaynak koddan

```cpp
#include <WiFi.h>

// Bu iki satırı kendi bilgisayarında düzenle.
const char* AG_ADI = "WIFI_ADINI_YAZ";
const char* AG_SIFRESI = "WIFI_SIFRENI_YAZ";

void setup() {
  Serial.begin(115200);
  delay(500);

  if (strcmp(AG_ADI, "WIFI_ADINI_YAZ") == 0) {
    Serial.println("Önce AG_ADI ve AG_SIFRESI satırlarını düzenle.");
    return;
  }

  WiFi.mode(WIFI_STA);  // ESP32, evdeki Wi-Fi ağına bir cihaz olarak katılır.
  WiFi.begin(AG_ADI, AG_SIFRESI);
  Serial.print("Bağlanıyor");

  const unsigned long baslangic = millis();
  while (WiFi.status() != WL_CONNECTED && millis() - baslangic < 20000) {
    delay(500);
    Serial.print(".");
  }
  Serial.println();

  if (WiFi.status() != WL_CONNECTED) {
    Serial.println("Bağlanamadı. Ağ adı, şifre ve 2,4 GHz ağı kontrol et.");
    return;
  }

  Serial.print("Wi-Fi tamam! Kartın IP adresi: ");
  Serial.println(WiFi.localIP());

  WiFiClient internet;
  if (internet.connect("example.com", 443, 5000)) {
    Serial.println("İnternet testi tamam: example.com adresine TCP bağlantısı açıldı.");
  } else {
    Serial.println("Wi-Fi bağlı, ancak internet testi başarısız oldu.");
  }
  internet.stop();
}

void loop() {
  delay(1000);
}
```

## 🧪 Mini mühendislik görevi

Seri Monitör'ü 115200 baud'a aç. Bağlantı başarısızsa şifreyi değil, 2,4 GHz ağını ve çekim gücünü kontrol et.

> ⚠️ **Güvenlik:** ESP32 GPIO'ları 3,3 V lojik seviyesindedir. Servo beslemesini uygun **ayrı güç kaynağından** ver ve GND bağlantısını ortakla. Gerilim sınırlarını aşma.

[⬅️ Altı ESP32 projesinin ana rehberine dön](../README.md) · [Arduino dosyasını aç](04_WiFi_Internet_Baglantisi.ino)
