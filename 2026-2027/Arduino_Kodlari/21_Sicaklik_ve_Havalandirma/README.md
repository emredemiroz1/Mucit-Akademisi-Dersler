# 🌡️ Sıcaklık ve Havalandırma: Pencereyi Ne Zaman Kapatalım?

Pencereyi açınca oda havalanır ama soğur da. DHT sensörü **sıcaklığı** ve **nemi** ölçer, kart da bize "yeter, kapat" diyebilir. Bu konuda **ne zaman uyaralım?** sorusuna cevap arıyoruz.

## 🏠 Ödevler

Sadece öğretmeninin sana verdiği ödevi yap.

> 🧩 **mBlock kullanıyorsan:** ödevlerin [bloklu hâli burada](mBlock/README.md). Aşağıdakiler Arduino IDE içindir.

| Ödev | Ne yapacaksın? | Gereken | Önce bak |
|---|---|---|---|
| [**1. Oda Dedektifi**](Odev/Odev1_Oda_Dedektifi/Odev1_Oda_Dedektifi.ino) | Evde 3 ayrı yerin sıcaklığını ölç | Kart + DHT sensörü | [Sıcaklık Oku](Ders/01_Sicaklik_Oku/01_Sicaklik_Oku.ino) |
| [**2. Pencere Bekçisi**](Odev/Odev2_Pencere_Bekcisi/Odev2_Pencere_Bekcisi.ino) | Pencere uzun açık kalınca uyar | Sadece kart | 15. konu, [Ders 03](../15_Arduino_Oyun_ve_EMG/Ders/03_Anahtar_ile_Mod/03_Anahtar_ile_Mod.ino) ve [Ders 08](../15_Arduino_Oyun_ve_EMG/Ders/08_Bes_Saniye/08_Bes_Saniye.ino) |
| [**3. Bir Derece Kuralı**](Odev/Odev3_Bir_Derece_Kurali/Odev3_Bir_Derece_Kurali.ino) | Oda 1 derece soğuyunca uyar | Sadece kart | [15. konu, Ders 04](../15_Arduino_Oyun_ve_EMG/Ders/04_Buton_Sayaci/04_Buton_Sayaci.ino) |
| **4. Sensör Nereye?** (aşağıda) | Sınıfın krokisini çiz, sensöre yer seç | Kâğıt, kalem | – |

### 4. Sensör Nereye?

1. Sınıfını yukarıdan bakıyormuş gibi çiz: pencereler, kapı, kaloriferler, sıralar.
2. Sensörü koyabileceğin **3 yer** işaretle.
3. Her yer için tabloyu doldur, sonra birini seç.

| Soru | 1. yer | 2. yer | 3. yer |
|---|---|---|---|
| Kalorifere yakın mı? | | | |
| Güneş alıyor mu? | | | |
| Pencerenin tam önünde mi? | | | |
| Kablosu birinin ayağına takılır mı? | | | |

**Seçtiğim yer:** ______ **Çünkü:** ______

## 🔌 Bağlantı

| DHT sensörü | Kart |
|---|---|
| VCC (+) | 5V |
| GND (–) | GND |
| DATA (S ya da OUT) | D4 |

- Bacakların sırası her sensörde aynı değil. **Üstündeki yazıya bak**, sonra tak.
- Kabloları **USB takılı değilken** tak ve çıkar.
- Sensörün **mavi** ise (DHT11) kod hazır. **Beyaz** ise (DHT22) kodda `TUR = 11` yerine `TUR = 22` yaz.
- Ekranda `OLCUM YOK` yazıyorsa USB'yi çek, kabloları düzelt, yeniden tak.

> ⚠️ Pencereyi **bir büyüğünle** aç, dışarı sarkma. Sensörü ateşten ve sudan uzak tut. Bu sensör yalnız sıcaklık ve nem ölçer, havanın temiz olup olmadığını söylemez.

## 🛠️ Nasıl yapacağım?

1. Ödevine tıkla. Açılan sayfada kodun sağ üstündeki **kopyala** simgesine bas.
2. Arduino IDE'de yeni dosya aç, içindekileri sil, kodu **yapıştır** ve kaydet.
3. **SEN YAZ 1**'den başla. Her adımdan sonra yükle ve dene, eksik kod da yüklenir.
4. Kart: **Arduino Nano**, İşlemci: **ATmega328P** (hata verirse **Old Bootloader**). Seri Monitör hızı: **9600**.

Takılırsan [15. konunun yardım bölümüne](../15_Arduino_Oyun_ve_EMG/Odev/README.md#-çalışmıyorsa) bak.

> **Ödevini yapay zekâya yazdırma.** Takılırsan denediğin hâliyle getir. Dosyana soyadını, okulunu veya telefonunu yazma.

[⬅️ Tüm 2026–2027 Arduino dersleri](../README.md)
