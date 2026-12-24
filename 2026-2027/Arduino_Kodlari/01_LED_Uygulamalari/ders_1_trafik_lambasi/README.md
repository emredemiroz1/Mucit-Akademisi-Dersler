# 🧪 ders 1 trafik lambasi

![Gerçek parça fotoğrafı](https://commons.wikimedia.org/wiki/Special:FilePath/LED_leads.png)

*Fotoğraf/çizim: [QuodScripsiScripsi](https://commons.wikimedia.org/wiki/File:LED_leads.png) · [CC0](https://creativecommons.org/publicdomain/zero/1.0/). Değiştirilmemiş Commons görseli.*

## 🎯 Deney ne yapıyor?

D11 kırmızı, D12 sarı, D13 yeşil LED olarak 3 s, 1 s, 3 s yanar.

## 🧠 Kodun mantığı

Trafik ışıkları da bir durum sırası kullanır. Renk geçişleri `digitalWrite` ile kurulur.

## 🔬 Elektroniğin içindeki bilim

LED'in **anot (+)** ve **katot (−)** uçları bulunur. Yarı iletken içinde elektronlar ve oyuklar birleştiğinde ışık yayılır. Kırmızı ile mavi LED farklı yarı iletken yapılar kullanabilir; bu nedenle ileri yön gerilimleri farklıdır. LED'e uygun akım sınırlama direnci gerekir.

## 🔌 Kullanılan pinler

MuciTech hazır LED'leri D11, D12 ve D13 üzerindedir. Bu uygulamadaki pinler aşağıdaki koda göre seçilir.

## 💻 Gerçek Arduino kodu

```cpp
// BU KOD MUCİT AKADEMİSİ İÇİN EMRE DEMİRÖZ HOCA TARAFINDAN HAZIRLANMIŞTIR.
// Ders 1 - Trafik Lambasi
// Amac: Kirmizi, sari ve yesil LED'leri trafik lambasi gibi yakmak.

int led11 = 11; // Kirmizi LED 11 numarali pine bagli.
int led12 = 12; // Sari LED 12 numarali pine bagli.
int led13 = 13; // Yesil LED 13 numarali pine bagli.

void setup() {
  // LED pinlerini cikis olarak ayarliyoruz.
  pinMode(led11, OUTPUT);
  pinMode(led12, OUTPUT);
  pinMode(led13, OUTPUT);
}

void loop() {
  // Kirmizi LED yanar.
  digitalWrite(led11, HIGH);
  delay(3000);
  digitalWrite(led11, LOW);

  // Sari LED yanar.
  digitalWrite(led12, HIGH);
  delay(1000);
  digitalWrite(led12, LOW);

  // Yesil LED yanar.
  digitalWrite(led13, HIGH);
  delay(3000);
  digitalWrite(led13, LOW);
}
```

## 🤯 Mini mühendislik görevi

Bir yaya geçişi için uyarı aşaması ekleyebilir misin?

[⬅️ Fotoğraflı ve ayrıntılı bilim dersine dön](../README.md) · [Arduino dosyasını aç](ders_1_trafik_lambasi.ino)
