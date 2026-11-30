# 🔧 ders 3 tek motor kontrol

![Gerçek parça fotoğrafı: Brushed_dc_motor_assembly.jpg](https://commons.wikimedia.org/wiki/Special:FilePath/Brushed_dc_motor_assembly.jpg)

*📷 Kaynak: [Ilia Krivoruk](https://commons.wikimedia.org/wiki/File:Brushed_dc_motor_assembly.jpg) · [CC BY-SA 3.0](https://creativecommons.org/licenses/by-sa/3.0/). Fotoğraf değiştirilmemiştir.*

## 🎯 Bu kodun amacı

Sağ motor D5–D6 üzerinden iki saniye çalışır, bir saniye durur.

## 🧠 Kod satırlarında neler oluyor?

Motor sürücü iki kontrol sinyalinden yön ve durma komutu oluşturur. `HIGH/LOW` ve `LOW/LOW` durumları motor sürücüsünün davranışına bağlıdır.

## 🔬 Mühendislik sırrı

DC motorun bobinindeki akım manyetik alan oluşturur. Fırçalı motorda besleme uçlarını ters bağlamak genellikle dönüş yönünü ters çevirir. Bir motoru **H-köprüsü sürücü** üzerinden çalıştırmak gerekir.

## 💻 Çalışan Arduino kodu

```cpp
// Ders 3 - Tek Motor Kontrol
// Sag motoru 2 saniye calistirir, 1 saniye durdurur.

int sagMotor1 = 5;
int sagMotor2 = 6;

void setup() {
  pinMode(sagMotor1, OUTPUT);
  pinMode(sagMotor2, OUTPUT);
}

void loop() {
  digitalWrite(sagMotor1, HIGH);
  digitalWrite(sagMotor2, LOW);
  delay(2000);

  digitalWrite(sagMotor1, LOW);
  digitalWrite(sagMotor2, LOW);
  delay(1000);
}
```

## 🎯 Küçük bir görev

`delay(2000)` neden iki saniye eder? Motor uçlarının kutuplarını değiştirmenin fiziksel etkisini açıkla.

> ⚠️ Motorları doğrudan Arduino pinlerine bağlama. Bağlantı değişikliklerinden önce güç bağlantısını ayır.

[⬅️ Gerçek fotoğraflı konu dersine dön](../README.md) · [Arduino kodunu aç](ders_3_tek_motor_kontrol.ino)
