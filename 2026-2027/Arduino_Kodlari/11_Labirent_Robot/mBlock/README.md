# 🧭 Labirent Robotu: mBlock Ders Örnekleri

| # | Örnek | Ne yapar? |
|---|---|---|
| 1 | [**Sağ Duvarı Takip Et**](#ornek1) | Robot sağındaki duvara göre yolunu bulur. |

Programların hepsi **tamam ve çalışır**. Önce yükle, sonra **Dene** kısmını yap.

> 📖 İlk kez mi? Önce [mBlock dersleri](../../mBlock_Dersleri.md) sayfasına bak.

## 🔌 Bağlantı

**Bağlantı (USB takılı değilken):** ön sensör → A0, sağ sensör → A1. İkisinde de VCC → 5V, GND → GND.

> ⚠️ Motorlar sürücüye, sürücü de **pile** bağlı olsun. Motoru doğrudan Arduino pinine bağlama. İlk denemede tekerleri masadan kaldır.
>
> 🔧 **Sol motor: D5 ve D6. Sağ motor: D9 ve D10.** Bir teker ters dönerse o motorun iki kablosunun yerini değiştir (pil kapalıyken).

> 🔘 Kart üstündeki **D7 butonuna** basınca başlar.

<a id="ornek1"></a>

## 1. Sağ Duvarı Takip Et

Robot sağındaki duvara göre yolunu bulur.

📥 **[Programı indir](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/11_Labirent_Robot/mBlock/1_Sag_Duvar_Takip.mblock)** · yüklenmezse [eski kart dosyası](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/11_Labirent_Robot/mBlock/1_Sag_Duvar_Takip_eski_kart.mblock)

![Sağ Duvarı Takip Et blokları](1_Sag_Duvar_Takip.png)

**Dene:**

- 450 ve 190 sayılarını değiştir. Robot duvara ne kadar yakın gidiyor?

---

Takılırsan [yardım bölümüne](../../mBlock_Dersleri.md#yardim) bak.

[⬅️ Konunun ana sayfası](../README.md) · [⬅️ Bütün mBlock dersleri](../../mBlock_Dersleri.md)
