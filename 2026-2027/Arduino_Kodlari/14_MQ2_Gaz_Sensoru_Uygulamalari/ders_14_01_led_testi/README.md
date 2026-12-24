# 💡 Başlangıç: Önce LED'ini dene

![Gerçek MQ-2 gaz sensörü modülü](../mq2-modulu.jpg)

*📷 Ders deposunda bulunan gerçek MQ-2 modülü fotoğrafı.*

## 🎯 Bu kod ne yapıyor?

MuciTech kartında **D11 LED** yarım saniye yanar, yarım saniye söner. `const int` sabit sayıyı saklar; `delay(500)` yarım saniyedir.

## 🔬 MQ-2'nin içindeki bilim

MQ-2'nin algılama katmanı **metal oksit yarı iletken** içerir. İç ısıtıcıyla uygun sıcaklığa geldiğinde ortam gazlarının etkisiyle algılama direnci değişebilir. Kart bunu elektriksel işarete dönüştürür. **Tek başına hangi gaz olduğunu kesin belirleyemez.**

## 🔌 MuciTech bağlantısı

- Sensörün analog çıkışı: **A0** (LED testinde gerekli değil)
- Hazır LED'ler: **D11, D12, D13**
- Aktif buzzer kontrolü: **D3**
- Gerilim ve GND bağlantıları: **sensörün kendi veri sayfasına göre**

## 💻 Gerçek Arduino kodu

```cpp
// Ders 14, adım 1. LED'i yak ve söndür.
// int bir tam sayı saklar. Bu sayı program içinde değiştirilebilir.
// const int bir tam sayıyı sabit tutar. LED pinini ve süreyi böyle tanımlıyoruz.
const int ledPini = 11;      // D12 ve D13'ü de ayrı ayrı dene.
const int beklemeSuresi = 500;  // Milisaniye

void setup() {
  pinMode(ledPini, OUTPUT);  // LED pini bir çıkıştır.
}

void loop() {
  digitalWrite(ledPini, HIGH);  // LED'i yak.
  delay(beklemeSuresi);

  digitalWrite(ledPini, LOW);   // LED'i söndür.
  delay(beklemeSuresi);
}
```

## 🧪 Mini mühendislik görevi

Güvenli ilk deneme olarak D11 ile ışığı yak. Sonra D12 ve D13 LED'lerini sırayla dene.

> ⚠️ **Güvenlik:** Gerçek gaz kaçağı veya yanıcı gaz deneyi yapılmaz. Hobi amaçlı sensör, sertifikalı gaz alarmının yerine geçmez. Sensörün metal kısmı ısınabilir.

[⬅️ Resimli MQ-2 ders kitabına dön](../README.md) · [Arduino dosyasını aç](ders_14_01_led_testi.ino)
