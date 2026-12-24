# 🔧 ders 5 anahtar led kontrol

![Gerçek parça fotoğrafı: Push_Button-top.jpg](https://commons.wikimedia.org/wiki/Special:FilePath/Push_Button-top.jpg)

*📷 Kaynak: [Edwiyanto](https://commons.wikimedia.org/wiki/File:Push_Button-top.jpg) · [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). Fotoğraf değiştirilmemiştir.*

## 🎯 Bu kodun amacı

MuciTech üzerinde D2 anahtar okunduğunda D13 LED'ini kontrol eder.

## 🧠 Kod satırlarında neler oluyor?

`pinMode(2, INPUT_PULLUP)` sayesinde boşta HIGH (1), anahtar girişini GND'ye bağladığında LOW (0) okunur. Bu nedenle kod `anahtarDurumu == LOW` koşulunu kullanır.

## 🔬 Mühendislik sırrı

Butonun elektriksel hâlini belirleyen şey, anahtarın hangi noktaya bağlandığı ve **pull direnci**dir. Bu sayede dijital giriş boşta rastgele değişmez.

### 🧮 Pull-up ve pull-down karşılaştırması

![Pull-up ve pull-down gerçek bağlantı şeması](../gorseller/pull-up-pull-down.svg)

| Buton | Pull-up (MuciTech) | Pull-down |
|---|---|---|
| Bırakıldı | HIGH = 1 | LOW = 0 |
| Basıldı | LOW = 0 | HIGH = 1 |

> **Neden?** Pull-up direnci girişi beslemeye, pull-down direnci GND'ye çeker. Buton basınca giriş diğer raya bağlanır. Uno uyumlu AVR kartlarda dahili `INPUT_PULLUP` vardır; dahili `INPUT_PULLDOWN` bulunmaz.

## 💻 Çalışan Arduino kodu

```cpp
// BU KOD MUCİT AKADEMİSİ İÇİN EMRE DEMİRÖZ HOCA TARAFINDAN HAZIRLANMIŞTIR.
// Ders 5 - Anahtar ile LED Kontrol
// Amac: D2 pinindeki anahtar ile D13 LED'ini kontrol etmek.
// MuciTech kartta anahtar D2 pinine baglidir.

int anahtar2 = 2; // Anahtar 2 numarali pine bagli.
int led13 = 13;  // LED 13 numarali pine bagli.

void setup() {
  // Anahtar pinini giris olarak ayarliyoruz.
  pinMode(anahtar2, INPUT_PULLUP);

  // LED pinini cikis olarak ayarliyoruz.
  pinMode(led13, OUTPUT);
}

void loop() {
  // Anahtarin durumunu okuyoruz.
  int anahtarDurumu = digitalRead(anahtar2);

  // Anahtar acik ise LED yanar.
  if (anahtarDurumu == LOW) {
    digitalWrite(led13, HIGH);
  } else {
    digitalWrite(led13, LOW);
  }
}
```

## 🎯 Küçük bir görev

Anahtar LOW durumundayken LED neden yanıyor? D2 okumalarını seri monitöre yazdırmayı dene.

> ⚠️ Motorları doğrudan Arduino pinlerine bağlama. Bağlantı değişikliklerinden önce güç bağlantısını ayır.

[⬅️ Gerçek fotoğraflı konu dersine dön](../README.md) · [Arduino kodunu aç](ders_5_anahtar_led_kontrol.ino)
