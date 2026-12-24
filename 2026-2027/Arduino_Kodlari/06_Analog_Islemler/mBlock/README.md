# 🎛️ Analog İşlemler: mBlock Ders Örnekleri

| # | Örnek | Ne yapar? |
|---|---|---|
| 1 | [**Potansiyometre Okuma**](#ornek1) | A0'daki sayıyı (0 ile 1023 arası) ekrana yazar. |
| 2 | [**Düğmeyle Parlaklık**](#ornek2) | Düğmeyi çevirdikçe D11 parlar veya kısılır. |

Programların hepsi **tamam ve çalışır**. Önce yükle, sonra **Dene** kısmını yap.

> 📖 İlk kez mi? Önce [mBlock dersleri](../../mBlock_Dersleri.md) sayfasına bak.

## 🔌 Bağlantı

**Potansiyometre (USB takılı değilken):** bir dış uç → 5V, öbür dış uç → GND, **orta uç → A0**.

> 👀 Sayıları görmek için: yükledikten sonra **Arduinoc** sekmesine geç, **Hex Receive** işaretini kaldır. [Ayrıntılı anlatım](../../mBlock_Dersleri.md#ekran)

<a id="ornek1"></a>

## 1. Potansiyometre Okuma

A0'daki sayıyı (0 ile 1023 arası) ekrana yazar.

📥 **[Programı indir](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/06_Analog_Islemler/mBlock/1_Potansiyometre_Okuma.mblock)** · yüklenmezse [eski kart dosyası](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/06_Analog_Islemler/mBlock/1_Potansiyometre_Okuma_eski_kart.mblock)

![Potansiyometre Okuma blokları](1_Potansiyometre_Okuma.png)

**Dene:**

- En küçük ve en büyük kaçı gördün?
- Düğme tam ortadayken sayı kaç?

<a id="ornek2"></a>

## 2. Düğmeyle Parlaklık

Düğmeyi çevirdikçe D11 parlar veya kısılır.

📥 **[Programı indir](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/06_Analog_Islemler/mBlock/2_Parlaklik_Ayari.mblock)** · yüklenmezse [eski kart dosyası](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/06_Analog_Islemler/mBlock/2_Parlaklik_Ayari_eski_kart.mblock)

![Düğmeyle Parlaklık blokları](2_Parlaklik_Ayari.png)

**Dene:**

- Ters çalışsın: düğme açıldıkça ışık kısılsın.

---

Takılırsan [yardım bölümüne](../../mBlock_Dersleri.md#yardim) bak.

[⬅️ Konunun ana sayfası](../README.md) · [⬅️ Bütün mBlock dersleri](../../mBlock_Dersleri.md)
