# 🔧 ders 4 servo acilari

![Gerçek parça fotoğrafı: Micro Servo Motor TowerPro SG90 e Acessórios.png](https://commons.wikimedia.org/wiki/Special:FilePath/Micro%20Servo%20Motor%20TowerPro%20SG90%20e%20Acess%C3%B3rios.png)

*📷 Kaynak: [Luiz Augusto Souza de Mesquita](https://commons.wikimedia.org/wiki/File:Micro_Servo_Motor_TowerPro_SG90_e_Acess%C3%B3rios.png) · [CC0](https://creativecommons.org/publicdomain/zero/1.0/). Fotoğraf değiştirilmemiştir.*

## 🎯 Bu kodun amacı

D9 sinyaliyle standart konum servosu 0°, 90° ve 180° konumlarına gider.

## 🧠 Kod satırlarında neler oluyor?

`Servo.h` kütüphanesi belirli aralıklarla kontrol darbeleri üretir. Servo içindeki potansiyometre açıyı geri bildirir; sinyal kablosu motorun güç kaynağı değildir.

## 🔬 Mühendislik sırrı

Servo motor geri beslemeyle hedef açıyı tutmaya çalışır; step motor belirli adımlarla döner. Step motor **sürücüsü**, servo ise uygun **güç kaynağı** ister.

## 💻 Çalışan Arduino kodu

```cpp
// Ders 4 - Servo Acilari
// Servo motor 0, 90 ve 180 dereceye gider.

#include <Servo.h>

Servo servoMotor;
int servoPin = 9;

void setup() {
  servoMotor.attach(servoPin);
}

void loop() {
  servoMotor.write(0);
  delay(1000);

  servoMotor.write(90);
  delay(1000);

  servoMotor.write(180);
  delay(1000);
}
```

## 🎯 Küçük bir görev

Servoya önce 45°, sonra 135° komutu gönder. Motorun mekanik açı sınırlarını aşma.

> ⚠️ Motorları doğrudan Arduino pinlerine bağlama. Bağlantı değişikliklerinden önce güç bağlantısını ayır.

[⬅️ Gerçek fotoğraflı konu dersine dön](../README.md) · [Arduino kodunu aç](ders_4_servo_acilari.ino)
