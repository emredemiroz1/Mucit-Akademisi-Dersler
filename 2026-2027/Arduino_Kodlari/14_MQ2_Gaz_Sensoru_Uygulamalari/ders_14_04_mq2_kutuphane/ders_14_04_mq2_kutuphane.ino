// Ders 14, adım 4. MQUnifiedsensor kütüphanesiyle gerilimi oku.
#include <MQUnifiedsensor.h>

const int sensorPini = A0;
const int beklemeSuresi = 1000;  // 1000 milisaniye = 1 saniye.

// Arduino Nano için 5 V referans ve 10 bit analog okuma ayarı.
MQUnifiedsensor mq2("Arduino Nano", 5.0, 10, sensorPini, "MQ-2");

void setup() {
  Serial.begin(9600);
  mq2.init();  // Kütüphaneyi sensör okumaya hazırla.
}

void loop() {
  int hamDeger = analogRead(sensorPini);  // int bir tam sayı saklar.

  // Kütüphane birkaç ölçümün ortalamasını volt cinsinden verir.
  float gerilim = mq2.getVoltage();  // float ondalıklı sayı saklar.

  Serial.print("Ham deger: ");
  Serial.print(hamDeger);
  Serial.print(" | Gerilim: ");
  Serial.print(gerilim, 2);  // Virgülden sonra iki basamak göster.
  Serial.println(" V");

  delay(beklemeSuresi);
}
