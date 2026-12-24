# 🔧 ders 8 temel robot hareketleri

![Gerçek elektronik parça veya robot: Line_follower.jpg](https://commons.wikimedia.org/wiki/Special:FilePath/Line_follower.jpg)

*📷 [Marcmccomb](https://commons.wikimedia.org/wiki/File:Line_follower.jpg) · [CC BY-SA 3.0](https://creativecommons.org/licenses/by-sa/3.0/). Wikimedia Commons'tan gömülü orijinal görsel. Dersin kartı MuciTech'tir; fotoğraf benzer mühendislik parçasını gösterir.*

## 🎯 Bu uygulamanın amacı

MuciTech sol motor D5–D6 ve sağ motor D9–D10 kontrol hatlarını kullanarak ileri, geri, sağ, sol ve durma hareketlerini sırayla yapar.

## 🧠 Kodu okuyalım

`ileri()`, `geri()`, `sagaDon()`, `solaDon()` ve `dur()` fonksiyonları aynı kodları tekrar tekrar yazmadan robot hareketini yönetir. `hiz=180` PWM değeridir.

## 🔬 Elektroniğin içindeki bilim

DC motorların bobinleri manyetik kuvvetle döner. Sağ ve sol tekerlek hızları farklı ayarlandığında robot yön değiştirir.

## 💻 Arduino kodunu oku

```cpp
// Ders 8 - Temel Robot Hareketleri
// Robot ileri, geri, saga, sola hareket eder ve durur.

int sagMotor1 = 9;
int sagMotor2 = 10;
int solMotor1 = 5;
int solMotor2 = 6;
int hiz = 180;

void setup() {
  pinMode(sagMotor1, OUTPUT);
  pinMode(sagMotor2, OUTPUT);
  pinMode(solMotor1, OUTPUT);
  pinMode(solMotor2, OUTPUT);
}

void loop() {
  ileri();
  delay(2000);

  geri();
  delay(2000);

  sagaDon();
  delay(1000);

  solaDon();
  delay(1000);

  dur();
  delay(2000);
}

void ileri() {
  analogWrite(sagMotor1, hiz);
  digitalWrite(sagMotor2, LOW);
  analogWrite(solMotor1, hiz);
  digitalWrite(solMotor2, LOW);
}

void geri() {
  digitalWrite(sagMotor1, LOW);
  analogWrite(sagMotor2, hiz);
  digitalWrite(solMotor1, LOW);
  analogWrite(solMotor2, hiz);
}

void sagaDon() {
  digitalWrite(sagMotor1, LOW);
  analogWrite(sagMotor2, hiz);
  analogWrite(solMotor1, hiz);
  digitalWrite(solMotor2, LOW);
}

void solaDon() {
  analogWrite(sagMotor1, hiz);
  digitalWrite(sagMotor2, LOW);
  digitalWrite(solMotor1, LOW);
  analogWrite(solMotor2, hiz);
}

void dur() {
  digitalWrite(sagMotor1, LOW);
  digitalWrite(sagMotor2, LOW);
  digitalWrite(solMotor1, LOW);
  digitalWrite(solMotor2, LOW);
}
```

## 🤯 Mühendislik görevi

İleri süresini 2 saniyeden 1 saniyeye düşür. Motorların yönlerini değiştirince robot neden ters yöne döner?

> ⚠️ Donanım üzerinde değişiklik yapmadan önce gücü kes. Motorlar uygun sürücüyle çalıştırılmalıdır.

[⬅️ Gerçek fotoğraflı ders açıklamasına dön](../README.md) · [Arduino kodunu aç](ders_8_temel_robot_hareketleri.ino)
