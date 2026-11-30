![🦾 Servo ve step motorların sırrı - Mucit Akademisi konu görseli](gorseller/konu-kapagi.svg)

> 📘 **Mucit Akademisi | 2026–2027 Robotik Kodlama Ders Kitabı**

## 🔍 🦾 Servo ve step motorların sırrı

Standart konum servosu, içinde motor, dişli, kontrol devresi ve çoğunlukla **potansiyometre** barındırır. Kontrol devresi hedef açı ile ölçülen açıyı karşılaştırır. Step motor ise bobinleri sırayla enerjilendirerek küçük açısal adımlar atar.

### 🧒 Meraklı Mucit: Nasıl çalışıyor?

Servo sinyal kablosu motoru beslemez; servo için uygun **ayrı güç kaynağı** gerekebilir. Step motoru da sürücüsüz doğrudan mikrodenetleyici pinine bağlama.

### 🛠️ Genç Mühendis: Karşılaştıralım

| Özellik | Açıklama |
|---|---|
| Standart servo | Hedef açıyı tutmaya çalışır |
| Sürekli dönen servo | Açı yerine yön ve hız kontrol edilir |
| Step motor | Belirli adımlarla hareket eder |

### 🤯 Biliyor muydun?

**Mühendislik sırrı:** Geri besleme, robot kolunun hedef açıdan sapmasını azaltmaya yardım eder; step motorlarda geri besleme her zaman bulunmaz.

### 🧪 Deney zamanı!

Servo için 30°, 90° ve 150° komutlarını dene. Step motorla aynı hareketi yapmak için neye ihtiyaç duyarsın?

> ⚠️ **Güvenlik:** Bağlantı değiştirirken enerjiyi kes. LED için akım sınırlama direnci kullan; motorları uygun sürücü ve beslemeyle çalıştır. Gerçek gaz kaçağıyla deney yapma.

---

## 📂 Bu bölümün uygulama kodları ve önceki ders notları

# 🦾 04 - Servo ve Step Motor

Bu kategori servo motor ve step motor uygulamalari icindir.

## 🌟 Bu bölümde neler olacak?

- Servo motoru belirli acilara dondurme
- Servo ile basit hareketler yapma
- Step motorun adim adim hareket etmesi
- Motor acisi, hiz ve sure denemeleri

Yeni servo ve step motor kodlari bu klasore eklenecek.

## 📁 Eklenen örnekler

- `ders_4_servo_acilari`: Servo motoru 0, 90 ve 180 dereceye goturur.
- `ders_4_step_motor_ornek`: Step motoru ileri ve geri dondurur.
## ⭐ Mucit notu

Bu bölümdeki örnekleri sırayla dene. Küçük adımlar birleşince büyük robot projelerine dönüşür.


