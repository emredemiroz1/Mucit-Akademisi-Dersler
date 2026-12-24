# 🏠 Evde Kendi Kartınla Oyun Yap

Merhaba Mucit! 👋 Bu sayfadaki oyunları evde, **kendi MuciTech kartınla** yapacaksın.

**Gerekenler:** MuciTech kartı, USB kablosu, Arduino IDE kurulu bir bilgisayar. Başka hiçbir parça gerekmez.

## 📅 Ders ders ödevler

Sadece öğretmeninin söylediği ödevi yap. Önce yanındaki derse bak.

| Ödev | Ne yapacaksın? | Önce bak | Zorluk |
|---|---|---|---|
| [**1. Sihirli Kasa**](Odev1_Sihirli_Kasa/Odev1_Sihirli_Kasa.ino) | Gizli kuralı bilen kasayı açar, bilmeyen alarmı çalar | Ders 01, 02, 03 | ⭐ |
| [**2. Kaplumbağa Yarışı**](Odev2_Kaplumbaga_Yarisi/Odev2_Kaplumbaga_Yarisi.ino) | Hızlı bas, tavşanı geç | Ders 04, 05 | ⭐ |
| [**3. Çiçek Sula**](Odev3_Cicek_Sula/Odev3_Cicek_Sula.ino) | Toprağı kıvamında tut, çiçeği açtır | Ders 06, 08 | ⭐⭐ |
| [**4. Flappy Kuş**](Odev4_Flappy_Kus/Odev4_Flappy_Kus.ino) | Kuşu duvarların boşluğundan geçir | Ders 09, 10 | ⭐⭐⭐ |
| [**5. Kendi Oyunum**](Odev5_Kendi_Oyunum/Odev5_Kendi_Oyunum.ino) | Oyunu sen tasarla | Hepsi | ⭐⭐⭐ |

[📖 Ders örnekleri burada](../Ders)

## 🛠️ Nasıl yapacağım?

1. Yukarıdan ödevine tıkla. Açılan sayfada kodun sağ üstündeki **kopyala** simgesine bas.
2. Arduino IDE'de yeni bir dosya aç, içindekileri sil, kodu **yapıştır** ve kaydet.
3. **SEN YAZ 1** bölümünü bul. Açıklamasını ve ipucunu oku, altına kodunu yaz.
4. Kartı tak ve yükle. Kart: **Arduino Nano**, İşlemci: **ATmega328P** (hata verirse **Old Bootloader**).
5. Dene! Çalıştıysa sıradaki **SEN YAZ** bölümüne geç.

Eksik kod da hata vermeden yüklenir. O yüzden **her adımdan sonra** deneyebilirsin.

Ekranda yazı çıkan oyunlarda **Araçlar > Seri Monitör**'ü aç, hızı **9600** yap.

## 🔌 Kartının parçaları

| Parça | Pin | Not |
|---|---|---|
| Buton | D7 | Basınca `LOW` |
| Anahtar | D2 | Açınca `LOW`, bıraktığın yerde kalır |
| Buzzer | D3 | `HIGH` olunca öter |
| LED'ler | D11, D12, D13 | `HIGH` olunca yanar |

## 🆘 Çalışmıyorsa

- Satırın sonunda `;` var mı? Her `{` için bir `}` var mı?
- `____` kalmış mı?
- Büyük-küçük harf aynı mı? `puan` ile `Puan` farklıdır.
- **Port görünmüyorsa** kabloyu çıkarıp tak, başka bir USB kablosu dene.
- **Yüklenmiyorsa** Seri Monitör'ü kapat, işlemciyi "Old Bootloader" yapıp yeniden dene.
- Yine olmadıysa hata yazısının fotoğrafını çek, derste birlikte çözelim.

## ✅ Bitirdim!

- [ ] Oyunum çalışıyor.
- [ ] Kendimden en az bir şey ekledim.
- [ ] Yazdığım her satırı anlatabiliyorum.
- [ ] Oyunumu evde birine oynattım. 😄

Dosyana soyadını, okulunu veya telefonunu **yazma**, takma ad yeterli.

> **Ödevini yapay zekâya yazdırma.** Takılırsan denediğin hâliyle getir. Yarım ama senin olan kod, anlamadığın tam koddan daha değerlidir.
