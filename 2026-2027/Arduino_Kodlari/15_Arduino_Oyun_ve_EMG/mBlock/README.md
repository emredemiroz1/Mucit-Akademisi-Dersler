# 🎮 Arduino ile Oyun: mBlock Ders Örnekleri

| # | Örnek | Ne yapar? |
|---|---|---|
| 1 | [**Pin Testi**](#ornek1) | Buton ve anahtarın 0 mı 1 mi olduğunu ekrana yazar. |
| 2 | [**Buton ve LED**](#ornek2) | Butona basınca D13 yanar. |
| 3 | [**Anahtar ile Mod**](#ornek3) | Anahtar açıksa hızlı (zor), kapalıysa yavaş (kolay) yanıp söner. Butona basılı tut. |
| 4 | [**Buton Sayacı**](#ornek4) | Her basış 1 puan. |
| 5 | [**Refleks Oyunu**](#ornek5) | Butona bas, D11 yanar: hazır ol. D13 yanınca hemen bas! Anahtar açıksa zor. |
| 6 | [**Işığı Yakala**](#ornek6) | Işık gidip gelir. D12 yanarken bas! 3 canın var. |
| 7 | [**Kaç Kez Yandı?**](#ornek7) | D13'ün kaç kez yandığını say. D11 yanınca o kadar bas. |
| 8 | [**Tam 5 Saniye**](#ornek8) | Bas, içinden say, tam 5. saniyede yine bas. Anahtar kapalıysa D11 ilk 3 saniye ipucu verir. |
| 9 | [**Hızlı Parmak**](#ornek9) | İki kişilik: sürede en çok basan kazanır. Anahtar kapalı 5, açık 10 saniye. |
| 10 | [**Engelden Zıpla (ışıklı)**](#ornek10) | Engel D11, D12, D13 diye sana gelir. D13 yanınca hemen bas ve zıpla! Erken basarsan engele çarparsın. |

Programların hepsi **tamam ve çalışır**. Önce yükle, sonra **Dene** kısmını yap.

> 📖 İlk kez mi? Önce [mBlock dersleri](../../mBlock_Dersleri.md) sayfasına bak.

## 🔌 Bağlantı

Buton **D7**, anahtar **D2**, buzzer **D3**, ışıklar **D11, D12, D13** kartın üstünde hazır. Kablo gerekmez.

> 👀 Sayıları görmek için: yükledikten sonra **Arduinoc** sekmesine geç, **Hex Receive** işaretini kaldır. [Ayrıntılı anlatım](../../mBlock_Dersleri.md#ekran)

<a id="ornek1"></a>

## 1. Pin Testi

Buton ve anahtarın 0 mı 1 mi olduğunu ekrana yazar.

📥 **[Programı indir](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/15_Arduino_Oyun_ve_EMG/mBlock/1_Pin_Testi.mblock)** · yüklenmezse [eski kart dosyası](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/15_Arduino_Oyun_ve_EMG/mBlock/1_Pin_Testi_eski_kart.mblock)

![Pin Testi blokları](1_Pin_Testi.png)

**Dene:**

- Butona basınca sayı kaç oluyor?

<a id="ornek2"></a>

## 2. Buton ve LED

Butona basınca D13 yanar.

📥 **[Programı indir](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/15_Arduino_Oyun_ve_EMG/mBlock/2_Buton_ve_LED.mblock)** · yüklenmezse [eski kart dosyası](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/15_Arduino_Oyun_ve_EMG/mBlock/2_Buton_ve_LED_eski_kart.mblock)

![Buton ve LED blokları](2_Buton_ve_LED.png)

**Dene:**

- Işık yanarken buzzer da ötsün.

<a id="ornek3"></a>

## 3. Anahtar ile Mod

Anahtar açıksa hızlı (zor), kapalıysa yavaş (kolay) yanıp söner. Butona basılı tut.

📥 **[Programı indir](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/15_Arduino_Oyun_ve_EMG/mBlock/3_Anahtar_ile_Mod.mblock)** · yüklenmezse [eski kart dosyası](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/15_Arduino_Oyun_ve_EMG/mBlock/3_Anahtar_ile_Mod_eski_kart.mblock)

![Anahtar ile Mod blokları](3_Anahtar_ile_Mod.png)

**Dene:**

- Zor modda D13 yerine D11 yansın.

<a id="ornek4"></a>

## 4. Buton Sayacı

Her basış 1 puan.

📥 **[Programı indir](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/15_Arduino_Oyun_ve_EMG/mBlock/4_Buton_Sayaci.mblock)** · yüklenmezse [eski kart dosyası](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/15_Arduino_Oyun_ve_EMG/mBlock/4_Buton_Sayaci_eski_kart.mblock)

![Buton Sayacı blokları](4_Buton_Sayaci.png)

**Dene:**

- "olana kadar bekle" bloğunu çıkar. Puana ne oldu?
- 10 puanda ekrana KAZANDIN yazsın.

<a id="ornek5"></a>

## 5. Refleks Oyunu

Butona bas, D11 yanar: hazır ol. D13 yanınca hemen bas! Anahtar açıksa zor.

📥 **[Programı indir](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/15_Arduino_Oyun_ve_EMG/mBlock/5_Refleks_Oyunu.mblock)** · yüklenmezse [eski kart dosyası](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/15_Arduino_Oyun_ve_EMG/mBlock/5_Refleks_Oyunu_eski_kart.mblock)

![Refleks Oyunu blokları](5_Refleks_Oyunu.png)

**Dene:**

- Süre sınırlarını değiştir, arkadaşınla yarış.

<a id="ornek6"></a>

## 6. Işığı Yakala

Işık gidip gelir. D12 yanarken bas! 3 canın var.

📥 **[Programı indir](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/15_Arduino_Oyun_ve_EMG/mBlock/6_Isigi_Yakala.mblock)** · yüklenmezse [eski kart dosyası](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/15_Arduino_Oyun_ve_EMG/mBlock/6_Isigi_Yakala_eski_kart.mblock)

![Işığı Yakala blokları](6_Isigi_Yakala.png)

**Dene:**

- Can sayısını 5 yap.
- Doğru basınca 2 puan versin.

<a id="ornek7"></a>

## 7. Kaç Kez Yandı?

D13'ün kaç kez yandığını say. D11 yanınca o kadar bas.

📥 **[Programı indir](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/15_Arduino_Oyun_ve_EMG/mBlock/7_Kac_Kez_Yandi.mblock)** · yüklenmezse [eski kart dosyası](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/15_Arduino_Oyun_ve_EMG/mBlock/7_Kac_Kez_Yandi_eski_kart.mblock)

![Kaç Kez Yandı? blokları](7_Kac_Kez_Yandi.png)

**Dene:**

- Işık en fazla 5 kez yanıyor. Bunu 8 yap.

<a id="ornek8"></a>

## 8. Tam 5 Saniye

Bas, içinden say, tam 5. saniyede yine bas. Anahtar kapalıysa D11 ilk 3 saniye ipucu verir.

📥 **[Programı indir](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/15_Arduino_Oyun_ve_EMG/mBlock/8_Bes_Saniye.mblock)** · yüklenmezse [eski kart dosyası](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/15_Arduino_Oyun_ve_EMG/mBlock/8_Bes_Saniye_eski_kart.mblock)

![Tam 5 Saniye blokları](8_Bes_Saniye.png)

**Dene:**

- Hedefi 10 saniye yap.
- Arkadaşınla 3'er kez dene, hatalarınızın ortalamasını bul.

<a id="ornek9"></a>

## 9. Hızlı Parmak

İki kişilik: sürede en çok basan kazanır. Anahtar kapalı 5, açık 10 saniye.

📥 **[Programı indir](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/15_Arduino_Oyun_ve_EMG/mBlock/9_Hizli_Parmak.mblock)** · yüklenmezse [eski kart dosyası](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/15_Arduino_Oyun_ve_EMG/mBlock/9_Hizli_Parmak_eski_kart.mblock)

![Hızlı Parmak blokları](9_Hizli_Parmak.png)

**Dene:**

- 3. oyuncuyu ekle, ışığı D12 olsun.

<a id="ornek10"></a>

## 10. Engelden Zıpla (ışıklı)

Engel D11, D12, D13 diye sana gelir. D13 yanınca hemen bas ve zıpla! Erken basarsan engele çarparsın.

📥 **[Programı indir](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/15_Arduino_Oyun_ve_EMG/mBlock/10_Engelden_Zipla.mblock)** · yüklenmezse [eski kart dosyası](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/15_Arduino_Oyun_ve_EMG/mBlock/10_Engelden_Zipla_eski_kart.mblock)

![Engelden Zıpla (ışıklı) blokları](10_Engelden_Zipla.png)

**Dene:**

- Can sayısını değiştir.
- Engel bazen daha uzun beklesin (rastgele).

---

Takılırsan [yardım bölümüne](../../mBlock_Dersleri.md#yardim) bak.

[⬅️ Konunun ana sayfası](../README.md) · [⬅️ Bütün mBlock dersleri](../../mBlock_Dersleri.md)
