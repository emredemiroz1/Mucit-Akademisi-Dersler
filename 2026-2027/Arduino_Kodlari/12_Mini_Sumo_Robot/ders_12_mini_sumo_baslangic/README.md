# 🔧 ders 12 mini sumo baslangic

![Gerçek elektronik parça veya robot: Minisumo.JPG](https://commons.wikimedia.org/wiki/Special:FilePath/Minisumo.JPG)

*📷 [Xxxva666](https://commons.wikimedia.org/wiki/File:Minisumo.JPG) · [Kamu malı](https://creativecommons.org/publicdomain/mark/1.0/). Wikimedia Commons'tan gömülü orijinal görsel. Dersin kartı MuciTech'tir; fotoğraf benzer mühendislik parçasını gösterir.*

## 🎯 Bu uygulamanın amacı

Robot 5 saniye bekler; A0 ve A1 rakip sensörleri ile A2 çizgi sensörünü kullanarak arar, yaklaşır veya sınırdan kaçar.

## 🧠 Kodu okuyalım

Çizgi eşiği **700**, rakip eşiği **400** olarak kodlanmıştır. Çizgi algısı öncelikli kontrol edilir: önce güvenli geri çekilme, sonra rakibe yönelme. Kurallar yarışmaya göre değişir.

## 🔬 Elektroniğin içindeki bilim

Mini-sumoda sınırı algılamak güvenlik önceliğidir. Rakibi itmede tekerleğin zeminle sürtünmesi, robot ağırlığı ve motor torku önemlidir.

## 💻 Arduino kodunu oku

```cpp
// Ders 12 - Mini Sumo Baslangic
// Robot 5 saniye bekler, sonra basit sumo davranisi yapar.

int solRakipSensoru = A0;
int sagRakipSensoru = A1;
int cizgiSensoru = A2;

int rakipEsigi = 400;
int cizgiEsigi = 700;

int sagMotor1 = 9;
int sagMotor2 = 10;
int solMotor1 = 5;
int solMotor2 = 6;
int hiz = 200;

void setup() {
  pinMode(sagMotor1, OUTPUT);
  pinMode(sagMotor2, OUTPUT);
  pinMode(solMotor1, OUTPUT);
  pinMode(solMotor2, OUTPUT);

  delay(5000);
}

void loop() {
  int solRakip = analogRead(solRakipSensoru);
  int sagRakip = analogRead(sagRakipSensoru);
  int cizgi = analogRead(cizgiSensoru);

  if (cizgi > cizgiEsigi) {
    geri();
    delay(400);
    sagaDon();
    delay(300);
  } else if (solRakip > rakipEsigi && sagRakip > rakipEsigi) {
    ileri();
  } else if (solRakip > rakipEsigi) {
    solaDon();
  } else if (sagRakip > rakipEsigi) {
    sagaDon();
  } else {
    ara();
  }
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

void ara() {
  sagaDon();
  delay(100);
}
```

## 🤯 Mühendislik görevi

A2 değerini 700 üzerinde ölçünce robot hangi adımları sırayla uyguluyor?

> ⚠️ Donanım üzerinde değişiklik yapmadan önce gücü kes. Motorlar uygun sürücüyle çalıştırılmalıdır.

[⬅️ Gerçek fotoğraflı ders açıklamasına dön](../README.md) · [Arduino kodunu aç](ders_12_mini_sumo_baslangic.ino)
