# 💧 Su Ölçme: mBlock Ödevleri

Bu ödevleri **bloklarla** yapacaksın, kod yazmak yok. Sadece öğretmeninin sana verdiği ödevi yap.

| Ödev | Ne yapacaksın? | Gereken |
|---|---|---|
| [**1. Üfleme Ölçer**](#odev1) | Sensöre üfle, darbeleri say, rekor kır | Kart + akış sensörü + kendi pipetin |
| [**2. Su Sayacı**](#odev2) | Her basış 100 mL, 1000 mL'de uyarı | Sadece kart |

> 📖 İlk kez mi yapıyorsun? Önce [mBlock ödevi nasıl yapılır?](../../mBlock_Odevleri.md) sayfasını oku.

## 👀 Önce bunu dene: Darbe Say

📥 **[Programı indir](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/17_Su_Olcme/mBlock/Ders1_Darbe_Say.mblock)** · yüklenmezse [eski kart dosyası](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/17_Su_Olcme/mBlock/Ders1_Darbe_Say_eski_kart.mblock)

![Darbe Say blokları](Ders1_Darbe_Say.png)

Bu program tamam, sadece yükle ve bak. **Görev:** Yavaş ve hızlı üfle. Hangisinde sayı daha hızlı artıyor?

<a id="odev1"></a>

## 🏠 Ödev 1: Üfleme Ölçer

**Gereken:** Kart + akış sensörü + kendi pipetin

**Bağlantı (USB takılı değilken):** kırmızı → 5V, siyah → GND, sarı → D2. Karttaki **anahtar kapalı** kalsın.

> ⚠️ Sensörden **su geçirme**, sadece üfle. Pipetini kimseyle paylaşma.

📥 **[Programı indir](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/17_Su_Olcme/mBlock/Odev1_Ufleme_Olcer.mblock)** · yüklenmezse [eski kart dosyası](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/17_Su_Olcme/mBlock/Odev1_Ufleme_Olcer_eski_kart.mblock)

![Ödev 1: Üfleme Ölçer blokları, eksik yerleri sen yapacaksın](Odev1_Ufleme_Olcer.png)

**Senin yapacakların:**

1. Darbe 0'dan büyükse D11 yansın, değilse sönsün.
2. Darbe rekordan büyükse: rekoru darbe yap, D13'ü yak.
3. Butona basınca darbeyi 0 yap, D13'ü söndür. "eğer" hazır.

⭐ Bitince kendinden bir şey ekle.

**Tablon** (defterine çiz):

| Üfleme | 1 | 2 | 3 |
|---|---|---|---|
| Kısa (1 saniye) |   |   |   |
| Uzun (3 saniye) |   |   |   |

**Düşün:** Üç deneme aynı çıktı mı? Çıkmadıysa sence neden?

<a id="odev2"></a>

## 🏠 Ödev 2: Su Sayacı

**Gereken:** Sadece kart

📥 **[Programı indir](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/17_Su_Olcme/mBlock/Odev2_Su_Sayaci.mblock)** · yüklenmezse [eski kart dosyası](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/17_Su_Olcme/mBlock/Odev2_Su_Sayaci_eski_kart.mblock)

![Ödev 2: Su Sayacı blokları, eksik yerleri sen yapacaksın](Odev2_Su_Sayaci.png)

**Senin yapacakların:**

1. Her basışta su 100 artsın.
2. Ekrana suyu yaz. Örnek: Su: 300
3. Su 999'dan büyükse: ekrana COK SU yaz, D13 ve D3 (ses) açılsın, 1 saniye beklesin, ikisi de kapansın, su 0 olsun.

⭐ Bitince kendinden bir şey ekle.

**Tablon** (defterine çiz):

| Kaç kez bastım? | Ekranda kaç mL yazdı? |
|---|---|
| 3 |   |
| 7 |   |
| 10 |   |

**Düşün:** Butona uzun basınca kaç mL ekledi?

---

Takılırsan [yardım bölümüne](../../mBlock_Odevleri.md#yardim) bak.

> **Ödevini yapay zekâya yazdırma.** Takılırsan denediğin hâliyle getir. Dosyana soyadını, okulunu veya telefonunu yazma.

[⬅️ Konunun ana sayfası](../README.md) · [⬅️ Bütün mBlock ödevleri](../../mBlock_Odevleri.md)
