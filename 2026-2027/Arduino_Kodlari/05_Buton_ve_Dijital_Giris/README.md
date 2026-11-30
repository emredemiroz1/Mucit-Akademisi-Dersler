![🔘 Buton: Bir dokunuş nasıl komut olur? - Mucit Akademisi konu görseli](gorseller/konu-kapagi.svg)

> 📘 **Mucit Akademisi | 2026–2027 Robotik Kodlama Ders Kitabı**

## 🔍 🔘 Buton: Bir dokunuş nasıl komut olur?

Buton, devreyi **açıp kapatan mekanik anahtardır**. Mikrodenetleyici girişinde HIGH veya LOW seviyeleri okunur. Boşta kalan girişin rastgele değer üretmesine **floating giriş** denir.

### 🧒 Meraklı Mucit: Nasıl çalışıyor?

**Pull-up** direnci butona basılmadığında girişi belirli bir seviyede tutar. `INPUT_PULLUP` kullanıldığında birçok devrede basılan buton LOW okunur.

### 🛠️ Genç Mühendis: Karşılaştıralım

Mekanik butonun kontakları çok kısa süre zıplayabilir: buna **debounce** (sekme giderme) denir.

### 🤯 Biliyor muydun?

**Mühendislik sırrı:** Dijital giriş yalnızca 0 ve 1 demek değildir; bu seviyelerin gerçek gerilim eşikleri vardır.

### 🧪 Deney zamanı!

Butona bir kez basınca sayaç bazen neden iki kez artıyor? Yazılımla debounce dene.

> ⚠️ **Güvenlik:** Bağlantı değiştirirken enerjiyi kes. LED için akım sınırlama direnci kullan; motorları uygun sürücü ve beslemeyle çalıştır. Gerçek gaz kaçağıyla deney yapma.

---

## 📂 Bu bölümün uygulama kodları ve önceki ders notları

# 🔘 05 - Buton ve Dijital Giriş

Bu kategori buton okuma ve dijital giris uygulamalari icindir.

ROBOMER anakartinda buton D7, anahtar D4 pinine baglidir.

## 🌟 Bu bölümde neler olacak?

- Butona basilip basilmadigini okuma
- Buton ile LED yakma
- Buton ile buzzer veya motor kontrolu
- Pull-up ve pull-down mantigini anlama

Yeni buton kodlari bu klasore eklenecek.

## 📁 Eklenen örnekler

- `ders_5_buton_led_kontrol`: Butona basinca LED yakar.
- `ders_5_anahtar_led_kontrol`: Anahtar acikken LED yakar.
## ⭐ Mucit notu

Bu bölümdeki örnekleri sırayla dene. Küçük adımlar birleşince büyük robot projelerine dönüşür.


