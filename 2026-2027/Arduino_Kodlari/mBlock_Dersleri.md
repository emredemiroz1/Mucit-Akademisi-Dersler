# 🧩 mBlock ile Dersler

Arduino derslerinin **bloklu hâli**. Konunu seç, programı indir, mBlock'ta aç, kartına yükle.

🏠 Ödev mi arıyorsun? [mBlock ile ev ödevleri](mBlock_Odevleri.md)

## 📚 Konular

| Konu | Ders | Örnekler |
|---|---|---|
| 1 | 💡 [**LED**](01_LED_Uygulamalari/mBlock/README.md) | LED Yakma · Hızlı ve Yavaş · Parlaklık · Işıkları Sırayla Yakma · Trafik Lambası |
| 2 | 🔊 [**Buzzer**](02_Buzzer_Uygulamalari/mBlock/README.md) | Buzzer Ötsün · Do Mi Sol |
| 3 | ⚙️ [**DC Motor**](03_DC_Motor_Uygulamalari/mBlock/README.md) | Tek Motor · Motor Hızı · Sol Sağ Testi |
| 4 | 🦾 [**Servo ve Step Motor**](04_Servo_ve_Step_Motor/mBlock/README.md) | Servo Açıları · Step Motor |
| 5 | 🔘 [**Buton ve Anahtar**](05_Buton_ve_Dijital_Giris/mBlock/README.md) | Buton ve LED · Anahtar ve LED |
| 6 | 🎛️ [**Analog İşlemler**](06_Analog_Islemler/mBlock/README.md) | Potansiyometre Okuma · Düğmeyle Parlaklık |
| 7 | ⌨️ [**Klavyeden Kontrol**](07_mBlock_Oyun_Uygulamalari/mBlock/README.md) | Klavyeden LED |
| 8 | 🤖 [**Robot Hareketleri**](08_Robot_Hareketleri/mBlock/README.md) | Robot Hareketleri |
| 9 | ➰ [**Çizgi Sensörü**](09_Cizgi_Sensoru_Uygulamalari/mBlock/README.md) | Çizgi Sensörü Okuma · Çizgide Duran Robot |
| 10 | 🚧 [**Mesafe Sensörü**](10_Mesafe_Sensoru_Uygulamalari/mBlock/README.md) | Engelden Kaçan Robot |
| 11 | 🧭 [**Labirent Robotu**](11_Labirent_Robot/mBlock/README.md) | Sağ Duvarı Takip Et |
| 12 | 🤼 [**Mini Sumo**](12_Mini_Sumo_Robot/mBlock/README.md) | Mini Sumo |
| 13 | 📱 [**Bluetooth Robot**](13_Bluetooth_Kontrollu_Robot/mBlock/Dersler.md) | Robot Kumandası · Bluetooth Robot |
| 14 | 🌫️ [**MQ-2 Gaz Sensörü**](14_MQ2_Gaz_Sensoru_Uygulamalari/mBlock/README.md) | LED Testi · Sensör Testi · Gaz Uyarısı · Gerilim Hesabı |
| 15 | 🎮 [**Arduino ile Oyun**](15_Arduino_Oyun_ve_EMG/mBlock/README.md) | Pin Testi · Buton ve LED · Anahtar ile Mod · Buton Sayacı · Refleks Oyunu · Işığı Yakala · Kaç Kez Yandı? · Tam 5 Saniye · Hızlı Parmak · Engelden Zıpla |
| 16 | 🕹️ [**3B Oyunun Kumandası**](16_Processing_3B_Oyun/mBlock/README.md) | 3B Oyunun Kumandası |
| 17 | 💧 [**Su Ölçme**](17_Su_Olcme/mBlock/README.md) | Darbe Say |
| 18 | 💡 [**Işık ve Refleks**](18_Isik_ve_Refleks/mBlock/README.md) | Işık Oku |
| 19 | 🎛️ [**Potansiyometre ve Uyarı**](19_Potansiyometre_ve_Uyari/mBlock/README.md) | Kadran Oku |
| 20 | 📐 [**Eğim ve Sarsıntı**](20_Egim_ve_Sarsinti/mBlock/README.md) | Eğim Oku, Sarsıntı Oku (hazır kod) |
| 21 | 🌡️ [**Sıcaklık ve Havalandırma**](21_Sicaklik_ve_Havalandirma/mBlock/README.md) | Sıcaklık Oku (hazır kod) |

> 💻 3B oyunların kendisi (16. konu) ve OLED ekranlı oyunlar bloklarla yapılamıyor, onlar yazılı kod.

## 🔌 Kartımızda ne nerede?

| Pin | Parça |
|---|---|
| D11, D12, D13 | Işıklar |
| D3 | Buzzer |
| D2 | Anahtar |
| D7 | Buton |
| **D5, D6** | **Sol motor** |
| **D9, D10** | **Sağ motor** |

## 🛠️ Nasıl çalıştırırım?

1. Konu sayfasında **Programı indir** yazısına bas.
2. mBlock'ta **Dosya > Bilgisayarınızdan açın** ile inen dosyayı aç.
3. Kartını USB ile tak, bağlan, mod **Yükle** olsun, **yükle**.

> 💡 mBlock bilgisayarında yoksa tarayıcıdan da açılır: [ide.mblock.cc](https://ide.mblock.cc)

## 🩷 Pembe bloklar ne?

Robot programlarında `ileri`, `geri`, `saga_don`, `dur` gibi **pembe** bloklar göreceksin. Bunları biz yaptık. İçlerinde 4 tane PWM bloğu var, ana programın sağında duruyorlar. Sen de **Bloklarım** bölümünden kendi bloğunu yapabilirsin.

<a id="ekran"></a>

## 👀 Kartın yazdığı sayıları nasıl görürüm?

1. Önce **Bloklar** sekmesindeyken programı yükle.
2. Sağ üstten **Arduinoc** sekmesine geç. Kartın yazdıkları alttaki kutuda görünür.
3. **Hex Receive** kutusunun işaretini kaldır, yoksa garip sayılar görürsün.
4. Yeniden yüklemeden önce **Bloklar** sekmesine geri dön.

<a id="yardim"></a>

## 🆘 Çalışmıyorsa

| Ne oldu? | Ne yapayım? |
|---|---|
| İlk yüklemede hata verdi | **Eski kart dosyası**nı indir, hep onu kullan |
| Kart görünmüyor | USB kablosunu çıkar tak, mBlock'ta yeniden bağlan |
| Robot hareket etmiyor | D7 butonuna bastın mı? Pil açık mı? |
| Bir teker ters dönüyor | Pil kapalıyken o motorun iki kablosunun yerini değiştir |
| Butona basmadan çalışıyor | En baştaki "pin 7 çıkış yüksek" bloğu duruyor mu? |
| Garip sayılar geliyor | **Hex Receive** işaretini kaldır. Hız sorulursa **115200** seç |

> ⚠️ Kabloları hep **USB ve pil takılı değilken** tak ve çıkar.

[⬅️ Tüm 2026–2027 Arduino dersleri](README.md)
