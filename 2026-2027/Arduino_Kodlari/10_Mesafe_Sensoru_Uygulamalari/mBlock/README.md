# 🚧 Mesafe Sensörü: mBlock Ders Örnekleri

| # | Örnek | Ne yapar? |
|---|---|---|
| 1 | [**Engelden Kaçan Robot**](#ornek1) | Önü boşsa düz gider, engel görünce sağa döner. |

Programların hepsi **tamam ve çalışır**. Önce yükle, sonra **Dene** kısmını yap.

> 📖 İlk kez mi? Önce [mBlock dersleri](../../mBlock_Dersleri.md) sayfasına bak.

## 🔌 Bağlantı

**Bağlantı (USB takılı değilken):** sensörün çıkışı → A0, VCC → 5V, GND → GND. (analog kızılötesi mesafe sensörü)

> ⚠️ Motorlar sürücüye, sürücü de **pile** bağlı olsun. Motoru doğrudan Arduino pinine bağlama. İlk denemede tekerleri masadan kaldır.
>
> 🔧 **Sol motor: D5 ve D6. Sağ motor: D9 ve D10.** Bir teker ters dönerse o motorun iki kablosunun yerini değiştir (pil kapalıyken).

> 🔘 Kart üstündeki **D7 butonuna** basınca başlar.

<a id="ornek1"></a>

## 1. Engelden Kaçan Robot

Önü boşsa düz gider, engel görünce sağa döner.

📥 **[Programı indir](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/10_Mesafe_Sensoru_Uygulamalari/mBlock/1_Engelden_Kac.mblock)** · yüklenmezse [eski kart dosyası](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/10_Mesafe_Sensoru_Uygulamalari/mBlock/1_Engelden_Kac_eski_kart.mblock)

![Engelden Kaçan Robot blokları](1_Engelden_Kac.png)

**Dene:**

- 300 sayısını 200 ve 400 yap. Robot engele ne kadar yaklaştı?
- Dönmeden önce biraz geri gitsin.

---

Takılırsan [yardım bölümüne](../../mBlock_Dersleri.md#yardim) bak.

[⬅️ Konunun ana sayfası](../README.md) · [⬅️ Bütün mBlock dersleri](../../mBlock_Dersleri.md)
