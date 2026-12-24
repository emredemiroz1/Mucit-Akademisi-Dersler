# ⚙️ DC Motor: mBlock Ders Örnekleri

| # | Örnek | Ne yapar? |
|---|---|---|
| 1 | [**Tek Motor**](#ornek1) | Sol motor 2 saniye döner, 1 saniye durur. |
| 2 | [**Motor Hızı**](#ornek2) | Sol motor önce yavaş (100), sonra hızlı (220) döner, sonra durur. |
| 3 | [**Sol Sağ Testi**](#ornek3) | Önce sol motor, sonra sağ motor 2 saniye döner. |

Programların hepsi **tamam ve çalışır**. Önce yükle, sonra **Dene** kısmını yap.

> 📖 İlk kez mi? Önce [mBlock dersleri](../../mBlock_Dersleri.md) sayfasına bak.

## 🔌 Bağlantı

> ⚠️ Motorlar sürücüye, sürücü de **pile** bağlı olsun. Motoru doğrudan Arduino pinine bağlama. İlk denemede tekerleri masadan kaldır.
>
> 🔧 **Sol motor: D5 ve D6. Sağ motor: D9 ve D10.** Bir teker ters dönerse o motorun iki kablosunun yerini değiştir (pil kapalıyken).

> 🔘 Kart üstündeki **D7 butonuna** basınca başlar.

<a id="ornek1"></a>

## 1. Tek Motor

Sol motor 2 saniye döner, 1 saniye durur.

📥 **[Programı indir](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/03_DC_Motor_Uygulamalari/mBlock/1_Tek_Motor.mblock)** · yüklenmezse [eski kart dosyası](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/03_DC_Motor_Uygulamalari/mBlock/1_Tek_Motor_eski_kart.mblock)

![Tek Motor blokları](1_Tek_Motor.png)

**Dene:**

- Pin 5 "düşük", pin 6 "yüksek" olsun. Motor hangi yöne döndü?

<a id="ornek2"></a>

## 2. Motor Hızı

Sol motor önce yavaş (100), sonra hızlı (220) döner, sonra durur.

📥 **[Programı indir](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/03_DC_Motor_Uygulamalari/mBlock/2_Motor_Hizi.mblock)** · yüklenmezse [eski kart dosyası](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/03_DC_Motor_Uygulamalari/mBlock/2_Motor_Hizi_eski_kart.mblock)

![Motor Hızı blokları](2_Motor_Hizi.png)

**Dene:**

- Motor en az kaç sayısında dönmeye başlıyor? 40'tan başlayıp artır.

<a id="ornek3"></a>

## 3. Sol Sağ Testi

Önce sol motor, sonra sağ motor 2 saniye döner.

📥 **[Programı indir](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/03_DC_Motor_Uygulamalari/mBlock/3_Sol_Sag_Testi.mblock)** · yüklenmezse [eski kart dosyası](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/03_DC_Motor_Uygulamalari/mBlock/3_Sol_Sag_Testi_eski_kart.mblock)

![Sol Sağ Testi blokları](3_Sol_Sag_Testi.png)

**Dene:**

- Önce sol teker mi döndü? Dönmediyse öğretmenine söyle.
- İki motor aynı anda dönsün.

---

Takılırsan [yardım bölümüne](../../mBlock_Dersleri.md#yardim) bak.

[⬅️ Konunun ana sayfası](../README.md) · [⬅️ Bütün mBlock dersleri](../../mBlock_Dersleri.md)
