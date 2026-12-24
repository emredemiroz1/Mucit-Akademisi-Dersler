# 🌫️ MQ-2 Gaz Sensörü: mBlock Ders Örnekleri

| # | Örnek | Ne yapar? |
|---|---|---|
| 1 | [**LED Testi**](#ornek1) | Önce ışık çalışıyor mu diye bakarız: D11 yanıp söner. |
| 2 | [**Sensör Testi**](#ornek2) | Gaz sensörünün sayısını ekrana yazar. |
| 3 | [**Gaz Uyarısı**](#ornek3) | Sayı büyüdükçe daha çok ışık yanar, en sonunda alarm çalar. |
| 4 | [**Gerilim Hesabı**](#ornek4) | Sensörün sayısını volta çevirir. |

Programların hepsi **tamam ve çalışır**. Önce yükle, sonra **Dene** kısmını yap.

> 📖 İlk kez mi? Önce [mBlock dersleri](../../mBlock_Dersleri.md) sayfasına bak.

## 🔌 Bağlantı

**Bağlantı (USB takılı değilken):** A0 → A0, VCC → 5V, GND → GND.

> ⚠️ Sensör çalışırken **ısınır**, dokunma. Çakmak, gaz veya duman denemesi **yapılmaz**. Alarmı denemek için eşik sayılarını küçült. Bu bir ders deneyi, evdeki gaz alarmının yerine geçmez.

> 👀 Sayıları görmek için: yükledikten sonra **Arduinoc** sekmesine geç, **Hex Receive** işaretini kaldır. [Ayrıntılı anlatım](../../mBlock_Dersleri.md#ekran)

<a id="ornek1"></a>

## 1. LED Testi

Önce ışık çalışıyor mu diye bakarız: D11 yanıp söner.

📥 **[Programı indir](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/14_MQ2_Gaz_Sensoru_Uygulamalari/mBlock/1_LED_Testi.mblock)** · yüklenmezse [eski kart dosyası](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/14_MQ2_Gaz_Sensoru_Uygulamalari/mBlock/1_LED_Testi_eski_kart.mblock)

![LED Testi blokları](1_LED_Testi.png)

**Dene:**

- Aynı testi D12 ve D13 için yap.

<a id="ornek2"></a>

## 2. Sensör Testi

Gaz sensörünün sayısını ekrana yazar.

📥 **[Programı indir](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/14_MQ2_Gaz_Sensoru_Uygulamalari/mBlock/2_Sensor_Testi.mblock)** · yüklenmezse [eski kart dosyası](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/14_MQ2_Gaz_Sensoru_Uygulamalari/mBlock/2_Sensor_Testi_eski_kart.mblock)

![Sensör Testi blokları](2_Sensor_Testi.png)

**Dene:**

- Sensör ısınırken sayı değişiyor mu? 1 dakika boyunca izle ve yaz.

<a id="ornek3"></a>

## 3. Gaz Uyarısı

Sayı büyüdükçe daha çok ışık yanar, en sonunda alarm çalar.

📥 **[Programı indir](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/14_MQ2_Gaz_Sensoru_Uygulamalari/mBlock/3_Gaz_Uyarisi.mblock)** · yüklenmezse [eski kart dosyası](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/14_MQ2_Gaz_Sensoru_Uygulamalari/mBlock/3_Gaz_Uyarisi_eski_kart.mblock)

![Gaz Uyarısı blokları](3_Gaz_Uyarisi.png)

**Dene:**

- Temiz havada 2 veya 3 ışık yanıyorsa eşikleri büyüt.

<a id="ornek4"></a>

## 4. Gerilim Hesabı

Sensörün sayısını volta çevirir.

📥 **[Programı indir](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/14_MQ2_Gaz_Sensoru_Uygulamalari/mBlock/4_Gerilim_Hesabi.mblock)** · yüklenmezse [eski kart dosyası](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/14_MQ2_Gaz_Sensoru_Uygulamalari/mBlock/4_Gerilim_Hesabi_eski_kart.mblock)

![Gerilim Hesabı blokları](4_Gerilim_Hesabi.png)

**Dene:**

- Ekrandaki volt ile kendi hesabın aynı mı? Bir tanesini kâğıtta yap.

---

Takılırsan [yardım bölümüne](../../mBlock_Dersleri.md#yardim) bak.

[⬅️ Konunun ana sayfası](../README.md) · [⬅️ Bütün mBlock dersleri](../../mBlock_Dersleri.md)
