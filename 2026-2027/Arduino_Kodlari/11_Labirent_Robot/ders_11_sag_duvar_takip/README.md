# 🔧 ders 11 sag duvar takip

![Gerçek elektronik parça veya robot: Pledge Algorithm.png](https://commons.wikimedia.org/wiki/Special:FilePath/Pledge%20Algorithm.png)

*📷 [Randomperson321](https://commons.wikimedia.org/wiki/File:Pledge_Algorithm.png) · [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). Wikimedia Commons'tan gömülü orijinal görsel. Dersin kartı MuciTech'tir; fotoğraf benzer mühendislik parçasını gösterir.*

## 🎯 Bu uygulamanın amacı

Ön A0 ve sağ A1 sensörlerini okuyarak önde engel varsa sola döner, sağ mesafeye göre yön düzeltir veya düz gider.

## 🧠 Kodu okuyalım

Koddaki eşikler **ön:300, sağ yakın:450, sağ uzak:190** şeklindedir. `if / else if` sırası, hangi engelin öncelikli olduğunu belirler. Sağ duvar takibi her labirentte kısa veya garantili çıkış yolu değildir.

## 🔬 Elektroniğin içindeki bilim

Sensörler robotun çevresini algılar; eşikler ve koşullar bir **karar algoritması** oluşturur. Eşikler her fiziksel robot için kalibre edilmelidir.

## 💻 Arduino kodunu oku

```cpp
// Ders 11 - Sag Duvar Takip
// Robot basit kararlarla sag duvari takip eder.

int onSensor = A0;
int sagSensor = A1;

int onEsik = 300;
int yakinEsik = 450;
int uzakEsik = 190;

int sagMotor1 = 9;
int sagMotor2 = 10;
int solMotor1 = 5;
int solMotor2 = 6;
int hiz = 160;

void setup() {
  pinMode(sagMotor1, OUTPUT);
  pinMode(sagMotor2, OUTPUT);
  pinMode(solMotor1, OUTPUT);
  pinMode(solMotor2, OUTPUT);
}

void loop() {
  int onDeger = analogRead(onSensor);
  int sagDeger = analogRead(sagSensor);

  if (onDeger > onEsik) {
    solaDon();
    delay(500);
  } else if (sagDeger > yakinEsik) {
    solaCek();
  } else if (sagDeger < uzakEsik) {
    sagaCek();
  } else {
    ileri();
  }
}

void ileri() {
  analogWrite(sagMotor1, hiz);
  digitalWrite(sagMotor2, LOW);
  analogWrite(solMotor1, hiz);
  digitalWrite(solMotor2, LOW);
}

void solaDon() {
  analogWrite(sagMotor1, hiz);
  digitalWrite(sagMotor2, LOW);
  digitalWrite(solMotor1, LOW);
  analogWrite(solMotor2, hiz);
}

void solaCek() {
  analogWrite(sagMotor1, hiz);
  digitalWrite(sagMotor2, LOW);
  analogWrite(solMotor1, 90);
  digitalWrite(solMotor2, LOW);
}

void sagaCek() {
  analogWrite(sagMotor1, 90);
  digitalWrite(sagMotor2, LOW);
  analogWrite(solMotor1, hiz);
  digitalWrite(solMotor2, LOW);
}
```

## 🤯 Mühendislik görevi

Sensör değerleri 190 ve 450 arasında olduğunda robot hangi fonksiyonu çağırır?

> ⚠️ Donanım üzerinde değişiklik yapmadan önce gücü kes. Motorlar uygun sürücüyle çalıştırılmalıdır.

[⬅️ Gerçek fotoğraflı ders açıklamasına dön](../README.md) · [Arduino kodunu aç](ders_11_sag_duvar_takip.ino)
