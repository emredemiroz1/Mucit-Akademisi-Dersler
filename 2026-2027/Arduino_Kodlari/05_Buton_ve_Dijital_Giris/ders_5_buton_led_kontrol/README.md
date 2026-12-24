# 🔧 ders 5 buton led kontrol

![Gerçek parça fotoğrafı: Push_Button-top.jpg](https://commons.wikimedia.org/wiki/Special:FilePath/Push_Button-top.jpg)

*📷 Kaynak: [Edwiyanto](https://commons.wikimedia.org/wiki/File:Push_Button-top.jpg) · [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). Fotoğraf değiştirilmemiştir.*

## 🎯 Bu kodun amacı

MuciTech D7 butonuna basılınca D13 LED'i yanar; bırakılınca söner.

## 🧠 Kod satırlarında neler oluyor?

`INPUT_PULLUP` iç dirençle D7 girişini HIGH tutar. Butona basılınca giriş GND'ye çekilip LOW olur. **Pull-down** bağlantı olsaydı tam tersi: boşta LOW, basılı HIGH olurdu. Fiziksel devreyi değiştirmeden sadece kodu tersine çevirmek yeterli değildir.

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
// Ders 5 - Buton ile LED Kontrol
// Butona basildiginda D13 LED'i yanar.

int buton = 7;
int led13 = 13;

void setup() {
  pinMode(buton, INPUT_PULLUP);
  pinMode(led13, OUTPUT);
}

void loop() {
  int butonDurumu = digitalRead(buton);

  if (butonDurumu == LOW) {
    digitalWrite(led13, HIGH);
  } else {
    digitalWrite(led13, LOW);
  }
}
```

## 🎯 Küçük bir görev

Basılı değilken neden 1, basılıyken 0 okuyoruz? Soldaki pull-up ile sağdaki pull-down şemasını karşılaştır.

> ⚠️ Motorları doğrudan Arduino pinlerine bağlama. Bağlantı değişikliklerinden önce güç bağlantısını ayır.

[⬅️ Gerçek fotoğraflı konu dersine dön](../README.md) · [Arduino kodunu aç](ders_5_buton_led_kontrol.ino)
