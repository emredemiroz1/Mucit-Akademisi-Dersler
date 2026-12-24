# 📐 Eğim ve Sarsıntı: mBlock Ödevleri

Bu ödevleri **bloklarla** yapacaksın, kod yazmak yok. Sadece öğretmeninin sana verdiği ödevi yap.

| Ödev | Ne yapacaksın? | Gereken |
|---|---|---|
| [**1. Açı Avcısı**](#odev1) | Karton kapağın açısını ölç | Kart + MPU-6050 + karton + açıölçer |
| [**2. Beş Saniye Kuralı**](#odev2) | Kısa eğilmede sus, uzun eğilmede uyar | Sadece kart |
| [**4. Sarsıntı Ölçer**](#odev4) | Düşen silginin sarsıntısını bul | Kart + MPU-6050 + silgi + cetvel |
| [**5. Siyah mı Beyaz mı?**](#odev5) | Sensörle siyah çizgileri say | Kart + TCRT5000 + beyaz kâğıt + siyah bant |

> 📖 İlk kez mi yapıyorsun? Önce [mBlock ödevi nasıl yapılır?](../../mBlock_Odevleri.md) sayfasını oku.

<a id="odev1"></a>

## 🏠 Ödev 1: Açı Avcısı

**Gereken:** Kart + MPU-6050 + karton + açıölçer

**Bağlantı (USB takılı değilken):** VCC → 5V, GND → GND, SDA → A4, SCL → A5.

> ⚠️ Sensörü kendine veya başkasına takma. Sadece karton!

📥 **[Programı indir](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/20_Egim_ve_Sarsinti/mBlock/Ders1_Egim_Oku.mblock)** · yüklenmezse [eski kart dosyası](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/20_Egim_ve_Sarsinti/mBlock/Ders1_Egim_Oku_eski_kart.mblock)

Bu ödevde **program hazır**. Dosya açılınca blok yerine yazılı kod görürsün, çünkü bu sensörün bloğu mBlock'ta hazır gelmiyor. Koda dokunma, **Arduinoc** sekmesindeyken yükle, sayılar alttaki kutuya gelir. **Senin işin ölçmek.**

1. Sensörü karton kapağın üstüne bantla. Üstünde X yazan ok, kapağın açıldığı yöne baksın.
2. Kapağı kapat, ekrandaki açıyı yaz. Bu senin **sıfırın**.
3. Kapağı açıölçerle 10, 20 ve 30 dereceye getir. Her birinde ekrandaki sayıyı yaz.
4. **Fark = ekrandaki sayı - sıfırın.** Bunu kâğıtta kendin hesapla.

**Tablon** (defterine çiz):

| Açıölçer | 1. fark | 2. fark | 3. fark |
|---|---|---|---|
| 0 derece |   |   |   |
| 10 derece |   |   |   |
| 20 derece |   |   |   |
| 30 derece |   |   |   |

**Düşün:** Kart ile açıölçer en çok kaç derece farklı çıktı?

<a id="odev2"></a>

## 🏠 Ödev 2: Beş Saniye Kuralı

**Gereken:** Sadece kart

Anahtar **açık** = "eğildi", anahtar **kapalı** = "dik".

📥 **[Programı indir](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/20_Egim_ve_Sarsinti/mBlock/Odev2_Bes_Saniye_Kurali.mblock)** · yüklenmezse [eski kart dosyası](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/20_Egim_ve_Sarsinti/mBlock/Odev2_Bes_Saniye_Kurali_eski_kart.mblock)

![Ödev 2: Beş Saniye Kuralı blokları, eksik yerleri sen yapacaksın](Odev2_Bes_Saniye_Kurali.png)

**Senin yapacakların:**

1. Eğikse (anahtar açık) D12 yansın, değilse sönsün.
2. sure = zamanlayıcı olsun. (Algılayıcı bölümü)
3. sure 5'ten büyükse D13 yansın, D3 ötsün. Değilse ikisi de kapansın.

⭐ Bitince kendinden bir şey ekle.

**Tablon** (defterine çiz):

| Ne yaptım? | Uyardı mı? |
|---|---|
| 2 saniye eğik |   |
| 4 saniye eğik |   |
| 7 saniye eğik |   |
| 3 saniye eğik, bir an dik, yine 3 saniye eğik |   |

**Düşün:** Son satırda toplam 6 saniye eğildin. Neden öyle oldu?

<a id="odev4"></a>

## 🏠 Ödev 4: Sarsıntı Ölçer

**Gereken:** Kart + MPU-6050 + silgi + cetvel

**Bağlantı (USB takılı değilken):** VCC → 5V, GND → GND, SDA → A4, SCL → A5.

> ⚠️ Silgiyi sensörün üstüne değil, **yanına** bırak.

📥 **[Programı indir](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/20_Egim_ve_Sarsinti/mBlock/Ders2_Sarsinti_Oku.mblock)** · yüklenmezse [eski kart dosyası](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/20_Egim_ve_Sarsinti/mBlock/Ders2_Sarsinti_Oku_eski_kart.mblock)

Bu ödevde **program hazır**. Dosya açılınca blok yerine yazılı kod görürsün, çünkü bu sensörün bloğu mBlock'ta hazır gelmiyor. Koda dokunma, **Arduinoc** sekmesindeyken yükle, sayılar alttaki kutuya gelir. **Senin işin ölçmek.**

1. Sensörü masaya düz bantla. Ekrana her saniye bir **tepe** sayısı gelir.
2. Silgiyi hep aynı yükseklikten bırak. Yüksekliği cetvelle ölç ve yaz.
3. Silgi düşünce ekranda çıkan **en büyük** sayıyı tabloya yaz.
4. Aynısını katlanmış havlunun üstünde yap.

**Tablon** (defterine çiz):

| Silgi nereye düştü? | 1 | 2 | 3 | 4 | 5 |
|---|---|---|---|---|---|
| Masaya |   |   |   |   |   |
| Katlanmış havluya |   |   |   |   |   |

**Düşün:** Aynı yükseklikten bıraktığın hâlde sayılar neden farklı?

<a id="odev5"></a>

## 🏠 Ödev 5: Siyah mı Beyaz mı?

**Gereken:** Kart + TCRT5000 + beyaz kâğıt + siyah bant

**Bağlantı (USB takılı değilken):** VCC → 5V, GND → GND, D0 → D4.

📥 **[Programı indir](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/20_Egim_ve_Sarsinti/mBlock/Odev5_Siyah_mi_Beyaz_mi.mblock)** · yüklenmezse [eski kart dosyası](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/20_Egim_ve_Sarsinti/mBlock/Odev5_Siyah_mi_Beyaz_mi_eski_kart.mblock)

![Ödev 5: Siyah mı Beyaz mı? blokları, eksik yerleri sen yapacaksın](Odev5_Siyah_mi_Beyaz_mi.png)

**Senin yapacakların:**

1. Siyahsa (deger = 1) D12 yansın, değilse sönsün. Sende siyahta 0 yazıyorsa 1 yerine 0 kullan.
2. Önceki 0 VE deger 1 ise yeni çizgiye girdin: cizgi 1 artsın, D3 kısacık ötsün.

⭐ Bitince kendinden bir şey ekle.

**Tablon** (defterine çiz):

| Sensörün uzaklığı (0 mı, 1 mi?) | Beyaz kâğıt | Siyah bant |
|---|---|---|
| Yarım santim |   |   |
| 1 santim |   |   |
| 3 santim |   |   |

**Düşün:** En iyi ayırt eden uzaklık hangisi?

---

Takılırsan [yardım bölümüne](../../mBlock_Odevleri.md#yardim) bak.

> **Ödevini yapay zekâya yazdırma.** Takılırsan denediğin hâliyle getir. Dosyana soyadını, okulunu veya telefonunu yazma.

[⬅️ Konunun ana sayfası](../README.md) · [⬅️ Bütün mBlock ödevleri](../../mBlock_Odevleri.md)
