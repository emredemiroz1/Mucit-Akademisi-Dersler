/*
  ÖRNEK 2 - SARSINTI OKU: Masa ne kadar sallandı?

  BAĞLANTI (USB takılı DEĞİLKEN, 4 kablo):
     VCC -> 5V     GND -> GND     SDA -> A4     SCL -> A5

  NE ÖĞRENİYORUZ?
     Sensör dururken yaklaşık 9.8 okur (yer çekimi). Sallanınca sayı
     bundan uzaklaşır. En çok uzaklaştığı ana TEPE deriz.

  GÖREV: Sensör masada düz dursun. Masaya hafif ve sert vur, tepeleri karşılaştır.
*/

#include <Wire.h>

const int SENSOR = 0x68;               // sensörün adresi

void setup() {
  Serial.begin(9600);
  Wire.begin();
  if (!sensoruUyandir()) {
    Serial.println("SENSOR BULUNAMADI! USB'yi cek, 4 kabloya bak.");
    while (true) {}                    // burada dur
  }
}

void loop() {
  float tepe = 0;
  unsigned long baslangic = millis();

  while (millis() - baslangic < 1000) {        // 1 saniye boyunca ölç
    float ivme = ivmeOku();
    float fark = abs(ivme - 9.8);              // duruştan ne kadar uzak?
    if (fark > tepe) tepe = fark;              // en büyüğünü sakla
  }

  Serial.print("Tepe sarsinti: ");
  Serial.println(tepe, 1);
}

// ========== HAZIR PARÇALAR ==========

// Sensörü uyandırır. Sensör cevap verirse true (evet) döner.
bool sensoruUyandir() {
  Wire.beginTransmission(SENSOR);
  Wire.write(0x6B);
  Wire.write(0);
  return (Wire.endTransmission() == 0);
}

// Sensörden bir yönün ölçümünü okur. Sonuç "g" cinsindendir, 1 g = yer çekimi.
float yonOku(int adres) {
  Wire.beginTransmission(SENSOR);
  Wire.write(adres);
  Wire.endTransmission(false);
  Wire.requestFrom(SENSOR, 2);
  int ust = Wire.read();
  int alt = Wire.read();
  int16_t ham = (int16_t)((ust << 8) | alt);
  return ham / 16384.0;
}

// Yukarı-aşağı ivmeyi m/s2 cinsinden verir. Sensör düz dururken yaklaşık 9.8 çıkar.
float ivmeOku() {
  return yonOku(0x3F) * 9.8;
}
