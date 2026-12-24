# 📊 MQ-2 analog sensör değerlerini oku

![Gerçek MQ-2 gaz sensörü modülü](../mq2-modulu.jpg)

*📷 Ders deposunda bulunan gerçek MQ-2 modülü fotoğrafı.*

## 🎯 Bu kod ne yapıyor?

MQ-2 modülünün **AO ucunu A0'a** bağlar ve her 500 ms'de 9600 baud seri monitörde ham ADC sayısını gösterir.

## 🔬 MQ-2'nin içindeki bilim

MQ-2'nin algılama katmanı **metal oksit yarı iletken** içerir. İç ısıtıcıyla uygun sıcaklığa geldiğinde ortam gazlarının etkisiyle algılama direnci değişebilir. Kart bunu elektriksel işarete dönüştürür. **Tek başına hangi gaz olduğunu kesin belirleyemez.**

## 🔌 MuciTech bağlantısı

- Sensörün analog çıkışı: **A0** (LED testinde gerekli değil)
- Hazır LED'ler: **D11, D12, D13**
- Aktif buzzer kontrolü: **D3**
- Gerilim ve GND bağlantıları: **sensörün kendi veri sayfasına göre**

## 💻 Gerçek Arduino kodu

```cpp
// Ders 14, adım 2. MQ-2 modülünün AO ucunu A0'a bağla.
// int bir tam sayı saklar. Bu sayı program içinde değiştirilebilir.
// const int bir tam sayıyı sabit tutar. Sensör pini ve bekleme süresi sabittir.
const int sensorPini = A0;
const int beklemeSuresi = 500;  // İki ölçüm arasındaki süre, milisaniye

void setup() {
  pinMode(sensorPini, INPUT);
  Serial.begin(9600);  // Seri Monitör'de de 9600 baud seç.
}

void loop() {
  // Her turda yeni ölçümü int değişkenine al ve Seri Monitör'e yaz.
  int gazDegeri = analogRead(sensorPini);
  Serial.print("MQ-2 degeri: ");
  Serial.println(gazDegeri);

  delay(beklemeSuresi);
}
```

## 🧪 Mini mühendislik görevi

Sensörün ısınması sırasında değerlerin değişmesini gözlemle; sayı doğrudan gaz türü veya kesin ppm değeri değildir.

> ⚠️ **Güvenlik:** Gerçek gaz kaçağı veya yanıcı gaz deneyi yapılmaz. Hobi amaçlı sensör, sertifikalı gaz alarmının yerine geçmez. Sensörün metal kısmı ısınabilir.

[⬅️ Resimli MQ-2 ders kitabına dön](../README.md) · [Arduino dosyasını aç](ders_14_02_mq2_sensor_testi.ino)
