# 📚 MQUnifiedsensor kütüphanesini tanı

![Gerçek MQ-2 gaz sensörü modülü](../mq2-modulu.jpg)

*📷 Ders deposunda bulunan gerçek MQ-2 modülü fotoğrafı.*

## 🎯 Bu kod ne yapıyor?

`MQUnifiedsensor` ile sensörü başlatır, A0'dan ham değer okur ve `getVoltage()` ile hesaplanan gerilim değerini seri monitörde gösterir. Bu kod **Arduino Nano, 5 V referans ve 10 bit ADC** ayarını kullanır.

## 🔬 MQ-2'nin içindeki bilim

MQ-2'nin algılama katmanı **metal oksit yarı iletken** içerir. İç ısıtıcıyla uygun sıcaklığa geldiğinde ortam gazlarının etkisiyle algılama direnci değişebilir. Kart bunu elektriksel işarete dönüştürür. **Tek başına hangi gaz olduğunu kesin belirleyemez.**

## 🔌 MuciTech bağlantısı

- Sensörün analog çıkışı: **A0** (LED testinde gerekli değil)
- Hazır LED'ler: **D11, D12, D13**
- Aktif buzzer kontrolü: **D3**
- Gerilim ve GND bağlantıları: **sensörün kendi veri sayfasına göre**

## 💻 Gerçek Arduino kodu

```cpp
// Ders 14, adım 4. MQUnifiedsensor kütüphanesiyle gerilimi oku.
#include <MQUnifiedsensor.h>

const int sensorPini = A0;
const int beklemeSuresi = 1000;  // 1000 milisaniye = 1 saniye.

// Arduino Nano için 5 V referans ve 10 bit analog okuma ayarı.
MQUnifiedsensor mq2("Arduino Nano", 5.0, 10, sensorPini, "MQ-2");

void setup() {
  Serial.begin(9600);
  mq2.init();  // Kütüphaneyi sensör okumaya hazırla.
}

void loop() {
  int hamDeger = analogRead(sensorPini);  // int bir tam sayı saklar.

  // Kütüphane birkaç ölçümün ortalamasını volt cinsinden verir.
  float gerilim = mq2.getVoltage();  // float ondalıklı sayı saklar.

  Serial.print("Ham deger: ");
  Serial.print(hamDeger);
  Serial.print(" | Gerilim: ");
  Serial.print(gerilim, 2);  // Virgülden sonra iki basamak göster.
  Serial.println(" V");

  delay(beklemeSuresi);
}
```

## 🧪 Mini mühendislik görevi

Ham ADC sayısı ile volt aynı şey değildir. `float` ondalıklı sayı tutar; kütüphanenin üretici dokümantasyonunu incele.

> ⚠️ **Güvenlik:** Gerçek gaz kaçağı veya yanıcı gaz deneyi yapılmaz. Hobi amaçlı sensör, sertifikalı gaz alarmının yerine geçmez. Sensörün metal kısmı ısınabilir.

[⬅️ Resimli MQ-2 ders kitabına dön](../README.md) · [Arduino dosyasını aç](ders_14_04_mq2_kutuphane.ino)
