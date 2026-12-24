# 🔧 ders 7 klavyeden led kontrol

![Gerçek elektronik parça veya robot: Mblock_arduino.jpg](https://commons.wikimedia.org/wiki/Special:FilePath/Mblock_arduino.jpg)

*📷 [Andrea Cirilli](https://commons.wikimedia.org/wiki/File:Mblock_arduino.jpg) · [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). Wikimedia Commons'tan gömülü orijinal görsel. Dersin kartı MuciTech'tir; fotoğraf benzer mühendislik parçasını gösterir.*

## 🎯 Bu uygulamanın amacı

Bilgisayardan 9600 baud seri bağlantıyla `r`, `y`, `g`, `s` karakterleri gelir. D11, D12, D13 LED'leri buna göre yanar veya söner.

## 🧠 Kodu okuyalım

`Serial.available()` veri var mı diye kontrol eder; `Serial.read()` gelen karakteri okur. `if / else if` kararlarıyla LED seçilir.

## 🔬 Elektroniğin içindeki bilim

Klavye gibi **girdiler** bilgisayarda karara dönüşür; seri haberleşme komutları mikrodenetleyiciye taşır. Böylece oyun da robot da aynı algoritmik düşünceyi kullanır.

## 💻 Arduino kodunu oku

```cpp
// Ders 7 - Klavyeden LED Kontrol
// Seri ekrandan gelen harfe gore LED yakar.
// MuciTech kartta LED'ler 11, 12 ve 13 numarali pinlerdedir.

int led11 = 11;
int led12 = 12;
int led13 = 13;

void setup() {
  Serial.begin(9600);

  pinMode(led11, OUTPUT);
  pinMode(led12, OUTPUT);
  pinMode(led13, OUTPUT);

  Serial.println("r, y, g veya s harfi gonderin.");
}

void loop() {
  if (Serial.available() > 0) {
    char komut = Serial.read();

    digitalWrite(led11, LOW);
    digitalWrite(led12, LOW);
    digitalWrite(led13, LOW);

    if (komut == 'r') {
      digitalWrite(led11, HIGH);
    } else if (komut == 'y') {
      digitalWrite(led12, HIGH);
    } else if (komut == 'g') {
      digitalWrite(led13, HIGH);
    } else if (komut == 's') {
      Serial.println("Tum LED'ler kapandi.");
    }
  }
}
```

## 🤯 Mühendislik görevi

`b` komutu geldiğinde bütün LED'leri kısa süre yanıp söndürmeyi dene.

> ⚠️ Donanım üzerinde değişiklik yapmadan önce gücü kes. Motorlar uygun sürücüyle çalıştırılmalıdır.

[⬅️ Gerçek fotoğraflı ders açıklamasına dön](../README.md) · [Arduino kodunu aç](ders_7_klavyeden_led_kontrol.ino)
