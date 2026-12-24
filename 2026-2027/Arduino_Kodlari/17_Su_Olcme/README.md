# 💧 Su Ölçme: Çark Döner, Kart Sayar

Su akış sensörünün içinde küçük bir çark var. Su geçtikçe çark döner ve karta **darbe** yollar. Kart darbeleri sayar, biz de ne kadar su geçtiğini buluruz.

## 🏠 Ödevler

Sadece öğretmeninin sana verdiği ödevi yap.

> 🧩 **mBlock kullanıyorsan:** ödevlerin [bloklu hâli burada](mBlock/README.md). Aşağıdakiler Arduino IDE içindir.

| Ödev | Ne yapacaksın? | Gereken | Önce bak |
|---|---|---|---|
| [**1. Üfleme Ölçer**](Odev/Odev1_Ufleme_Olcer/Odev1_Ufleme_Olcer.ino) | Sensöre üfle, darbeleri say, rekor kır | Kart + akış sensörü | [Darbe Say](Ders/01_Darbe_Say/01_Darbe_Say.ino) |
| [**2. Su Sayacı**](Odev/Odev2_Su_Sayaci/Odev2_Su_Sayaci.ino) | Her basış 100 mL, 1000 mL'de uyarı | Sadece kart | [15. konu, Ders 04](../15_Arduino_Oyun_ve_EMG/Ders/04_Buton_Sayaci/04_Buton_Sayaci.ino) |
| **3. Musluk Ölçümü** (aşağıda) | 10 saniyede kaç mL su akıyor? | Mutfak ölçü kabı, saat | – |

### 3. Musluk Ölçümü

1. Musluğu orta aç. Kabı altına koy ve **10 saniye** say.
2. Kaptaki suyu oku, tabloya yaz. Musluğun ayarını bozmadan **3 kez** yap.
3. Üç sayıyı topla, 3'e böl: ortalamayı buldun.
4. Suyu dökme, çiçeklere ver. 🌱

| Deneme | 1 | 2 | 3 | Ortalama |
|---|---|---|---|---|
| Su (mL) | | | | |

**Düşün:** Diş fırçalarken musluk 2 dakika açık kalırsa kaç mL su akar? *(İpucu: 2 dakikada kaç tane 10 saniye var?)*

## 🔌 Akış sensörünün bağlantısı

| Kablo | Kart |
|---|---|
| Kırmızı | 5V |
| Siyah | GND |
| Sarı | D2 |

- Kabloları **USB takılı değilken** tak.
- Karttaki **anahtar kapalı** kalsın. O da D2'ye bağlı, açarsan sayım durur.

> ⚠️ **Evde sensörden su geçirme, sadece üfle.** Kart ve kablolar sudan uzak dursun. Pipetini kimseyle paylaşma.

## 🛠️ Nasıl yapacağım?

1. Ödevine tıkla. Açılan sayfada kodun sağ üstündeki **kopyala** simgesine bas.
2. Arduino IDE'de yeni dosya aç, içindekileri sil, kodu **yapıştır** ve kaydet.
3. **SEN YAZ 1**'den başla. Her adımdan sonra yükle ve dene, eksik kod da yüklenir.
4. Kart: **Arduino Nano**, İşlemci: **ATmega328P** (hata verirse **Old Bootloader**). Seri Monitör hızı: **9600**.

Takılırsan [15. konunun yardım bölümüne](../15_Arduino_Oyun_ve_EMG/Odev/README.md#-çalışmıyorsa) bak.

> **Ödevini yapay zekâya yazdırma.** Takılırsan denediğin hâliyle getir. Dosyana soyadını, okulunu veya telefonunu yazma.

[⬅️ Tüm 2026–2027 Arduino dersleri](../README.md)
