# 🧪 ders 1 led yakma

![Gerçek parça fotoğrafı](https://commons.wikimedia.org/wiki/Special:FilePath/LED_leads.png)

*Fotoğraf/çizim: [QuodScripsiScripsi](https://commons.wikimedia.org/wiki/File:LED_leads.png) · [CC0](https://creativecommons.org/publicdomain/zero/1.0/). Değiştirilmemiş Commons görseli.*

## 🎯 Deney ne yapıyor?

D13 LED setup içinde bir kez yakılır ve sürekli açık kalır.

## 🧠 Kodun mantığı

`setup()` sadece başlangıçta çalışır; `loop()` sürekli tekrar eder. `OUTPUT` pini çıkış yapar.

## 🔬 Elektroniğin içindeki bilim

LED'in **anot (+)** ve **katot (−)** uçları bulunur. Yarı iletken içinde elektronlar ve oyuklar birleştiğinde ışık yayılır. Kırmızı ile mavi LED farklı yarı iletken yapılar kullanabilir; bu nedenle ileri yön gerilimleri farklıdır. LED'e uygun akım sınırlama direnci gerekir.

## 🔌 Kullanılan pinler

MuciTech hazır LED'leri D11, D12 ve D13 üzerindedir. Bu uygulamadaki pinler aşağıdaki koda göre seçilir.

## 💻 Gerçek Arduino kodu

```cpp
// BU KOD MUCİT AKADEMİSİ İÇİN EMRE DEMİRÖZ HOCA TARAFINDAN HAZIRLANMIŞTIR.
// Ders 1 - LED Yakma
// Amac: 13 numarali pine bagli LED'i yakmak.
// LED'in uzun bacagi 13 numarali pine, kisa bacagi GND pinine baglanir.

int led13 = 13; // LED 13 numarali pine bagli.

void setup() {
  // pinMode komutu, pinin ne is yapacagini soyler.
  // OUTPUT: Bu pin disariya elektrik verecek demektir.
  pinMode(led13, OUTPUT);

  // HIGH komutu LED'i yakar.
  digitalWrite(led13, HIGH);
}

void loop() {
  // LED surekli yanacagi icin burada bir sey yapmiyoruz.
}
```

## 🤯 Mini mühendislik görevi

HIGH yerine LOW dene. LED neden söner?

[⬅️ Fotoğraflı ve ayrıntılı bilim dersine dön](../README.md) · [Arduino dosyasını aç](ders_1_led_yakma.ino)
