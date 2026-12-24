# 🤖 Telefonla Wi‑Fi robot kol kontrolü

![Gerçek elektronik parça: Micro Servo Motor TowerPro SG90 e Acessórios.png](https://commons.wikimedia.org/wiki/Special:FilePath/Micro%20Servo%20Motor%20TowerPro%20SG90%20e%20Acess%C3%B3rios.png)

*📷 Kaynak: [Luiz Augusto Souza de Mesquita](https://commons.wikimedia.org/wiki/File:Micro_Servo_Motor_TowerPro_SG90_e_Acess%C3%B3rios.png) · [CC0](https://creativecommons.org/publicdomain/zero/1.0/). Wikimedia Commons üzerinden gösterilen değiştirilmemiş fotoğraf; fotoğraftaki kart MuciTech değildir.*

## 🎯 Ne yapacağız?

ESP32 kendi **Wi‑Fi erişim noktasını** oluşturur; telefon o ağa bağlanarak web sayfasından dört servo eklemini hareket ettirir: **Taban GPIO25, Omuz GPIO26, Dirsek GPIO27, Kıskaç GPIO33**.

## 🧠 Nasıl çalışıyor?

`WebServer` telefonun isteklerini karşılar. Eklem açıları belirli alt/üst sınırlar içindedir ve aniden değil küçük adımlarla değiştirilir. `Kontrol_Sayfasi.h` dosyası `.ino` ile **aynı klasörde** olmalıdır.

## 🔬 İçindeki bilim

Servo motorun geri beslemesi motorun içinde çalışır; kodda görülen hedef açı **gerçekten ölçülen açı değildir**. Mekanik sınırlar doğru belirlenmezse kol zorlanabilir. Dört servoyu ESP32'nin GPIO pinlerinden besleme.

## 💻 Gerçek kaynak koddan

```cpp
#include <WiFi.h>
#include <WebServer.h>
#include "Kontrol_Sayfasi.h"

// Bu iki değeri istersen değiştir. Wi-Fi şifresi en az 8 karakter olmalı.
const char* AG_ADI = "Mucit-Robot-Kol";
const char* AG_SIFRESI = "MucitKol24";

const int PWM_BIT = 14;
const unsigned long HAREKET_ADIMI_MS = 25;
const unsigned long BAGLANTI_KONTROL_MS = 250;

struct Eklem {
  const char* ad;
  int pin;
  int altSinir;
  int ustSinir;
  int merkez;
  int verilenAci = merkez;
  int hedef = merkez;
};

// Bu başlangıç sınırlarını kendi kolunun mekanik hareketine göre daraltabilirsin.
Eklem eklemler[] = {
  {"Taban",  25, 60, 120, 90},
  {"Omuz",   26, 70, 110, 90},
  {"Dirsek", 27, 70, 110, 90},
  {"Kıskaç", 33, 75, 105, 90}
};
const int EKLEM_SAYISI = sizeof(eklemler) / sizeof(eklemler[0]);

WebServer sunucu(80);
// ... Devamı için aşağıdaki .ino dosyasını aç.
```

## 🧪 Mini mühendislik görevi

Wi‑Fi adını ve erişim noktası parolasını güvenli biçimde değiştir. Kıskaç için güvenli açı sınırlarını üretici/veri sayfasına göre belirle.

> ⚠️ **Güvenlik:** ESP32 GPIO'ları 3,3 V lojik seviyesindedir. Servo beslemesini uygun **ayrı güç kaynağından** ver ve GND bağlantısını ortakla. Gerilim sınırlarını aşma.

[⬅️ Altı ESP32 projesinin ana rehberine dön](../README.md) · [Arduino dosyasını aç](06_WiFi_Robot_Kol.ino)
