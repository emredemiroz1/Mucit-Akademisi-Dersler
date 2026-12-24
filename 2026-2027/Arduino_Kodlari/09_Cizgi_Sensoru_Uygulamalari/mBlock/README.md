# ➰ Çizgi Sensörü: mBlock Ders Örnekleri

| # | Örnek | Ne yapar? |
|---|---|---|
| 1 | [**Çizgi Sensörü Okuma**](#ornek1) | A0'daki çizgi sensörünün sayısını ekrana yazar. |
| 2 | [**Çizgide Duran Robot**](#ornek2) | Robot düz gider, siyah çizgiyi görünce durur. |

Programların hepsi **tamam ve çalışır**. Önce yükle, sonra **Dene** kısmını yap.

> 📖 İlk kez mi? Önce [mBlock dersleri](../../mBlock_Dersleri.md) sayfasına bak.

## 🔌 Bağlantı

**Bağlantı (USB takılı değilken):** sensörün çıkışı → A0, VCC → 5V, GND → GND.

> ⚠️ Motorlar sürücüye, sürücü de **pile** bağlı olsun. Motoru doğrudan Arduino pinine bağlama. İlk denemede tekerleri masadan kaldır.
>
> 🔧 **Sol motor: D5 ve D6. Sağ motor: D9 ve D10.** Bir teker ters dönerse o motorun iki kablosunun yerini değiştir (pil kapalıyken).

> 🔘 Kart üstündeki **D7 butonuna** basınca başlar. (Çizgide Duran Robot)

> 👀 Sayıları görmek için: yükledikten sonra **Arduinoc** sekmesine geç, **Hex Receive** işaretini kaldır. [Ayrıntılı anlatım](../../mBlock_Dersleri.md#ekran)

<a id="ornek1"></a>

## 1. Çizgi Sensörü Okuma

A0'daki çizgi sensörünün sayısını ekrana yazar.

📥 **[Programı indir](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/09_Cizgi_Sensoru_Uygulamalari/mBlock/1_Cizgi_Okuma.mblock)** · yüklenmezse [eski kart dosyası](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/09_Cizgi_Sensoru_Uygulamalari/mBlock/1_Cizgi_Okuma_eski_kart.mblock)

![Çizgi Sensörü Okuma blokları](1_Cizgi_Okuma.png)

**Dene:**

- Beyazda kaç, siyahta kaç yazıyor? İkisinin ortası senin **eşiğin**.

<a id="ornek2"></a>

## 2. Çizgide Duran Robot

Robot düz gider, siyah çizgiyi görünce durur.

📥 **[Programı indir](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/09_Cizgi_Sensoru_Uygulamalari/mBlock/2_Cizgide_Dur.mblock)** · yüklenmezse [eski kart dosyası](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/09_Cizgi_Sensoru_Uygulamalari/mBlock/2_Cizgide_Dur_eski_kart.mblock)

![Çizgide Duran Robot blokları](2_Cizgide_Dur.png)

**Dene:**

- 500 yerine bir önceki programda bulduğun eşiği yaz.
- Çizgide durunca buzzer ötsün.

---

Takılırsan [yardım bölümüne](../../mBlock_Dersleri.md#yardim) bak.

[⬅️ Konunun ana sayfası](../README.md) · [⬅️ Bütün mBlock dersleri](../../mBlock_Dersleri.md)
