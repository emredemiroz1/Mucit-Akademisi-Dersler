# 💡 ESP32'nin kendi LED'ini yak

![Gerçek elektronik parça: ESP32 Dev Board.jpg](https://commons.wikimedia.org/wiki/Special:FilePath/ESP32%20Dev%20Board.jpg)

*📷 Kaynak: [Edwiyanto](https://commons.wikimedia.org/wiki/File:ESP32_Dev_Board.jpg) · [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). Wikimedia Commons üzerinden gösterilen değiştirilmemiş fotoğraf; fotoğraftaki kart MuciTech değildir.*

## 🎯 Ne yapacağız?

NodeMCU-32S üzerindeki kullanıcı LED'i varsa `LED_BUILTIN` üzerinden saniyede bir açılıp kapanır. Bazı ESP32 kartlarında bu pine bağlı LED olmayabilir.

## 🧠 Nasıl çalışıyor?

`pinMode(LED_BUILTIN, OUTPUT)` pinin çıkış olmasını sağlar; `digitalWrite` ışığı yakıp söndürür; `delay(1000)` bir saniyedir.

## 🔬 İçindeki bilim

LED_BUILTIN, modüle göre değişebilir; bu depodaki NodeMCU-32S tanımında GPIO2 kullanılır. Güç LED'i ile kullanıcı LED'i aynı şey değildir.

## 💻 Gerçek kaynak koddan

```cpp
/*
  Kartın ışığını yak ve söndür.
  Arduino'nun kamu malı Blink örneğinden uyarlanmıştır.
  https://docs.arduino.cc/built-in-examples/basics/Blink/
*/

const unsigned long BEKLEME_MS = 1000;

void setup() {
  pinMode(LED_BUILTIN, OUTPUT);
}

void loop() {
  digitalWrite(LED_BUILTIN, HIGH);
  delay(BEKLEME_MS);
  digitalWrite(LED_BUILTIN, LOW);
  delay(BEKLEME_MS);
}
```

## 🧪 Mini mühendislik görevi

Beklemeyi 1000 ms'den 250 ms'ye indir; hızlı yanıp sönmeyi gözle.

> ⚠️ **Güvenlik:** ESP32 GPIO'ları 3,3 V lojik seviyesindedir. Servo beslemesini uygun **ayrı güç kaynağından** ver ve GND bağlantısını ortakla. Gerilim sınırlarını aşma.

[⬅️ Altı ESP32 projesinin ana rehberine dön](../README.md) · [Arduino dosyasını aç](01_Kart_LED_Blink.ino)
