# 🔧 ders 9 cizgi sensoru okuma

![Gerçek elektronik parça veya robot: QTR-8RC Reflectance Sensor Array.JPG](https://commons.wikimedia.org/wiki/Special:FilePath/QTR-8RC%20Reflectance%20Sensor%20Array.JPG)

*📷 [Will King2013](https://commons.wikimedia.org/wiki/File:QTR-8RC_Reflectance_Sensor_Array.JPG) · [CC BY-SA 3.0](https://creativecommons.org/licenses/by-sa/3.0/). Wikimedia Commons'tan gömülü orijinal görsel. Dersin kartı MuciTech'tir; fotoğraf benzer mühendislik parçasını gösterir.*

## 🎯 Bu uygulamanın amacı

Çizgi sensörünün analog çıkışını A0 pininden okuyup 9600 baud seri monitöre her 200 ms'de bir yazar.

## 🧠 Kodu okuyalım

`analogRead(A0)` okunan gerilimin ADC karşılığını verir. Siyah ve beyaz değerler kullanılan sensörün yapısına göre değişebilir.

## 🔬 Elektroniğin içindeki bilim

Kızılötesi sensörler zeminden yansıyan ışığı ölçer. ADC, analog gerilimi sayıya dönüştürür; değerler ortam ışığı ve yüzeye göre farklılık gösterebilir.

## 💻 Arduino kodunu oku

```cpp
// Ders 9 - Cizgi Sensoru Okuma
// A0 pinindeki sensor degerini seri ekrana yazar.

int cizgiSensoru = A0;

void setup() {
  Serial.begin(9600);
}

void loop() {
  int deger = analogRead(cizgiSensoru);

  Serial.print("Cizgi sensoru: ");
  Serial.println(deger);

  delay(200);
}
```

## 🤯 Mühendislik görevi

Beyaz ve siyah yüzeylerin sayılarını tabloya yazıp sınır/eşik değerini seç.

> ⚠️ Donanım üzerinde değişiklik yapmadan önce gücü kes. Motorlar uygun sürücüyle çalıştırılmalıdır.

[⬅️ Gerçek fotoğraflı ders açıklamasına dön](../README.md) · [Arduino kodunu aç](ders_9_cizgi_sensoru_okuma.ino)
