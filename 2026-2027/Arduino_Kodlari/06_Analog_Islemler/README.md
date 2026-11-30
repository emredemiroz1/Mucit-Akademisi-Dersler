![📊 Analog ve dijital: Dünyayı sayılara çevirmek - Mucit Akademisi konu görseli](gorseller/konu-kapagi.svg)

> 📘 **Mucit Akademisi | 2026–2027 Robotik Kodlama Ders Kitabı**

## 🔍 📊 Analog ve dijital: Dünyayı sayılara çevirmek

Potansiyometre, hareketli orta ucu sayesinde **değişken gerilim bölücü** gibi çalışır. Arduino'nun ADC birimi analog gerilimi sayısal değere dönüştürür.

### 🧒 Meraklı Mucit: Nasıl çalışıyor?

Klasik Arduino Uno'da 10 bit ADC sonucu genellikle **0–1023** aralığındadır. Bu, 1024 farklı sayısal seviye demektir; ölçüm hassasiyeti ile doğruluk aynı şey değildir.

### 🛠️ Genç Mühendis: Karşılaştıralım

PWM ise ADC'nin ters işlemi değildir: dijital çıkışı hızlı açıp kapatarak ortalama etkiyi ayarlar.

### 🤯 Biliyor muydun?

**Mühendislik sırrı:** 10 bit ADC, bir saniyede 1024 ölçüm yapmak demek değildir; **çözünürlüğü** ifade eder.

### 🧪 Deney zamanı!

Potansiyometreyi çevirirken seri monitördeki değeri izle; ortada neden yaklaşık yarı değeri görürsün?

> ⚠️ **Güvenlik:** Bağlantı değiştirirken enerjiyi kes. LED için akım sınırlama direnci kullan; motorları uygun sürücü ve beslemeyle çalıştır. Gerçek gaz kaçağıyla deney yapma.

---

## 📂 Bu bölümün uygulama kodları ve önceki ders notları

# 📊 06 - Analog İşlemler

Bu kategori analog deger okuma ve potansiyometre uygulamalari icindir.

## 🌟 Bu bölümde neler olacak?

- Analog ve dijital kavramlari
- A0 pininden deger okuma
- Potansiyometre ile LED kontrolu
- Okunan degeri degiskende saklama

Yeni analog islem kodlari bu klasore eklenecek.

## 📁 Eklenen örnekler

- `ders_6_potansiyometre_okuma`: A0 degerini seri ekranda gosterir.
- `ders_6_pot_led_parlaklik`: Potansiyometre ile LED parlakligini ayarlar.
## ⭐ Mucit notu

Bu bölümdeki örnekleri sırayla dene. Küçük adımlar birleşince büyük robot projelerine dönüşür.


