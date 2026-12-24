# 🔧 ders 9 cizgide duran robot

![Gerçek elektronik parça veya robot: QTR-8RC Reflectance Sensor Array.JPG](https://commons.wikimedia.org/wiki/Special:FilePath/QTR-8RC%20Reflectance%20Sensor%20Array.JPG)

*📷 [Will King2013](https://commons.wikimedia.org/wiki/File:QTR-8RC_Reflectance_Sensor_Array.JPG) · [CC BY-SA 3.0](https://creativecommons.org/licenses/by-sa/3.0/). Wikimedia Commons'tan gömülü orijinal görsel. Dersin kartı MuciTech'tir; fotoğraf benzer mühendislik parçasını gösterir.*

## 🎯 Bu uygulamanın amacı

A0 çizgi sensörü **500** eşiğini aşınca motorları durdurur; aşmıyorsa ileri gider.

## 🧠 Kodu okuyalım

`if (sensorDegeri > 500)` kararında sensör değeri yüksekken durma varsayılmıştır. Bu durum her sensör ve zeminde siyah anlamına gelmeyebilir; ölçerek kalibre et.

## 🔬 Elektroniğin içindeki bilim

Kızılötesi sensörler zeminden yansıyan ışığı ölçer. ADC, analog gerilimi sayıya dönüştürür; değerler ortam ışığı ve yüzeye göre farklılık gösterebilir.

## 💻 Arduino kodunu oku

```cpp
// Ders 9 - Cizgide Duran Robot
// Sensor siyah cizgiyi algilayinca robot durur.

int cizgiSensoru = A0;
int esikDeger = 500;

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
  int sensorDegeri = analogRead(cizgiSensoru);

  if (sensorDegeri > esikDeger) {
    dur();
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

void dur() {
  digitalWrite(sagMotor1, LOW);
  digitalWrite(sagMotor2, LOW);
  digitalWrite(solMotor1, LOW);
  digitalWrite(solMotor2, LOW);
}
```

## 🤯 Mühendislik görevi

Siyah ve beyaz okumalarını karşılaştır. Gerekirse `>` yerine `<` kullanılması gerektiğini açıkla.

> ⚠️ Donanım üzerinde değişiklik yapmadan önce gücü kes. Motorlar uygun sürücüyle çalıştırılmalıdır.

[⬅️ Gerçek fotoğraflı ders açıklamasına dön](../README.md) · [Arduino kodunu aç](ders_9_cizgide_duran_robot.ino)
