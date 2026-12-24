# 🔧 ders 3 motor hiz kontrol

![Gerçek parça fotoğrafı: Brushed_dc_motor_assembly.jpg](https://commons.wikimedia.org/wiki/Special:FilePath/Brushed_dc_motor_assembly.jpg)

*📷 Kaynak: [Ilia Krivoruk](https://commons.wikimedia.org/wiki/File:Brushed_dc_motor_assembly.jpg) · [CC BY-SA 3.0](https://creativecommons.org/licenses/by-sa/3.0/). Fotoğraf değiştirilmemiştir.*

## 🎯 Bu kodun amacı

Sol motor D5–D6 sürücü hatlarıyla önce PWM 100, sonra PWM 220 hızında çalışır ve durur.

## 🧠 Kod satırlarında neler oluyor?

`analogWrite(5,100)` ve `analogWrite(5,220)` farklı PWM doluluk oranları üretir. `digitalWrite(6,LOW)` yön girişini düşük tutar.

## 🔬 Mühendislik sırrı

DC motorun bobinindeki akım manyetik alan oluşturur. Fırçalı motorda besleme uçlarını ters bağlamak genellikle dönüş yönünü ters çevirir. Bir motoru **H-köprüsü sürücü** üzerinden çalıştırmak gerekir.

## 💻 Çalışan Arduino kodu

```cpp
// Ders 3 - Motor Hiz Kontrol
// Sol motor once yavas, sonra hizli calisir.

int solMotor1 = 5;
int solMotor2 = 6;

void setup() {
  pinMode(solMotor1, OUTPUT);
  pinMode(solMotor2, OUTPUT);
}

void loop() {
  analogWrite(solMotor1, 100);
  digitalWrite(solMotor2, LOW);
  delay(2000);

  analogWrite(solMotor1, 220);
  digitalWrite(solMotor2, LOW);
  delay(2000);

  digitalWrite(solMotor1, LOW);
  digitalWrite(solMotor2, LOW);
  delay(1000);
}
```

## 🎯 Küçük bir görev

PWM 100 ile 220 karşılaştırmasında motorun dönüşü nasıl değişir? Motoru doğrudan kart pininden besleme.

> ⚠️ Motorları doğrudan Arduino pinlerine bağlama. Bağlantı değişikliklerinden önce güç bağlantısını ayır.

[⬅️ Gerçek fotoğraflı konu dersine dön](../README.md) · [Arduino kodunu aç](ders_3_motor_hiz_kontrol.ino)
