# 🧪 ders 1 ledleri sirayla yakma

![Gerçek parça fotoğrafı](https://commons.wikimedia.org/wiki/Special:FilePath/LED_leads.png)

*Fotoğraf/çizim: [QuodScripsiScripsi](https://commons.wikimedia.org/wiki/File:LED_leads.png) · [CC0](https://creativecommons.org/publicdomain/zero/1.0/). Değiştirilmemiş Commons görseli.*

## 🎯 Deney ne yapıyor?

D11, D12, D13 LED'leri sırayla yarımşar saniye yanar.

## 🧠 Kodun mantığı

Her LED farklı pinle kontrol edilir. `HIGH`, `delay`, `LOW` sırası bir animasyon oluşturur.

## 🔬 Elektroniğin içindeki bilim

LED'in **anot (+)** ve **katot (−)** uçları bulunur. Yarı iletken içinde elektronlar ve oyuklar birleştiğinde ışık yayılır. Kırmızı ile mavi LED farklı yarı iletken yapılar kullanabilir; bu nedenle ileri yön gerilimleri farklıdır. LED'e uygun akım sınırlama direnci gerekir.

## 🔌 Kullanılan pinler

MuciTech hazır LED'leri D11, D12 ve D13 üzerindedir. Bu uygulamadaki pinler aşağıdaki koda göre seçilir.

## 💻 Gerçek Arduino kodu

```cpp
// BU KOD MUCİT AKADEMİSİ İÇİN EMRE DEMİRÖZ HOCA TARAFINDAN HAZIRLANMIŞTIR.
// Ders 1 - LEDleri Sirayla Yakma
// Amac: 11, 12 ve 13 numarali pinlerdeki LED'leri sirayla yakmak.
// LED'lerin kisa bacaklari GND pinine baglanir.

int led11 = 11; // Birinci LED 11 numarali pine bagli.
int led12 = 12; // Ikinci LED 12 numarali pine bagli.
int led13 = 13; // Ucuncu LED 13 numarali pine bagli.

void setup() {
  // LED pinlerini cikis olarak ayarliyoruz.
  pinMode(led11, OUTPUT);
  pinMode(led12, OUTPUT);
  pinMode(led13, OUTPUT);
}

void loop() {
  // Once 11 numarali pine bagli LED yanar.
  digitalWrite(led11, HIGH);
  delay(500);
  digitalWrite(led11, LOW);

  // Sonra 12 numarali pine bagli LED yanar.
  digitalWrite(led12, HIGH);
  delay(500);
  digitalWrite(led12, LOW);

  // Son olarak 13 numarali pine bagli LED yanar.
  digitalWrite(led13, HIGH);
  delay(500);
  digitalWrite(led13, LOW);
}
```

## 🤯 Mini mühendislik görevi

LED'leri 13→12→11 sırayla yakacak biçimde kodu düzenle.

[⬅️ Fotoğraflı ve ayrıntılı bilim dersine dön](../README.md) · [Arduino dosyasını aç](ders_1_ledleri_sirayla_yakma.ino)
