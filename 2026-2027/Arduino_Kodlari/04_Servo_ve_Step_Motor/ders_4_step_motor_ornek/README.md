# 🔧 ders 4 step motor ornek

![Gerçek parça fotoğrafı: Motor de passo.jpg](https://commons.wikimedia.org/wiki/Special:FilePath/Motor%20de%20passo.jpg)

*📷 Kaynak: [PilgrimGuy](https://commons.wikimedia.org/wiki/File:Motor_de_passo.jpg) · [CC0](https://creativecommons.org/publicdomain/zero/1.0/). Fotoğraf değiştirilmemiştir.*

## 🎯 Bu kodun amacı

Stepper kütüphanesiyle 2048 adım/tur kabul edilen motor 512 adım ileri, ardından 512 adım geri gider.

## 🧠 Kod satırlarında neler oluyor?

Bu örnekte Stepper motor kontrol uçları **D8, D10, D9, D11** olarak tanımlıdır. Stepper kütüphanesi bobinleri sıralı sürer, fakat motor tipine göre uygun sürücü gerekir. 512 adım 2048 adım/tur varsayımında yaklaşık dörtte bir turdur.

## 🔬 Mühendislik sırrı

Servo motor geri beslemeyle hedef açıyı tutmaya çalışır; step motor belirli adımlarla döner. Step motor **sürücüsü**, servo ise uygun **güç kaynağı** ister.

## 💻 Çalışan Arduino kodu

```cpp
// Ders 4 - Step Motor Ornegi
// 4 pinli step motoru ileri ve geri dondurur.

#include <Stepper.h>

int adimSayisi = 2048;
Stepper stepMotor(adimSayisi, 8, 10, 9, 11);

void setup() {
  stepMotor.setSpeed(10);
}

void loop() {
  stepMotor.step(512);
  delay(1000);

  stepMotor.step(-512);
  delay(1000);
}
```

## 🎯 Küçük bir görev

`step(512)` ve `step(-512)` farkını açıkla; adım sayısını 256 yapınca ne olur?

> ⚠️ Motorları doğrudan Arduino pinlerine bağlama. Bağlantı değişikliklerinden önce güç bağlantısını ayır.

[⬅️ Gerçek fotoğraflı konu dersine dön](../README.md) · [Arduino kodunu aç](ders_4_step_motor_ornek.ino)
