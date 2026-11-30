## 📸 Gerçek parçayı tanı

![Fırçalı DC motorun iç parçaları](https://commons.wikimedia.org/wiki/Special:FilePath/Brushed_dc_motor_assembly.jpg)

*Gerçek fırçalı DC motorun içi: rotor, fırçalar, komütatör ve mıknatıslar. Fotoğraf: [Ilia Krivoruk, Wikimedia Commons, CC BY-SA 3.0](https://commons.wikimedia.org/wiki/File:Brushed_dc_motor_assembly.jpg).*

## 🔬 Parçanın içindeki bilim

DC motorun bobinlerinden akım geçince **manyetik alan** oluşur ve rotor hareket eder. Fırçalı DC motorun iki besleme ucunu ters çevirince manyetik kuvvetin yönü de değişir; motor ters yöne dönebilir. **Servo motor** hedef açıyı tutmak için geri besleme kullanırken **step motor** adımlarla hareket eder. **Mini deney:** Motor sürücü üzerinden yön komutunu değiştir ve dönüşü gözlemle.

---

> 📘 **Mucit Akademisi | 2026–2027 Robotik Kodlama Ders Kitabı**

## 🔍 ⚙️ DC motor: Manyetik kuvvetten harekete

Fırçalı DC motorun içinde **bobin, mıknatıs ve komütatör** bulunur. Bobinden akım geçtiğinde manyetik kuvvet oluşur; rotor dönmeye başlar. Komütatör, dönüşün sürmesini sağlayacak biçimde bobindeki akımı değiştirir.

### 🧒 Meraklı Mucit: Nasıl çalışıyor?

Motorun iki ucundaki **besleme kutuplarını ters çevirmek**, manyetik kuvvetin yönünü değiştirerek dönüş yönünü tersine çevirebilir. Ancak bu, bütün motor türleri için geçerli değildir. Motoru doğrudan Arduino pininden besleme; motor sürücü kullan.

### 🛠️ Genç Mühendis: Karşılaştıralım

| Özellik | Açıklama |
|---|---|
| DC motor | Sürekli döner; hız ve yön kontrolü |
| Servo motor | Geri beslemeyle belirli konuma gider (standart konum servosu) |
| Step motor | Elektrik darbeleriyle adım adım ilerler |

PWM, motorun ortalama besleme etkisini değiştirerek hız kontrolünde kullanılır.

### 🤯 Biliyor muydun?

**Mühendislik sırrı:** Motor çalışırken aynı zamanda gerilim de üretebilir (ters EMK). Yük arttığında motorun çektiği akım artabilir.

### 🧪 Deney zamanı!

Motor sürücüsündeki yön girişlerini değiştir ve tekerleğin yönünü gözlemle. Neden sadece tek bir kabloyu değiştirmek yeterli olmayabilir?

> ⚠️ **Güvenlik:** Bağlantı değiştirirken enerjiyi kes. LED için akım sınırlama direnci kullan; motorları uygun sürücü ve beslemeyle çalıştır. Gerçek gaz kaçağıyla deney yapma.

---

## 📂 Bu bölümün uygulama kodları ve önceki ders notları

# ⚙️ 03 - DC Motor Uygulamaları

Bu kategori DC motorlari calistirma, yon verme ve hiz ayarlama kodlari icindir.

ROBOMER anakartinda sag motor D5-D6, sol motor D9-D10 pinlerine baglidir.

## 🌟 Bu bölümde neler olacak?

- Tek motor calistirma
- Motor yon kontrolu
- Motor hiz kontrolu
- Iki motoru birlikte kullanma

Yeni motor kodlari bu klasore eklenecek.

## 📁 Eklenen örnekler

- `ders_3_tek_motor_kontrol`: Sag motoru ileri yonde calistirir.
- `ders_3_motor_hiz_kontrol`: Motoru once yavas, sonra hizli calistirir.
## ⭐ Mucit notu

Bu bölümdeki örnekleri sırayla dene. Küçük adımlar birleşince büyük robot projelerine dönüşür.


