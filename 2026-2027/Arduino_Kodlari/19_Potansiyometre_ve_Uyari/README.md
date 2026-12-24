# 🎛️ Potansiyometre ve Uyarı: Ne Zaman Alarm Verelim?

Potansiyometre, çevirdikçe karta farklı sayı yollayan bir düğmedir. Sayı çok yükselince kart uyarsın istiyoruz. Ama hemen mi uyarsın, biraz beklesin mi? Bir yer mi yeter, iki yer mi? Bu konuda **iyi bir uyarı kuralı** arıyoruz.

## 🏠 Ödevler

Sadece öğretmeninin sana verdiği ödevi yap.

> 🧩 **mBlock kullanıyorsan:** ödevlerin [bloklu hâli burada](mBlock/README.md). Aşağıdakiler Arduino IDE içindir.

| Ödev | Ne yapacaksın? | Gereken | Önce bak |
|---|---|---|---|
| [**1. Sayı Avcısı**](Odev/Odev1_Sayi_Avcisi/Odev1_Sayi_Avcisi.ino) | Düğmeyi bakmadan doğru sayıya getir | Kart + 1 potansiyometre | [Kadran Oku](Ders/01_Kadran_Oku/01_Kadran_Oku.ino) |
| [**2. Sabırlı Alarm**](Odev/Odev2_Sabirli_Alarm/Odev2_Sabirli_Alarm.ino) | Hemen uyaran ile 2 saniye bekleyeni karşılaştır | Sadece kart | 15. konu, [Ders 03](../15_Arduino_Oyun_ve_EMG/Ders/03_Anahtar_ile_Mod/03_Anahtar_ile_Mod.ino) ve [Ders 08](../15_Arduino_Oyun_ve_EMG/Ders/08_Bes_Saniye/08_Bes_Saniye.ino) |
| [**3. İki Kadran**](Odev/Odev3_Iki_Kadran/Odev3_Iki_Kadran.ino) | Ortalama mı, VEYA mı daha iyi uyarır? | Kart + 2 potansiyometre | [Kadran Oku](Ders/01_Kadran_Oku/01_Kadran_Oku.ino) |
| [**4. Biri Yeter mi?**](Odev/Odev4_Biri_Yeter_mi/Odev4_Biri_Yeter_mi.ino) | VE ile VEYA kuralını dene | Sadece kart | [15. konu, Ders 03](../15_Arduino_Oyun_ve_EMG/Ders/03_Anahtar_ile_Mod/03_Anahtar_ile_Mod.ino) |

Potansiyometreyi ilk kez mi görüyorsun? [6. konuya](../06_Analog_Islemler/README.md) göz at.

## 🔌 Potansiyometrenin bağlantısı

| Uç | 1. kadran | 2. kadran (yalnız Ödev 3) |
|---|---|---|
| Bir dış uç | 5V | 5V |
| **Orta uç** | **A0** | **A1** |
| Öbür dış uç | GND | GND |

- Kabloları **USB takılı değilken** tak. Orta ucu 5V'a veya GND'ye takma.
- Çevirince sayı ters yönde artıyorsa iki dış ucun yerini değiştir.

> ⚠️ Bu ödevler yalnız düğme ve anahtarla yapılır. Evde gaz, duman, ateş veya kimyasal ile **deneme yapma**.

## 🛠️ Nasıl yapacağım?

1. Ödevine tıkla. Açılan sayfada kodun sağ üstündeki **kopyala** simgesine bas.
2. Arduino IDE'de yeni dosya aç, içindekileri sil, kodu **yapıştır** ve kaydet.
3. **SEN YAZ 1**'den başla. Her adımdan sonra yükle ve dene, eksik kod da yüklenir.
4. Kart: **Arduino Nano**, İşlemci: **ATmega328P** (hata verirse **Old Bootloader**). Seri Monitör hızı: **9600**.

Takılırsan [15. konunun yardım bölümüne](../15_Arduino_Oyun_ve_EMG/Odev/README.md#-çalışmıyorsa) bak.

> **Ödevini yapay zekâya yazdırma.** Takılırsan denediğin hâliyle getir. Dosyana soyadını, okulunu veya telefonunu yazma.

[⬅️ Tüm 2026–2027 Arduino dersleri](../README.md)
