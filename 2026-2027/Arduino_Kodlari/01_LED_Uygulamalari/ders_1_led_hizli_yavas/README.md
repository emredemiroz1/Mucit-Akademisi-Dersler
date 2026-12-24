# 🧪 ders 1 led hizli yavas

![Gerçek parça fotoğrafı](https://commons.wikimedia.org/wiki/Special:FilePath/LED_leads.png)

*Fotoğraf/çizim: [QuodScripsiScripsi](https://commons.wikimedia.org/wiki/File:LED_leads.png) · [CC0](https://creativecommons.org/publicdomain/zero/1.0/). Değiştirilmemiş Commons görseli.*

## 🎯 Deney ne yapıyor?

D13 LED önce 1 saniyelik, sonra 200 milisaniyelik aralıklarla yanıp söner.

## 🧠 Kodun mantığı

`delay()` milisaniye bekletir; 1000 ms = 1 saniyedir. `digitalWrite()` ışığı açar/kapatır.

## 🔬 Elektroniğin içindeki bilim

LED'in **anot (+)** ve **katot (−)** uçları bulunur. Yarı iletken içinde elektronlar ve oyuklar birleştiğinde ışık yayılır. Kırmızı ile mavi LED farklı yarı iletken yapılar kullanabilir; bu nedenle ileri yön gerilimleri farklıdır. LED'e uygun akım sınırlama direnci gerekir.

## 🔌 Kullanılan pinler

MuciTech hazır LED'leri D11, D12 ve D13 üzerindedir. Bu uygulamadaki pinler aşağıdaki koda göre seçilir.

## 💻 Gerçek Arduino kodu

```cpp
// BU KOD MUCİT AKADEMİSİ İÇİN EMRE DEMİRÖZ HOCA TARAFINDAN HAZIRLANMIŞTIR.
// Ders 1 - LED Hizli ve Yavas
// Amac: LED'in once yavas, sonra hizli yanip sonmesini gormek.

int led13 = 13; // LED 13 numarali pine bagli.

void setup() {
  // LED pinini cikis olarak ayarliyoruz.
  pinMode(led13, OUTPUT);
}

void loop() {
  // LED yavas yanip soner.
  digitalWrite(led13, HIGH);
  delay(1000);
  digitalWrite(led13, LOW);
  delay(1000);

  // LED hizli yanip soner.
  digitalWrite(led13, HIGH);
  delay(200);
  digitalWrite(led13, LOW);
  delay(200);
}
```

## 🤯 Mini mühendislik görevi

Beklemeyi 50 ms yap. LED çok hızlı yanıp sönünce gözün ne algılıyor?

[⬅️ Fotoğraflı ve ayrıntılı bilim dersine dön](../README.md) · [Arduino dosyasını aç](ders_1_led_hizli_yavas.ino)
