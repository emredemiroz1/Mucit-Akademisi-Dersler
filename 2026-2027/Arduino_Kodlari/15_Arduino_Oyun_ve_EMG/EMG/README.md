# 💪 EMG: Kasınla Oyna

[⬅️ 15. dersin ana sayfası](../README.md)

## 🎮 Oyunlar nerede?

E1 ve E2 hazırlık, **E3, E4 ve E5 oyun**.

| Sıra | Dosya | Ne işe yarar? |
|---|---|---|
| 1 | [E1_Sinyali_Gor](E1_Sinyali_Gor/E1_Sinyali_Gor.ino) | Kas sinyalini çizer, gürültünün nasıl silindiğini gösterir |
| 2 | [E2_Kas_Gucu](E2_Kas_Gucu/E2_Kas_Gucu.ino) | Titremeyi tek bir sayıya çevirir: kas gücü |
| 3 | 🐢 [**E3_Kas_Yarisi_Oyunu**](E3_Kas_Yarisi_Oyunu/E3_Kas_Yarisi_Oyunu.ino) | **Oyun:** kaplumbağayı kasınla yürüt. Ekran gerekmez |
| 4 | 🐦 [**E4_Flappy_Kus**](E4_Flappy_Kus/E4_Flappy_Kus.ino) | **Oyun:** sık yüksel, gevşet alçal. OLED ekran gerekir |
| 5 | 🌸 [**E5_Cicek_Sula**](E5_Cicek_Sula/E5_Cicek_Sula.ino) | **Oyun:** sıkınca su dökülür, çiçek büyür. OLED ekran gerekir |

## 🐢 Kaplumbağa yarışı (E3)

1. E3 dosyasını Arduino Nano'ya yükle.
2. Seri Monitör'ü aç, hızı **115200** yap.
3. Ekran "GEVSET" deyince gevşet, "SIK ve TUT" deyince sık. Oyun böylece seni tanır.
4. Bir kez **SIK - TUT - GEVŞET** yap, yarış başlasın.
5. Her SIK - TUT - GEVŞET 1 adımdır. 10. adıma ilk varan kazanır.

```
K |----K......| 4     K = kaplumbağa (sen)
T |--T........| 2     T = tavşan (bilgisayar)
```

## 🐦 Flappy kuş ve 🌸 çiçek sulama (E4, E5)

![Solda flappy kuş, sağda çiçek sulama](Ekran_Goruntusu.png)

**0,96 inç 128x64 I2C OLED ekran** bağla:

| Ekran | Kart |
|---|---|
| GND | GND |
| VCC | 5V |
| SDA | A4 |
| SCL | A5 |

Arduino IDE'de **Araçlar > Kütüphaneleri Yönet**'ten **Adafruit SSD1306** kur, sorarsa "Tümünü kur" de. Ekran bulunamazsa D13 LED'i hızlı hızlı yanıp söner: kabloları kontrol et.

- **Kuş:** Sıkınca yükselir, gevşeyince alçalır. 3 canın var.
- **Çiçek:** Sıkınca kova boşalır ve çiçek uzar. Kova bitince dolması için gevşemen gerekir, böylece kasın da dinlenir. 60 saniyede kaç çiçek?

## 🔘 Sensör yoksa

**Üç oyun da sensörsüz oynanır.** Dosyalar `EMG_VAR = false` ile gelir ve kasın yerine **D7 butonu** geçer: basmak sıkmak, bırakmak gevşetmek demektir. MaM Sense ile oynamak için bu satırı `true` yap.

## 🧹 Gürültüyü nasıl siliyoruz?

Prizdeki elektrik saniyede 50 kez dalgalanır (50 Hz) ve kas sinyaline karışır. Bu dalga 10 ms sonra ters döner. Şimdiki değer ile 10 ms önceki değerin ortalamasını alınca dalga kaybolur, kas sinyali kalır.

Saniyede 1000 okuma ve 50 Hz temizliği fikri, [MaM Sense](https://mamhightech.com/MamSense.html) üreticisinin örnek kodundan alındı ve ders için sadeleştirildi.

## 🛡️ Güvenlik

- Elektrot, gerekli **etik onay** ve **veli izni** olmadan takılmaz, sadece öğretmenle takılır.
- MaM Sense 9 V pille çalışır. Bilgisayarın şarj kablosu takılı olmaz.
- Bu bir tıbbi cihaz değildir.
