# 🧪 ders 2 buzzer yakma

![Gerçek parça fotoğrafı](https://commons.wikimedia.org/wiki/Special:FilePath/Buzzer_interior.JPG)

*Fotoğraf/çizim: [RIT RAJARSHI](https://commons.wikimedia.org/wiki/File:Buzzer_interior.JPG) · [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). Değiştirilmemiş Commons görseli.*

## 🎯 Deney ne yapıyor?

D3 buzzer HIGH ile 500 ms çalışır, LOW ile 500 ms susar.

## 🧠 Kodun mantığı

Bu kod DC ile etkinleşen aktif buzzer için uygundur; pasif buzzerda nota için değişen sinyal gerekir.

## 🔬 Elektroniğin içindeki bilim

Buzzer elektriksel sinyali titreşime, titreşimi sese çevirir. **Aktif** buzzer içinde osilatör bulunabilir; **pasif** buzzer dışarıdan frekanslı sinyal ister. Sesin frekansı inceliğini belirler.

## 🔌 Kullanılan pinler

MuciTech buzzer kontrol hattı D3'tür.

## 💻 Gerçek Arduino kodu

```cpp
// BU KOD MUCİT AKADEMİSİ İÇİN EMRE DEMİRÖZ HOCA TARAFINDAN HAZIRLANMIŞTIR.
// Ders 2 - Buzzer Caldirma
// Amac: D3 pinine bagli buzzer'i caldirmak ve susturmak.

int buzzer3 = 3; // Buzzer D3 pinine bagli.

void setup() {
  // Buzzer pinini cikis olarak ayarliyoruz.
  pinMode(buzzer3, OUTPUT);
}

void loop() {
  // HIGH komutu buzzer'i caldirir.
  digitalWrite(buzzer3, HIGH);
  delay(500);

  // LOW komutu buzzer'i susturur.
  digitalWrite(buzzer3, LOW);
  delay(500);
}
```

## 🤯 Mini mühendislik görevi

Aktif ve pasif buzzerı karşılaştır; hangisi yalnızca HIGH ile uyarı verir?

[⬅️ Fotoğraflı ve ayrıntılı bilim dersine dön](../README.md) · [Arduino dosyasını aç](ders_2_buzzer_yakma.ino)
