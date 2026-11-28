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
