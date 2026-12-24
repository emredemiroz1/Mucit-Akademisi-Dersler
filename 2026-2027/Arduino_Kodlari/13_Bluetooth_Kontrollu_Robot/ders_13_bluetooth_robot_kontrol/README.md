# 🔧 ders 13 bluetooth robot kontrol

![Gerçek elektronik parça veya robot: Bluetooth_module.jpg](https://commons.wikimedia.org/wiki/Special:FilePath/Bluetooth_module.jpg)

*📷 [Vikas shetty14](https://commons.wikimedia.org/wiki/File:Bluetooth_module.jpg) · [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). Wikimedia Commons'tan gömülü orijinal görsel. Dersin kartı MuciTech'tir; fotoğraf benzer mühendislik parçasını gösterir.*

## 🎯 Bu uygulamanın amacı

9600 baud seri haberleşmeden gelen **F, B, L, R, S** komutlarıyla iki motorlu robotun yönünü değiştirir.

## 🧠 Kodu okuyalım

`Serial.read()` komutu okur, `if` zinciri harekete çevirir. F=ileri, B=geri, L=sol, R=sağ, S=dur. Bluetooth modülü ile Arduino arasında UART bağlantısı kurulur.

## 🔬 Elektroniğin içindeki bilim

Bluetooth kısa mesafeli radyo haberleşmesidir. Seri haberleşme karakterleri motor komutlarına dönüşür; bağlantı kopması için güvenli durma mekanizması tasarlanmalıdır.

## 💻 Arduino kodunu oku

```cpp
// Ders 13 - Bluetooth Robot Kontrol
// Seri haberlesmeden gelen komuta gore robot hareket eder.

int sagMotor1 = 9;
int sagMotor2 = 10;
int solMotor1 = 5;
int solMotor2 = 6;
int hiz = 180;

void setup() {
  Serial.begin(9600);

  pinMode(sagMotor1, OUTPUT);
  pinMode(sagMotor2, OUTPUT);
  pinMode(solMotor1, OUTPUT);
  pinMode(solMotor2, OUTPUT);
}

void loop() {
  if (Serial.available() > 0) {
    char komut = Serial.read();

    if (komut == 'F') {
      ileri();
    } else if (komut == 'B') {
      geri();
    } else if (komut == 'L') {
      solaDon();
    } else if (komut == 'R') {
      sagaDon();
    } else if (komut == 'S') {
      dur();
    }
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

void dur() {
  digitalWrite(sagMotor1, LOW);
  digitalWrite(sagMotor2, LOW);
  digitalWrite(solMotor1, LOW);
  digitalWrite(solMotor2, LOW);
}
```

## 🤯 Mühendislik görevi

Bağlantı kesilince motorların durması için nasıl zaman aşımı yazılabilir? Bu kodda otomatik durma bulunmuyor.

> ⚠️ Donanım üzerinde değişiklik yapmadan önce gücü kes. Motorlar uygun sürücüyle çalıştırılmalıdır.

[⬅️ Gerçek fotoğraflı ders açıklamasına dön](../README.md) · [Arduino kodunu aç](ders_13_bluetooth_robot_kontrol.ino)
