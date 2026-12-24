# 💡 Işık ve Refleks: mBlock Ödevleri

Bu ödevleri **bloklarla** yapacaksın, kod yazmak yok. Sadece öğretmeninin sana verdiği ödevi yap.

| Ödev | Ne yapacaksın? | Gereken |
|---|---|---|
| [**1. Işık Avcısı**](#odev1) | Işık kesilince yakala ve say | Kart + derste kurduğumuz ışık devresi |
| [**2. Bas, Basma!**](#odev2) | D11'de bas, D13'te kendini tut | Sadece kart |

> 📖 İlk kez mi yapıyorsun? Önce [mBlock ödevi nasıl yapılır?](../../mBlock_Odevleri.md) sayfasını oku.

## 👀 Önce bunu dene: Işık Oku

📥 **[Programı indir](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/18_Isik_ve_Refleks/mBlock/Ders1_Isik_Oku.mblock)** · yüklenmezse [eski kart dosyası](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/18_Isik_ve_Refleks/mBlock/Ders1_Isik_Oku_eski_kart.mblock)

![Işık Oku blokları](Ders1_Isik_Oku.png)

Bu program tamam, sadece yükle ve bak. **Görev:** Sensörü elinle kapat ve aç. Sayı ne zaman değişiyor?

<a id="odev1"></a>

## 🏠 Ödev 1: Işık Avcısı

**Gereken:** Kart + derste kurduğumuz ışık devresi

**Bağlantı (USB takılı değilken):** 5V → 5V, GND → GND, çıkış → D4. Devredeki direnci çıkarma.

> ⚠️ Güneşe veya lambaya doğrudan bakma.

📥 **[Programı indir](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/18_Isik_ve_Refleks/mBlock/Odev1_Isik_Avcisi.mblock)** · yüklenmezse [eski kart dosyası](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/18_Isik_ve_Refleks/mBlock/Odev1_Isik_Avcisi_eski_kart.mblock)

![Ödev 1: Işık Avcısı blokları, eksik yerleri sen yapacaksın](Odev1_Isik_Avcisi.png)

**Senin yapacakların:**

1. Işık varsa (deger = 0) D11 yansın, D13 sönsün. Yoksa tersi. Sende lamba altında 1 yazıyorsa 0 yerine 1 kullan.
2. Önceki 0 VE deger 1 ise ışık şimdi kesildi: kesilme 1 artsın, D3 kısacık ötsün.

⭐ Bitince kendinden bir şey ekle.

**Tablon** (defterine çiz):

| Sensörün önünde (0 mı, 1 mi?) | 1 | 2 | 3 |
|---|---|---|---|
| Lamba ışığı |   |   |   |
| Telefon ekranı |   |   |   |
| Elimin gölgesi |   |   |   |

**Düşün:** Telefon yakındayken ve uzaktayken fark oldu mu?

<a id="odev2"></a>

## 🏠 Ödev 2: Bas, Basma!

**Gereken:** Sadece kart

D11 yanınca **hemen bas**. D13 yanınca **sakın basma**! SEN YAP 2, 3 ve 4 için hazır "eğer" bloğunu çoğalt, sayıları değiştir.

📥 **[Programı indir](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/18_Isik_ve_Refleks/mBlock/Odev2_Bas_Basma.mblock)** · yüklenmezse [eski kart dosyası](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/18_Isik_ve_Refleks/mBlock/Odev2_Bas_Basma_eski_kart.mblock)

![Ödev 2: Bas, Basma! blokları, eksik yerleri sen yapacaksın](Odev2_Bas_Basma.png)

**Senin yapacakların:**

1. BAS ışığında bastın: puan 1 artsın. tur > 1 VE basti = 1
2. BAS ışığında basmadın: hata 1 artsın.
3. BASMA ışığında bastın: hata 1 artsın, D3 ötsün.
4. BASMA ışığında basmadın: puan 1 artsın.
5. Hata 2'den büyükse oyun bitsin: ekrana OYUN BITTI yaz, puan ve hata 0 olsun, 3 saniye bekle.

⭐ Bitince kendinden bir şey ekle.

**Tablon** (defterine çiz):

| Oyun | Puan | Hata |
|---|---|---|
| 1 |   |   |
| 2 |   |   |
| 3 |   |   |

**Düşün:** En çok hangi hatayı yaptın: erken, geç, yanlış ışık? *(Bu süreler sadece oyun içindir, deney sonucu değildir.)*

---

Takılırsan [yardım bölümüne](../../mBlock_Odevleri.md#yardim) bak.

> **Ödevini yapay zekâya yazdırma.** Takılırsan denediğin hâliyle getir. Dosyana soyadını, okulunu veya telefonunu yazma.

[⬅️ Konunun ana sayfası](../README.md) · [⬅️ Bütün mBlock ödevleri](../../mBlock_Odevleri.md)
