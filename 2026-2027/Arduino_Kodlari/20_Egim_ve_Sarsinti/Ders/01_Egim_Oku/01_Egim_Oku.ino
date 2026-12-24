/*
  ÖRNEK 1 - EĞİM OKU: Sensör kaç derece eğildi?

  BAĞLANTI (USB takılı DEĞİLKEN, 4 kablo):
     VCC -> 5V     GND -> GND     SDA -> A4     SCL -> A5

  NE ÖĞRENİYORUZ?
     MPU-6050 yer çekiminin yönünü hisseder. Sensör eğilince bu yön
     değişir, kart da açıyı hesaplar. Ek kütüphane gerekmez.

  GÖREV: Sensörü, üstünde X yazan okun yönünde yavaşça eğ. Sayı artıyor mu?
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
  Serial.print("Aci: ");
  Serial.println(aciOku(), 1);         // 1 = virgülden sonra 1 basamak
  delay(200);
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

// Üç yönün ölçümünden eğim açısını (derece) hesaplar.
float aciOku() {
  float x = yonOku(0x3B);
  float y = yonOku(0x3D);
  float z = yonOku(0x3F);
  return atan2(x, sqrt(y * y + z * z)) * 180.0 / PI;
}
