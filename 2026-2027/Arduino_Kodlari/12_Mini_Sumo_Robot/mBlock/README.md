# 🤼 Mini Sumo: mBlock Ders Örnekleri

| # | Örnek | Ne yapar? |
|---|---|---|
| 1 | [**Mini Sumo**](#ornek1) | Rakibi arar, görünce iter, çizgiyi görünce geri kaçar. |

Programların hepsi **tamam ve çalışır**. Önce yükle, sonra **Dene** kısmını yap.

> 📖 İlk kez mi? Önce [mBlock dersleri](../../mBlock_Dersleri.md) sayfasına bak.

## 🔌 Bağlantı

**Bağlantı (USB takılı değilken):** sol rakip sensörü → A0, sağ rakip sensörü → A1, çizgi sensörü → A2. Hepsinde VCC → 5V, GND → GND.

> ⚠️ Motorlar sürücüye, sürücü de **pile** bağlı olsun. Motoru doğrudan Arduino pinine bağlama. İlk denemede tekerleri masadan kaldır.
>
> 🔧 **Sol motor: D5 ve D6. Sağ motor: D9 ve D10.** Bir teker ters dönerse o motorun iki kablosunun yerini değiştir (pil kapalıyken).

> 🔘 Kart üstündeki **D7 butonuna** basınca başlar. 5 saniye sonra hareket eder.

<a id="ornek1"></a>

## 1. Mini Sumo

Rakibi arar, görünce iter, çizgiyi görünce geri kaçar.

📥 **[Programı indir](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/12_Mini_Sumo_Robot/mBlock/1_Mini_Sumo.mblock)** · yüklenmezse [eski kart dosyası](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/12_Mini_Sumo_Robot/mBlock/1_Mini_Sumo_eski_kart.mblock)

![Mini Sumo blokları](1_Mini_Sumo.png)

**Dene:**

- Rakip görmeyince sağa değil sola dönerek arasın.
- Hangi hız daha iyi itiyor: 150 mi, 200 mü?

---

Takılırsan [yardım bölümüne](../../mBlock_Dersleri.md#yardim) bak.

[⬅️ Konunun ana sayfası](../README.md) · [⬅️ Bütün mBlock dersleri](../../mBlock_Dersleri.md)
