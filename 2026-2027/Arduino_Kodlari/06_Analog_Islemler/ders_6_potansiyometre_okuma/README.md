# 🔧 ders 6 potansiyometre okuma

![Gerçek parça fotoğrafı: Potentiometer.jpg](https://commons.wikimedia.org/wiki/Special:FilePath/Potentiometer.jpg)

*📷 Kaynak: [Iainf](https://commons.wikimedia.org/wiki/File:Potentiometer.jpg) · [CC BY-SA 3.0](https://creativecommons.org/licenses/by-sa/3.0/). Fotoğraf değiştirilmemiştir.*

## 🎯 Bu kodun amacı

A0 girişindeki potansiyometre değerini 9600 baud seri monitöre yaklaşık 300 ms aralıklarla yazar.

## 🧠 Kod satırlarında neler oluyor?

`Serial.begin(9600)` bağlantı hızını, `analogRead(A0)` ADC sayısını, `Serial.println` ekrana yazmayı ayarlar. Uno'da 10-bit ADC 0–1023 aralığındadır.

## 🔬 Mühendislik sırrı

Potansiyometre üç uçlu bir **gerilim bölücüdür**. ADC gerilimi dijital sayıya çevirir; PWM ise dijital darbelerin açık kalma süresini değiştirir.

## 💻 Çalışan Arduino kodu

```cpp
// Ders 6 - Potansiyometre Okuma
// A0 pininden gelen degeri seri ekrana yazar.

int potansiyometre = A0;

void setup() {
  Serial.begin(9600);
}

void loop() {
  int deger = analogRead(potansiyometre);

  Serial.print("Potansiyometre degeri: ");
  Serial.println(deger);

  delay(300);
}
```

## 🎯 Küçük bir görev

Potansiyometreyi yavaş çevir; değer neden birdenbire 0'dan 1023'e sıçramıyor?

> ⚠️ Motorları doğrudan Arduino pinlerine bağlama. Bağlantı değişikliklerinden önce güç bağlantısını ayır.

[⬅️ Gerçek fotoğraflı konu dersine dön](../README.md) · [Arduino kodunu aç](ders_6_potansiyometre_okuma.ino)
