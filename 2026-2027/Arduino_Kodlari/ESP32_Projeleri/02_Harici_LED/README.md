# 🔦 Harici LED'in anot ve katodunu öğren

![Gerçek elektronik parça: LED_leads.png](https://commons.wikimedia.org/wiki/Special:FilePath/LED_leads.png)

*📷 Kaynak: [QuodScripsiScripsi](https://commons.wikimedia.org/wiki/File:LED_leads.png) · [CC0](https://creativecommons.org/publicdomain/zero/1.0/). Wikimedia Commons üzerinden gösterilen değiştirilmemiş fotoğraf; fotoğraftaki kart MuciTech değildir.*

## 🎯 Ne yapacağız?

ESP32'nin **GPIO23** pininden **330 Ω direnç** üzerinden LED'in uzun bacağına (anot) bağlanır; LED'in kısa bacağı katottur ve GND'ye gider. Kod iki kısa flaş üretir.

## 🧠 Nasıl çalışıyor?

`digitalWrite` LED'i açıp kapatır, aradaki 250 ms beklemeler çift flaş oluşturur. Direnç LED'den geçen akımı sınırlar.

## 🔬 İçindeki bilim

LED, P-N birleşiminde elektronlarla oyukların yeniden birleşmesi sonucu ışık üretir. ESP32 GPIO çıkışı 3,3 V lojik seviyesindedir; LED'i dirençsiz bağlama.

## 💻 Gerçek kaynak koddan

```cpp
// GPIO23 → 330 ohm direnç → LED'in uzun bacağı. Kısa bacak → GND.
const int LED_PIN = 23;

void setup() {
  pinMode(LED_PIN, OUTPUT);
}

void loop() {
  digitalWrite(LED_PIN, HIGH);
  delay(250);
  digitalWrite(LED_PIN, LOW);
  delay(250);

  digitalWrite(LED_PIN, HIGH);
  delay(250);
  digitalWrite(LED_PIN, LOW);
  delay(1000);
}
```

## 🧪 Mini mühendislik görevi

İki kısa flaştan sonra beklemeyi 1000 ms'den 500 ms'ye düşür. LED'in yönünü ters çevirirsen ne olur?

> ⚠️ **Güvenlik:** ESP32 GPIO'ları 3,3 V lojik seviyesindedir. Servo beslemesini uygun **ayrı güç kaynağından** ver ve GND bağlantısını ortakla. Gerilim sınırlarını aşma.

[⬅️ Altı ESP32 projesinin ana rehberine dön](../README.md) · [Arduino dosyasını aç](02_Harici_LED.ino)
