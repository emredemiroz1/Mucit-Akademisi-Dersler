# 💡 LED: mBlock Ders Örnekleri

| # | Örnek | Ne yapar? |
|---|---|---|
| 1 | [**LED Yakma**](#ornek1) | D13 ışığı yanar ve yanık kalır. |
| 2 | [**Hızlı ve Yavaş**](#ornek2) | D13 bir kez yavaş, bir kez hızlı yanıp söner. |
| 3 | [**Parlaklık**](#ornek3) | D11 ışığı 4 ayrı parlaklıkta yanar. |
| 4 | [**Işıkları Sırayla Yakma**](#ornek4) | D11, D12, D13 sırayla yanar. |
| 5 | [**Trafik Lambası**](#ornek5) | D11 kırmızı 3 saniye, D12 sarı 1 saniye, D13 yeşil 3 saniye. |

Programların hepsi **tamam ve çalışır**. Önce yükle, sonra **Dene** kısmını yap.

> 📖 İlk kez mi? Önce [mBlock dersleri](../../mBlock_Dersleri.md) sayfasına bak.

## 🔌 Bağlantı

Işıklar kartın üstünde hazır: **D11, D12, D13**. Kablo gerekmez.

<a id="ornek1"></a>

## 1. LED Yakma

D13 ışığı yanar ve yanık kalır.

📥 **[Programı indir](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/01_LED_Uygulamalari/mBlock/1_LED_Yakma.mblock)** · yüklenmezse [eski kart dosyası](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/01_LED_Uygulamalari/mBlock/1_LED_Yakma_eski_kart.mblock)

![LED Yakma blokları](1_LED_Yakma.png)

**Dene:**

- Pin 13 yerine 11 ve 12 yaz. Hangi ışık yandı?
- "yüksek" yerine "düşük" seç. Ne oldu?

<a id="ornek2"></a>

## 2. Hızlı ve Yavaş

D13 bir kez yavaş, bir kez hızlı yanıp söner.

📥 **[Programı indir](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/01_LED_Uygulamalari/mBlock/2_Hizli_Yavas.mblock)** · yüklenmezse [eski kart dosyası](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/01_LED_Uygulamalari/mBlock/2_Hizli_Yavas_eski_kart.mblock)

![Hızlı ve Yavaş blokları](2_Hizli_Yavas.png)

**Dene:**

- 0.2 yerine 0.05 yaz. Işığın yanıp söndüğünü hâlâ görebiliyor musun?

<a id="ornek3"></a>

## 3. Parlaklık

D11 ışığı 4 ayrı parlaklıkta yanar.

📥 **[Programı indir](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/01_LED_Uygulamalari/mBlock/3_Parlaklik.mblock)** · yüklenmezse [eski kart dosyası](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/01_LED_Uygulamalari/mBlock/3_Parlaklik_eski_kart.mblock)

![Parlaklık blokları](3_Parlaklik.png)

**Dene:**

- 80 yerine 10 yaz. Işık hâlâ görünüyor mu?
- Aynı şeyi pin 13 ile dene. Neden 4 ayrı parlaklık göremedin?

<a id="ornek4"></a>

## 4. Işıkları Sırayla Yakma

D11, D12, D13 sırayla yanar.

📥 **[Programı indir](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/01_LED_Uygulamalari/mBlock/4_Sirayla_Yakma.mblock)** · yüklenmezse [eski kart dosyası](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/01_LED_Uygulamalari/mBlock/4_Sirayla_Yakma_eski_kart.mblock)

![Işıkları Sırayla Yakma blokları](4_Sirayla_Yakma.png)

**Dene:**

- Sırayı tersine çevir.
- Işık gidip geri gelsin (11, 12, 13, 12).

<a id="ornek5"></a>

## 5. Trafik Lambası

D11 kırmızı 3 saniye, D12 sarı 1 saniye, D13 yeşil 3 saniye.

📥 **[Programı indir](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/01_LED_Uygulamalari/mBlock/5_Trafik_Lambasi.mblock)** · yüklenmezse [eski kart dosyası](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/01_LED_Uygulamalari/mBlock/5_Trafik_Lambasi_eski_kart.mblock)

![Trafik Lambası blokları](5_Trafik_Lambasi.png)

**Dene:**

- Yeşil bitmeden 3 kez yanıp sönsün.

---

Takılırsan [yardım bölümüne](../../mBlock_Dersleri.md#yardim) bak.

[⬅️ Konunun ana sayfası](../README.md) · [⬅️ Bütün mBlock dersleri](../../mBlock_Dersleri.md)
