# 🔔 LED ve buzzer ile örnek uyarı sistemi

![Gerçek MQ-2 gaz sensörü modülü](../mq2-modulu.jpg)

*📷 Ders deposunda bulunan gerçek MQ-2 modülü fotoğrafı.*

## 🎯 Bu kod ne yapıyor?

A0 analog sensör değeri **350, 500, 650** örnek eşiklerine göre D11–D13 LED'leri ve **D3 aktif buzzer** çalışır. Alarm eşik 650'yi geçince LED ve buzzer yarım saniyelik aralıklarla yanıp söner.

## 🔬 MQ-2'nin içindeki bilim

MQ-2'nin algılama katmanı **metal oksit yarı iletken** içerir. İç ısıtıcıyla uygun sıcaklığa geldiğinde ortam gazlarının etkisiyle algılama direnci değişebilir. Kart bunu elektriksel işarete dönüştürür. **Tek başına hangi gaz olduğunu kesin belirleyemez.**

## 🔌 MuciTech bağlantısı

- Sensörün analog çıkışı: **A0** (LED testinde gerekli değil)
- Hazır LED'ler: **D11, D12, D13**
- Aktif buzzer kontrolü: **D3**
- Gerilim ve GND bağlantıları: **sensörün kendi veri sayfasına göre**

## 💻 Gerçek Arduino kodu

```cpp
// Ders 14, adım 3. Sensör değerine göre LED'leri ve buzzer'ı çalıştır.
// int bir tam sayı saklar. Bu sayı program içinde değiştirilebilir.
// const int bir tam sayıyı sabit tutar. Pinleri ve eşikleri böyle tanımlıyoruz.
const int sensorPini = A0;
const int led11 = 11;
const int led12 = 12;
const int led13 = 13;
const int buzzerPini = 3;  // HIGH ile çalışan aktif buzzer.

const int ikinciLedEsigi = 350;  // Bu üç eşik örnektir.
const int ucuncuLedEsigi = 500;
const int alarmEsigi = 650;
const int yarimSaniye = 500;  // 500 milisaniye = yarım saniye.

void setup() {
  Serial.begin(9600);

  pinMode(sensorPini, INPUT);
  pinMode(led11, OUTPUT);
  pinMode(led12, OUTPUT);
  pinMode(led13, OUTPUT);
  pinMode(buzzerPini, OUTPUT);

  digitalWrite(buzzerPini, LOW);  // Başlangıçta buzzer sessiz.
}

void loop() {
  // Her turda sensörden gelen yeni tam sayıyı int değişkenine al.
  int gazDegeri = analogRead(sensorPini);
  Serial.print("MQ-2 degeri: ");
  Serial.println(gazDegeri);

  // Önce alarm durumuna bak.
  if (gazDegeri >= alarmEsigi) {
    // Üç LED'i ve buzzer'ı yarım saniye aç.
    digitalWrite(led11, HIGH);
    digitalWrite(led12, HIGH);
    digitalWrite(led13, HIGH);
    digitalWrite(buzzerPini, HIGH);
    delay(yarimSaniye);

    // Üç LED'i ve buzzer'ı yarım saniye kapat.
    digitalWrite(led11, LOW);
    digitalWrite(led12, LOW);
    digitalWrite(led13, LOW);
    digitalWrite(buzzerPini, LOW);
    delay(yarimSaniye);
  } else {
    // Alarm yokken birinci LED sürekli yanar.
    digitalWrite(led11, HIGH);

    if (gazDegeri >= ucuncuLedEsigi) {
      digitalWrite(led12, HIGH);
      digitalWrite(led13, HIGH);
    } else if (gazDegeri >= ikinciLedEsigi) {
      digitalWrite(led12, HIGH);
      digitalWrite(led13, LOW);
    } else {
      digitalWrite(led12, LOW);
      digitalWrite(led13, LOW);
    }

    delay(100);
  }
}
```

## 🧪 Mini mühendislik görevi

Eşikler eğitim içindir, gerçek gaz tehlikesi sınırı değildir. Bu tasarımı sertifikalı gaz kaçağı alarmı olarak kullanma.

> ⚠️ **Güvenlik:** Gerçek gaz kaçağı veya yanıcı gaz deneyi yapılmaz. Hobi amaçlı sensör, sertifikalı gaz alarmının yerine geçmez. Sensörün metal kısmı ısınabilir.

[⬅️ Resimli MQ-2 ders kitabına dön](../README.md) · [Arduino dosyasını aç](ders_14_03_mq2_gaz_uyarisi.ino)
