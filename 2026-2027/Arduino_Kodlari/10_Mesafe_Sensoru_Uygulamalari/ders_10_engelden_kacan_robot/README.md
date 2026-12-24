# 🔧 ders 10 engelden kacan robot

![Gerçek elektronik parça veya robot: Sharp GP2Y0A21YK IR proximity sensor.jpg](https://commons.wikimedia.org/wiki/Special:FilePath/Sharp%20GP2Y0A21YK%20IR%20proximity%20sensor.jpg)

*📷 [oomlout](https://commons.wikimedia.org/wiki/File:Sharp_GP2Y0A21YK_IR_proximity_sensor.jpg) · [CC BY-SA 2.0](https://creativecommons.org/licenses/by-sa/2.0/). Wikimedia Commons'tan gömülü orijinal görsel. Dersin kartı MuciTech'tir; fotoğraf benzer mühendislik parçasını gösterir.*

## 🎯 Bu uygulamanın amacı

**A0 analog girişinden** mesafe sensörü değeri okur. Değer 300 eşiğini aşarsa sağa döner; aksi durumda ileri gider.

## 🧠 Kodu okuyalım

Bu kod **HC-SR04'ün TRIG/ECHO süre ölçümünü kullanmaz**; analog çıkış veren bir sensör veya kart arayüzü gerektirir. `analogRead(A0)` ve `if` ile karar verir. Fotoğraf analog IR mesafe sensörü örneğidir; MuciTech'in tam modülü olmadığı doğrulanmıştır.

> 📌 **Farklı sensörleri karıştırma:** HC-SR04 mesafeyi TRIG/ECHO uçları ve yankı süresinden hesaplar. Bu dersin `.ino` kodu ise **analog A0 değeri** okuyor. Bu yüzden HC-SR04'ün doğrudan bağlanması bu kodla çalışmaz.

## 🔬 Elektroniğin içindeki bilim

Analog mesafe sensörü çoğunlukla kızılötesi ışığın yansımasına ve algılama geometrisine dayanır. Sensörün **gerilim–mesafe ilişkisi doğrusal olmayabilir**; okumaları ölçerek yorumla.

## 💻 Arduino kodunu oku

```cpp
// Ders 10 - Engelden Kacan Robot
// A0 pinindeki mesafe sensoru ile engel kontrolu yapar.

int mesafeSensoru = A0;
int engelEsigi = 300;

int sagMotor1 = 9;
int sagMotor2 = 10;
int solMotor1 = 5;
int solMotor2 = 6;
int hiz = 170;

void setup() {
  pinMode(sagMotor1, OUTPUT);
  pinMode(sagMotor2, OUTPUT);
  pinMode(solMotor1, OUTPUT);
  pinMode(solMotor2, OUTPUT);
}

void loop() {
  int mesafeDegeri = analogRead(mesafeSensoru);

  if (mesafeDegeri > engelEsigi) {
    sagaDon();
    delay(500);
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

void sagaDon() {
  digitalWrite(sagMotor1, LOW);
  analogWrite(sagMotor2, hiz);
  analogWrite(solMotor1, hiz);
  digitalWrite(solMotor2, LOW);
}
```

## 🤯 Mühendislik görevi

Gerçek sensörün A0 değeri engel yaklaştıkça artıyor mu azalıyor mu ölç; 300 eşiğinin uygunluğunu kontrol et.

> ⚠️ Donanım üzerinde değişiklik yapmadan önce gücü kes. Motorlar uygun sürücüyle çalıştırılmalıdır.

[⬅️ Gerçek fotoğraflı ders açıklamasına dön](../README.md) · [Arduino kodunu aç](ders_10_engelden_kacan_robot.ino)
