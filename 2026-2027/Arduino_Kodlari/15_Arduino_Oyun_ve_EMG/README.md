# 🎮 Arduino ile Oyun Yapıyoruz: Butondan Kas Sinyaline

Butondan başlayıp kasımızla oynanan bir oyuna varıyoruz. Ortaokul seviyesi, Arduino IDE, ek kütüphane gerekmez.

## Karttaki parçalar (MuciTech / Arduino Nano)

| Pin | Parça | Ne işe yarar? |
|---|---|---|
| D2 | Anahtar | Bıraktığın yerde kalır, mod seçer |
| D7 | Buton | Bastığın sürece çalışır (basınca `0` okunur) |
| D3 | Buzzer | Ses çıkarır |
| D11, D12, D13 | LED | Işık verir |
| A7 | EMG girişi | Kas sinyalini okur |

[⬅️ Tüm 2026–2027 Arduino dersleri](../README.md)

## 1. Bölüm: Buton ve anahtarla oyun (`Ders` klasörü)

| Örnek | Ne yapar? | Ne öğreniriz? |
|---|---|---|
| 01_Pin_Testi | Pinleri ekranda gösterir | `digitalRead`, 0 ve 1 |
| 02_Buton_ve_LED | Basınca ışık yanar | `if / else` |
| 03_Anahtar_ile_Mod | Anahtar hızı seçer | Değişken, buton ve anahtar farkı |
| 04_Buton_Sayaci | Her basış 1 puan | Puan, bir basışı bir kez saymak |
| 05_Refleks_Oyunu | Işık yanınca hemen bas | `random`, `millis` |
| 06_Isigi_Yakala | D12 yanarken bas | Puan, can, seviye |
| 07_Kac_Kez_Yandi | Işığı say, o kadar bas | `for` döngüsü, hafıza |
| 08_Bes_Saniye | Tam 5. saniyede bas | Süre ölçmek, hata hesabı |
| 09_Hizli_Parmak | İki kişilik: kim daha çok basacak? | Fonksiyon yazmak |
| 10_Engelden_Zipla | Seri Monitör'de engelden zıpla | Çarpışma kontrolü |

Her dosyanın başında kısa bir açıklama ve bir **GÖREV** var.

## 2. Bölüm: Kasla oyun (`EMG` klasörü)

```
KAS  ->  ELEKTROT  ->  MaM SENSE  ->  A7 PİNİ  ->  KAS GÜCÜ  ->  KARAR  ->  OYUN
elektrik  deriden      sinyali        sayıya       gürültüyü sil gerçekten  kaplumbağa
üretir    alır         büyütür        çevirir      titremeyi ölç sıktı mı?  ilerler
```

| Örnek | Ne yapar? |
|---|---|
| [E1_Sinyali_Gor](EMG/E1_Sinyali_Gor/E1_Sinyali_Gor.ino) | Hazırlık: kas sinyalini Seri Çizici'de çizer |
| [E2_Kas_Gucu](EMG/E2_Kas_Gucu/E2_Kas_Gucu.ino) | Hazırlık: titremeyi tek bir sayıya çevirir |
| 🎮 [**E3_Kas_Yarisi_Oyunu**](EMG/E3_Kas_Yarisi_Oyunu/E3_Kas_Yarisi_Oyunu.ino) | **OYUN BU:** kaplumbağayı kasınla yürüt, tavşanı geç! |

Oyunun nasıl oynandığı: [EMG klasörünün rehberi](EMG/README.md)

E2 ve E3 başlangıçta **D7 butonuyla** çalışır (`EMG_VAR = false`). Sensöre geçmek için bu satırı `true` yapın.

**Kural A ve Kural B:** Kural A, güç 70'i her geçtiğinde sayar, bu yüzden kısacık kasılmalar da sayılır. Kural B önce sıkmayı, sonra gevşemeyi bekler. Yarış sonunda ikisi yan yana yazılır.

E3 oyun ve anlatım içindir. Deney ölçümünde ayrı ölçüm kodu kullanılır.

## Güvenlik

- Elektrot, gerekli **etik onay** ve **veli izni** olmadan takılmaz.
- Elektrot sadece öğretmen gözetiminde takılır. Evde denemeyin.
- MaM Sense 9 V pille çalışır. Bilgisayarın şarj kablosu takılı olmaz.
- Bu bir tıbbi cihaz değildir.

## Yükleme

1. Araçlar > Kart > **Arduino Nano**
2. Araçlar > İşlemci > **ATmega328P** (hata verirse **Old Bootloader**)
3. Araçlar > Port > kartın portu, sonra **Yükle**
4. Seri Monitör hızı: `Ders` için **9600**, `EMG` için **115200**
