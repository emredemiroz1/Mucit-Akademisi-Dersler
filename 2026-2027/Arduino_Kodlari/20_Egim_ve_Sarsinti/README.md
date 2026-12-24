# 📐 Eğim ve Sarsıntı: Kart Hareketi Hissediyor

MPU-6050, telefonunun ekranını çeviren sensörün benzeridir. Ne kadar eğildiğini ve ne kadar sallandığını karta söyler. Bu konuda **eğimi** ve **sarsıntıyı** ölçeceğiz.

## 🏠 Ödevler

Sadece öğretmeninin sana verdiği ödevi yap.

> 🧩 **mBlock kullanıyorsan:** ödevlerin [bloklu hâli burada](mBlock/README.md). Aşağıdakiler Arduino IDE içindir.

| Ödev | Ne yapacaksın? | Gereken | Önce bak |
|---|---|---|---|
| [**1. Açı Avcısı**](Odev/Odev1_Aci_Avcisi/Odev1_Aci_Avcisi.ino) | Karton kapağın açısını ölç | Kart + MPU-6050 | [Eğim Oku](Ders/01_Egim_Oku/01_Egim_Oku.ino) |
| [**2. Beş Saniye Kuralı**](Odev/Odev2_Bes_Saniye_Kurali/Odev2_Bes_Saniye_Kurali.ino) | Kısa eğilmede sus, uzun eğilmede uyar | Sadece kart | 15. konu, [Ders 03](../15_Arduino_Oyun_ve_EMG/Ders/03_Anahtar_ile_Mod/03_Anahtar_ile_Mod.ino) ve [Ders 08](../15_Arduino_Oyun_ve_EMG/Ders/08_Bes_Saniye/08_Bes_Saniye.ino) |
| **3. Karton Menteşe** (aşağıda) | Açısı ölçülebilen bir kapak yap | Karton, açıölçer, bant | – |
| [**4. Sarsıntı Ölçer**](Odev/Odev4_Sarsinti_Olcer/Odev4_Sarsinti_Olcer.ino) | Düşen silginin sarsıntısını bul | Kart + MPU-6050 | [Sarsıntı Oku](Ders/02_Sarsinti_Oku/02_Sarsinti_Oku.ino) |
| [**5. Siyah mı Beyaz mı?**](Odev/Odev5_Siyah_mi_Beyaz_mi/Odev5_Siyah_mi_Beyaz_mi.ino) | Sensörle siyah çizgileri say | Kart + TCRT5000 | [9. konu](../09_Cizgi_Sensoru_Uygulamalari/README.md) |

### 3. Karton Menteşe

1. İki kartonu bir kenarından bantla. Kitap kapağı gibi açılıp kapansın.
2. Yan tarafına **0, 10, 20, 30 ve 45 dereceyi** açıölçerle işaretle.
3. Kapağı her işarette durdurabiliyor musun? Durmuyorsa destek ekle.
4. Gün içinde kısacık eğildiğin **5 hareket** yaz (örneğin yere düşen kalemi almak). Bunlarda alarm çalmamalı.

| | 1 | 2 | 3 | 4 | 5 |
|---|---|---|---|---|---|
| Hareket | | | | | |
| Yaklaşık kaç saniye? | | | | | |

## 🔌 Bağlantılar

| MPU-6050 | Kart | | TCRT5000 | Kart |
|---|---|---|---|---|
| VCC | 5V | | VCC | 5V |
| GND | GND | | GND | GND |
| SDA | A4 | | D0 | D4 |
| SCL | A5 | | | |

- Kabloları **USB takılı değilken** tak ve çıkar.
- Ekranda `SENSOR BULUNAMADI` yazıyorsa USB'yi çek, kabloları düzelt, yeniden tak.

> ⚠️ Sensörü **kendine veya başkasına takma**, yalnız karton ve masa üstünde dene. Sensörü düşürme, fırlatma.

## 🛠️ Nasıl yapacağım?

1. Ödevine tıkla. Açılan sayfada kodun sağ üstündeki **kopyala** simgesine bas.
2. Arduino IDE'de yeni dosya aç, içindekileri sil, kodu **yapıştır** ve kaydet.
3. **SEN YAZ 1**'den başla. Her adımdan sonra yükle ve dene, eksik kod da yüklenir.
4. Kart: **Arduino Nano**, İşlemci: **ATmega328P** (hata verirse **Old Bootloader**). Seri Monitör hızı: **9600**.

Takılırsan [15. konunun yardım bölümüne](../15_Arduino_Oyun_ve_EMG/Odev/README.md#-çalışmıyorsa) bak.

> **Ödevini yapay zekâya yazdırma.** Takılırsan denediğin hâliyle getir. Dosyana soyadını, okulunu veya telefonunu yazma.

[⬅️ Tüm 2026–2027 Arduino dersleri](../README.md)
