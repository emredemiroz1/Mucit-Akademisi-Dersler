# 🌡️ Sıcaklık ve Havalandırma: mBlock Ödevleri

Bu ödevleri **bloklarla** yapacaksın, kod yazmak yok. Sadece öğretmeninin sana verdiği ödevi yap.

| Ödev | Ne yapacaksın? | Gereken |
|---|---|---|
| [**1. Oda Dedektifi**](#odev1) | Evde 3 ayrı yerin sıcaklığını ölç | Kart + DHT sensörü |
| [**2. Pencere Bekçisi**](#odev2) | Pencere uzun açık kalınca uyar | Sadece kart |
| [**3. Bir Derece Kuralı**](#odev3) | Oda 1 derece soğuyunca uyar | Sadece kart |

> 📖 İlk kez mi yapıyorsun? Önce [mBlock ödevi nasıl yapılır?](../../mBlock_Odevleri.md) sayfasını oku.

<a id="odev1"></a>

## 🏠 Ödev 1: Oda Dedektifi

**Gereken:** Kart + DHT sensörü

**Bağlantı (USB takılı değilken):** VCC (+) → 5V, GND (–) → GND, DATA (S ya da OUT) → D4. Bacakların sırası değişebilir, sensörün üstündeki yazıya bak. Sensörün beyazsa (DHT22) kodda `TUR = 11` yerine `TUR = 22` yaz.

> ⚠️ Sensörü ocak, mum, soba ya da suyun yanına koyma, pencereden sarkıtma.

📥 **[Programı indir](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/21_Sicaklik_ve_Havalandirma/mBlock/Ders1_Sicaklik_Oku.mblock)** · yüklenmezse [eski kart dosyası](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/21_Sicaklik_ve_Havalandirma/mBlock/Ders1_Sicaklik_Oku_eski_kart.mblock)

Bu ödevde **program hazır**. Dosya açılınca blok yerine yazılı kod görürsün, çünkü bu sensörün bloğu mBlock'ta hazır gelmiyor. Koda dokunma, **Arduinoc** sekmesindeyken yükle, sayılar alttaki kutuya gelir. **Senin işin ölçmek.**

1. Evde 3 yer seç.
2. Sensörü ilk yere koy, **3 dakika bekle**.
3. Arka arkaya 3 ölçümü ve nemi yaz. Sonra öbür yere geç.
4. En yüksek ve en düşük sıcaklığı tablodan **kendin bul**, yuvarlak içine al.

**Tablon** (defterine çiz):

| Yer | 1. ölçüm | 2. ölçüm | 3. ölçüm | Nem |
|---|---|---|---|---|
|   |   |   |   |   |
|   |   |   |   |   |
|   |   |   |   |   |

**Düşün:** En sıcak ve en serin yer neresi? Neden?

<a id="odev2"></a>

## 🏠 Ödev 2: Pencere Bekçisi

**Gereken:** Sadece kart

Anahtar **açık** = "pencere açık". Gerçekte 10 dakika olurdu, denemesi kolay olsun diye 10 saniye.

📥 **[Programı indir](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/21_Sicaklik_ve_Havalandirma/mBlock/Odev2_Pencere_Bekcisi.mblock)** · yüklenmezse [eski kart dosyası](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/21_Sicaklik_ve_Havalandirma/mBlock/Odev2_Pencere_Bekcisi_eski_kart.mblock)

![Ödev 2: Pencere Bekçisi blokları, eksik yerleri sen yapacaksın](Odev2_Pencere_Bekcisi.png)

**Senin yapacakların:**

1. simdi 0 VE onceki 1 ise pencere şimdi açıldı: zamanlayıcıyı sıfırla, kac 1 artsın.
2. Açıksa (simdi = 0) D12 yansın, D11 sönsün. Kapalıysa tersi.
3. sure 10'dan büyükse D3 ötsün, değilse sussun.

⭐ Bitince kendinden bir şey ekle.

**Tablon** (defterine çiz):

| Ne yaptım? | Öttü mü? |
|---|---|
| 5 saniye açık |   |
| 15 saniye açık |   |
| 8 saniye açık, kapattım, yine 8 saniye açık |   |

**Düşün:** Sınıfta 10 saniye yerine kaç dakika olmalı? Neden?

<a id="odev3"></a>

## 🏠 Ödev 3: Bir Derece Kuralı

**Gereken:** Sadece kart

Sıcaklığı butonla **sen** değiştireceksin: anahtar açıksa her basış yarım derece soğutur, kapalıysa ısıtır. Buradaki dereceler **uydurma**, ölçüm diye tabloya yazılmaz. Önce kuralı kâğıda çiz.

📥 **[Programı indir](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/21_Sicaklik_ve_Havalandirma/mBlock/Odev3_Bir_Derece_Kurali.mblock)** · yüklenmezse [eski kart dosyası](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/21_Sicaklik_ve_Havalandirma/mBlock/Odev3_Bir_Derece_Kurali_eski_kart.mblock)

![Ödev 3: Bir Derece Kuralı blokları, eksik yerleri sen yapacaksın](Odev3_Bir_Derece_Kurali.png)

**Senin yapacakların:**

1. dusus = baslangic - sicaklik
2. Oda 1 derece ya da daha çok soğuduysa (dusus > 0.9) D12 yansın, D11 sönsün, D3 ötsün. Değilse D12 ve D3 kapansın, D11 yansın.

⭐ Bitince kendinden bir şey ekle.

**Tablon** (defterine çiz):

| Sıcaklık | Tahminim | Kart uyardı mı? |
|---|---|---|
| 22 |   |   |
| 21,5 |   |   |
| 21 |   |   |
| 20 |   |   |
| 23 |   |   |

**Düşün:** Kural 1 yerine 5 derece olsaydı ne olurdu?

---

Takılırsan [yardım bölümüne](../../mBlock_Odevleri.md#yardim) bak.

> **Ödevini yapay zekâya yazdırma.** Takılırsan denediğin hâliyle getir. Dosyana soyadını, okulunu veya telefonunu yazma.

[⬅️ Konunun ana sayfası](../README.md) · [⬅️ Bütün mBlock ödevleri](../../mBlock_Odevleri.md)
