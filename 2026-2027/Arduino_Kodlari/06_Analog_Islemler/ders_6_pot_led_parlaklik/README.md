# 🔧 ders 6 pot led parlaklik

![Gerçek parça fotoğrafı: Potentiometer.jpg](https://commons.wikimedia.org/wiki/Special:FilePath/Potentiometer.jpg)

*📷 Kaynak: [Iainf](https://commons.wikimedia.org/wiki/File:Potentiometer.jpg) · [CC BY-SA 3.0](https://creativecommons.org/licenses/by-sa/3.0/). Fotoğraf değiştirilmemiştir.*

## 🎯 Bu kodun amacı

Potansiyometrenin A0 değerini okuyup 0–1023 aralığından 0–255'e ölçekler ve D11 LED parlaklığını ayarlar.

## 🧠 Kod satırlarında neler oluyor?

`analogRead(A0)` ADC dönüşümünü yapar. `map()` aralığı ölçekler. `analogWrite(11,parlaklik)` PWM doluluk oranını değiştirir.

## 🔬 Mühendislik sırrı

Potansiyometre üç uçlu bir **gerilim bölücüdür**. ADC gerilimi dijital sayıya çevirir; PWM ise dijital darbelerin açık kalma süresini değiştirir.

## 💻 Çalışan Arduino kodu

```cpp
// Ders 6 - Potansiyometre ile LED Parlaklik
// A0 degeri 0-1023 arasindan 0-255 arasina cevrilir.
// MuciTech kartta LED'ler 11, 12 ve 13 numarali pinlerdedir.

int potansiyometre = A0;
int led11 = 11;

void setup() {
  pinMode(led11, OUTPUT);
}

void loop() {
  int potDegeri = analogRead(potansiyometre);
  int parlaklik = map(potDegeri, 0, 1023, 0, 255);

  analogWrite(led11, parlaklik);
}
```

## 🎯 Küçük bir görev

A0 512 iken parlaklık yaklaşık kaç olur? ADC ile PWM'nin farklı işlerini açıkla.

> ⚠️ Motorları doğrudan Arduino pinlerine bağlama. Bağlantı değişikliklerinden önce güç bağlantısını ayır.

[⬅️ Gerçek fotoğraflı konu dersine dön](../README.md) · [Arduino kodunu aç](ders_6_pot_led_parlaklik.ino)
