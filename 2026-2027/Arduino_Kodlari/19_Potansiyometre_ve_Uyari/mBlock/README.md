# 🎛️ Potansiyometre ve Uyarı: mBlock Ödevleri

Bu ödevleri **bloklarla** yapacaksın, kod yazmak yok. Sadece öğretmeninin sana verdiği ödevi yap.

| Ödev | Ne yapacaksın? | Gereken |
|---|---|---|
| [**1. Sayı Avcısı**](#odev1) | Düğmeyi bakmadan doğru sayıya getir | Kart + 1 potansiyometre |
| [**2. Sabırlı Alarm**](#odev2) | Hemen uyaran ile 2 saniye bekleyeni karşılaştır | Sadece kart |
| [**3. İki Kadran**](#odev3) | Ortalama mı, VEYA mı daha iyi uyarır? | Kart + 2 potansiyometre |
| [**4. Biri Yeter mi?**](#odev4) | VE ile VEYA kuralını dene | Sadece kart |

> 📖 İlk kez mi yapıyorsun? Önce [mBlock ödevi nasıl yapılır?](../../mBlock_Odevleri.md) sayfasını oku.

## 👀 Önce bunu dene: Kadran Oku

📥 **[Programı indir](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/19_Potansiyometre_ve_Uyari/mBlock/Ders1_Kadran_Oku.mblock)** · yüklenmezse [eski kart dosyası](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/19_Potansiyometre_ve_Uyari/mBlock/Ders1_Kadran_Oku_eski_kart.mblock)

![Kadran Oku blokları](Ders1_Kadran_Oku.png)

Bu program tamam, sadece yükle ve bak. **Görev:** Düğmeyi çevir. Işık hangi sayıdan sonra yanıyor?

<a id="odev1"></a>

## 🏠 Ödev 1: Sayı Avcısı

**Gereken:** Kart + 1 potansiyometre

**Bağlantı (USB takılı değilken):** bir dış uç → 5V, öbür dış uç → GND, **orta uç → A0**.

📥 **[Programı indir](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/19_Potansiyometre_ve_Uyari/mBlock/Odev1_Sayi_Avcisi.mblock)** · yüklenmezse [eski kart dosyası](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/19_Potansiyometre_ve_Uyari/mBlock/Odev1_Sayi_Avcisi_eski_kart.mblock)

![Ödev 1: Sayı Avcısı blokları, eksik yerleri sen yapacaksın](Odev1_Sayi_Avcisi.png)

**Senin yapacakların:**

1. ham sayısını 0-1023'ten 0-100'e çevir, deger'e yaz. (Veri bölümü)
2. fark = hedef - deger. Eksi çıkmasın diye mutlak değerini al. (İşlemler bölümü)
3. Fark 6'dan küçükse D13 yansın, D3 kısacık ötsün.

⭐ Bitince kendinden bir şey ekle.

**Tablon** (defterine çiz):

| Hedef | 0 | 25 | 50 | 75 | 100 |
|---|---|---|---|---|---|
| Okunan |   |   |   |   |   |
| Fark |   |   |   |   |   |

**Düşün:** En çok hangi hedefte yanıldın? Sence neden?

<a id="odev2"></a>

## 🏠 Ödev 2: Sabırlı Alarm

**Gereken:** Sadece kart

Anahtarın **açık** olması "değer yükseldi" demek.

📥 **[Programı indir](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/19_Potansiyometre_ve_Uyari/mBlock/Odev2_Sabirli_Alarm.mblock)** · yüklenmezse [eski kart dosyası](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/19_Potansiyometre_ve_Uyari/mBlock/Odev2_Sabirli_Alarm_eski_kart.mblock)

![Ödev 2: Sabırlı Alarm blokları, eksik yerleri sen yapacaksın](Odev2_Sabirli_Alarm.png)

**Senin yapacakların:**

1. Anahtar açıksa D12 yansın, değilse sönsün. (Aceleci alarm)
2. sure = zamanlayıcı olsun. (Algılayıcı bölümü)
3. sure 2'den büyükse D13 yansın, D3 ötsün. Değilse ikisi de kapansın. (Sabırlı alarm)

⭐ Bitince kendinden bir şey ekle.

**Tablon** (defterine çiz):

| Ne yaptım? | Aceleci (D12) yandı mı? | Sabırlı (D13) yandı mı? |
|---|---|---|
| Hemen açıp kapattım |   |   |
| 1 saniye açık tuttum |   |   |
| 3 saniye açık tuttum |   |   |
| 5 kez hızlı açıp kapattım |   |   |

**Düşün:** Sabırlı alarmın kötü yanı ne olabilir?

<a id="odev3"></a>

## 🏠 Ödev 3: İki Kadran

**Gereken:** Kart + 2 potansiyometre

**Bağlantı (USB takılı değilken):** ikisinin de bir dış ucu → 5V, öbür dış ucu → GND. **Orta uçlar:** a → A0, b → A1.

📥 **[Programı indir](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/19_Potansiyometre_ve_Uyari/mBlock/Odev3_Iki_Kadran.mblock)** · yüklenmezse [eski kart dosyası](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/19_Potansiyometre_ve_Uyari/mBlock/Odev3_Iki_Kadran_eski_kart.mblock)

![Ödev 3: İki Kadran blokları, eksik yerleri sen yapacaksın](Odev3_Iki_Kadran.png)

**Senin yapacakların:**

1. ortalama = (a + b) / 2
2. ORTALAMA kuralı: ortalama 60'tan büyükse D12 yansın, değilse sönsün.
3. VEYA kuralı: a 60'tan büyük VEYA b 60'tan büyükse D13 yansın, değilse sönsün.

⭐ Bitince kendinden bir şey ekle.

**Tablon** (defterine çiz):

| a | b | Elle hesapladığım ortalama | Ekrandaki | D12 yandı mı? | D13 yandı mı? |
|---|---|---|---|---|---|
| 25 | 25 |   |   |   |   |
| 85 | 25 |   |   |   |   |
| 25 | 85 |   |   |   |   |
| 85 | 85 |   |   |   |   |

**Düşün:** İki kural hangi satırlarda farklı karar verdi?

<a id="odev4"></a>

## 🏠 Ödev 4: Biri Yeter mi?

**Gereken:** Sadece kart

İki nöbetçi var: **anahtar** ve **buton**. Bu programda ekrana yazı yok, sadece ışıklara bak.

📥 **[Programı indir](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/19_Potansiyometre_ve_Uyari/mBlock/Odev4_Biri_Yeter_mi.mblock)** · yüklenmezse [eski kart dosyası](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/19_Potansiyometre_ve_Uyari/mBlock/Odev4_Biri_Yeter_mi_eski_kart.mblock)

![Ödev 4: Biri Yeter mi? blokları, eksik yerleri sen yapacaksın](Odev4_Biri_Yeter_mi.png)

**Senin yapacakların:**

1. VEYA kuralı: a = 0 VEYA b = 0 ise D13 yansın, değilse sönsün.
2. VE kuralı: a = 0 VE b = 0 ise D12 yansın, değilse sönsün.
3. Kimse haber vermiyorsa (a = 1 VE b = 1) D11 yansın, değilse sönsün.

⭐ Bitince kendinden bir şey ekle.

**Tablon** (defterine çiz):

| Anahtar | Buton | D11 | D12 | D13 |
|---|---|---|---|---|
| kapalı | boşta |   |   |   |
| açık | boşta |   |   |   |
| kapalı | basılı |   |   |   |
| açık | basılı |   |   |   |

**Düşün:** Nöbetçilerden biri bozulursa hangi kural daha güvenli?

---

Takılırsan [yardım bölümüne](../../mBlock_Odevleri.md#yardim) bak.

> **Ödevini yapay zekâya yazdırma.** Takılırsan denediğin hâliyle getir. Dosyana soyadını, okulunu veya telefonunu yazma.

[⬅️ Konunun ana sayfası](../README.md) · [⬅️ Bütün mBlock ödevleri](../../mBlock_Odevleri.md)
