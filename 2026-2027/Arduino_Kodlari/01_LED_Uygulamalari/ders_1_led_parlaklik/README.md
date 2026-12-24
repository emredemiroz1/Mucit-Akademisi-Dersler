# 🧪 ders 1 led parlaklik

![Gerçek parça fotoğrafı](https://commons.wikimedia.org/wiki/Special:FilePath/LED_leads.png)

*Fotoğraf/çizim: [QuodScripsiScripsi](https://commons.wikimedia.org/wiki/File:LED_leads.png) · [CC0](https://creativecommons.org/publicdomain/zero/1.0/). Değiştirilmemiş Commons görseli.*

## 🎯 Deney ne yapıyor?

D11'deki LED 0, 80, 170, 255 PWM değerlerinde çalıştırılır.

## 🧠 Kodun mantığı

`analogWrite(11, x)` klasik Uno'da 0–255 doluluk oranını ayarlar; gerçek analog gerilim üretmez.

## 🔬 Elektroniğin içindeki bilim

LED'in **anot (+)** ve **katot (−)** uçları bulunur. Yarı iletken içinde elektronlar ve oyuklar birleştiğinde ışık yayılır. Kırmızı ile mavi LED farklı yarı iletken yapılar kullanabilir; bu nedenle ileri yön gerilimleri farklıdır. LED'e uygun akım sınırlama direnci gerekir.

## 🔌 Kullanılan pinler

MuciTech hazır LED'leri D11, D12 ve D13 üzerindedir. Bu uygulamadaki pinler aşağıdaki koda göre seçilir.

## 💻 Gerçek Arduino kodu

```cpp
// BU KOD MUCİT AKADEMİSİ İÇİN EMRE DEMİRÖZ HOCA TARAFINDAN HAZIRLANMIŞTIR.
// Ders 1 - LED Parlaklik
// Amac: 11 numarali pine bagli LED'in parlakligini degistirmek.
// MuciTech kartta LED'ler 11, 12 ve 13 numarali pinlerdedir.

int led11 = 11; // LED 11 numarali pine bagli.

void setup() {
  // LED pinini cikis olarak ayarliyoruz.
  pinMode(led11, OUTPUT);
}

void loop() {
  // 0 degeri LED'i sondurur.
  analogWrite(led11, 0);
  delay(1000);

  // 80 degeri LED'i az parlak yakar.
  analogWrite(led11, 80);
  delay(1000);

  // 170 degeri LED'i daha parlak yakar.
  analogWrite(led11, 170);
  delay(1000);

  // 255 degeri LED'i en parlak yakar.
  analogWrite(led11, 255);
  delay(1000);
}
```

## 🤯 Mini mühendislik görevi

Değerleri 0→64→128→192→255 yap. Parlaklık neden değişiyor?

[⬅️ Fotoğraflı ve ayrıntılı bilim dersine dön](../README.md) · [Arduino dosyasını aç](ders_1_led_parlaklik.ino)
