# 🧪 ders 2 buzzer melodi

![Gerçek parça fotoğrafı](https://commons.wikimedia.org/wiki/Special:FilePath/Buzzer_interior.JPG)

*Fotoğraf/çizim: [RIT RAJARSHI](https://commons.wikimedia.org/wiki/File:Buzzer_interior.JPG) · [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). Değiştirilmemiş Commons görseli.*

## 🎯 Deney ne yapıyor?

D3 buzzerda 262, 330, 392 Hz ile Do–Mi–Sol duyulur.

## 🧠 Kodun mantığı

`tone(3, 262)` frekanslı bir sinyal üretir; `noTone(3)` sesi durdurur. Pasif buzzer için uygundur.

## 🔬 Elektroniğin içindeki bilim

Buzzer elektriksel sinyali titreşime, titreşimi sese çevirir. **Aktif** buzzer içinde osilatör bulunabilir; **pasif** buzzer dışarıdan frekanslı sinyal ister. Sesin frekansı inceliğini belirler.

## 🔌 Kullanılan pinler

MuciTech buzzer kontrol hattı D3'tür.

## 💻 Gerçek Arduino kodu

```cpp
// BU KOD MUCİT AKADEMİSİ İÇİN EMRE DEMİRÖZ HOCA TARAFINDAN HAZIRLANMIŞTIR.
// Ders 2 - Buzzer Melodi
// Amac: D3 pinine bagli buzzer ile basit sesler calmak.
// tone komutu buzzer'dan ses cikarmak icin kullanilir.

int buzzer3 = 3; // Buzzer D3 pinine bagli.

void setup() {
  // Buzzer pinini cikis olarak ayarliyoruz.
  pinMode(buzzer3, OUTPUT);
}

void loop() {
  // Birinci ses calar.
  tone(buzzer3, 262);
  delay(300);
  noTone(buzzer3);
  delay(200);

  // Ikinci ses calar.
  tone(buzzer3, 330);
  delay(300);
  noTone(buzzer3);
  delay(200);

  // Ucuncu ses calar.
  tone(buzzer3, 392);
  delay(300);
  noTone(buzzer3);
  delay(200);

  // Melodi bittikten sonra biraz bekler.
  delay(1000);
}
```

## 🤯 Mini mühendislik görevi

523 Hz ekle. Frekans artınca ses niçin inceliyor?

[⬅️ Fotoğraflı ve ayrıntılı bilim dersine dön](../README.md) · [Arduino dosyasını aç](ders_2_buzzer_melodi.ino)
