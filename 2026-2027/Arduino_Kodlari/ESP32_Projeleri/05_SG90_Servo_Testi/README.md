# 🦾 Servo: Darbe süresiyle açı kontrolü

![Gerçek elektronik parça: Micro Servo Motor TowerPro SG90 e Acessórios.png](https://commons.wikimedia.org/wiki/Special:FilePath/Micro%20Servo%20Motor%20TowerPro%20SG90%20e%20Acess%C3%B3rios.png)

*📷 Kaynak: [Luiz Augusto Souza de Mesquita](https://commons.wikimedia.org/wiki/File:Micro_Servo_Motor_TowerPro_SG90_e_Acess%C3%B3rios.png) · [CC0](https://creativecommons.org/publicdomain/zero/1.0/). Wikimedia Commons üzerinden gösterilen değiştirilmemiş fotoğraf; fotoğraftaki kart MuciTech değildir.*

## 🎯 Ne yapacağız?

SG90 tipi konum servosuna **GPIO25** sinyalinden 50 Hz PWM verilir. Kod önce 90° merkez konumuna, sonra 70°, 90°, 110°, 90° sırasına gider.

## 🧠 Nasıl çalışıyor?

50 Hz sinyalin periyodu 20 ms'dir. Bu örnekte 1–2 ms civarı darbe süreleri 0–180° ölçeği için eşlenir. Farklı servoların açı sınırları ve kalibrasyonu değişir.

## 🔬 İçindeki bilim

Servo içinde dişli, motor, kontrol kartı ve çoğunlukla konumu bildiren potansiyometre vardır. Sinyal pini **motorun güç beslemesi değildir**: uygun regüle harici besleme ve ortak GND kullanılmalıdır.

## 💻 Gerçek kaynak koddan

```cpp
// Sinyal: GPIO25. Motor gücü: ayrı 5 V. Motor GND'si ve ESP32 GND ortak.
const int SERVO_PIN = 25;
const int PWM_BIT = 14;
bool servoHazir = false;

void servoAciYaz(int derece) {
  // 50 Hz'de her tur 20.000 µs. 90° komutu yaklaşık 1.500 µs eder.
  const uint32_t darbeUs = map(derece, 0, 180, 1000, 2000);
  const uint32_t pwm = (darbeUs * (1UL << PWM_BIT) + 10000) / 20000;
  ledcWrite(SERVO_PIN, pwm);
}

void setup() {
  Serial.begin(115200);
  servoHazir = ledcAttach(SERVO_PIN, 50, PWM_BIT);
  if (servoHazir) {
    servoAciYaz(90);
    Serial.println("90 derece: merkez");
    delay(2500);
  } else {
    Serial.println("Servo sinyali hazırlanamadı.");
  }
}

void loop() {
  if (!servoHazir) {
    delay(1000);
    return;
  }

  const int testAcilari[] = {70, 90, 110, 90};
  for (int derece : testAcilari) {
    servoAciYaz(derece);
    Serial.printf("Komut: %d derece\n", derece);
    delay(1500);
  }
}
```

## 🧪 Mini mühendislik görevi

70°–110° aralığını 80°–100° yap. Neden küçük açılarla test etmek mekanik güvenlik sağlar?

> ⚠️ **Güvenlik:** ESP32 GPIO'ları 3,3 V lojik seviyesindedir. Servo beslemesini uygun **ayrı güç kaynağından** ver ve GND bağlantısını ortakla. Gerilim sınırlarını aşma.

[⬅️ Altı ESP32 projesinin ana rehberine dön](../README.md) · [Arduino dosyasını aç](05_SG90_Servo_Testi.ino)
