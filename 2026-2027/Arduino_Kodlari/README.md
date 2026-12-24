# 🚀 MuciTech ile 2026–2027 Robotik Kodlama

**Eski adıyla RoboMer**, yeni adıyla **MuciTech** geliştirme kartımızda kod yazarak gerçek mühendislik konularını öğreniyoruz. Her bölümde parça fotoğrafları, iç yapının bilimi, kullanılan gerçek Arduino komutları ve kendi deneyin var.

![Gerçek elektronik parçalar: LED anot ve katot](https://commons.wikimedia.org/wiki/Special:FilePath/LED_leads.png)

*📷 Gerçek LED bağlantıları: [QuodScripsiScripsi, Wikimedia Commons](https://commons.wikimedia.org/wiki/File:LED_leads.png) · [CC0](https://creativecommons.org/publicdomain/zero/1.0/).*

> 🧩 **mBlock kullanıyorsan:** [derslerin bloklu hâli](mBlock_Dersleri.md) · [ev ödevleri](mBlock_Odevleri.md)

## 🧩 21 konu, 48 Arduino uygulaması

| Ders / fotoğraflı README | Uygulama sayısı |
|---|---:|
| [💡 LED ve ışık: anot, katot, PWM](01_LED_Uygulamalari/README.md) | 5 |
| [🎵 Buzzer: aktif, pasif, frekans](02_Buzzer_Uygulamalari/README.md) | 2 |
| [⚙️ DC motor: elektromanyetizma](03_DC_Motor_Uygulamalari/README.md) | 2 |
| [🦾 Servo ve step motor: açı, geri besleme](04_Servo_ve_Step_Motor/README.md) | 2 |
| [🔘 Buton: pull-up ve pull-down](05_Buton_ve_Dijital_Giris/README.md) | 2 |
| [📊 Potansiyometre, ADC ve PWM](06_Analog_Islemler/README.md) | 2 |
| [🎮 mBlock ve seri komutlar](07_mBlock_Oyun_Uygulamalari/README.md) | 1 |
| [🤖 Tekerleklerle hareket ve dönüş](08_Robot_Hareketleri/README.md) | 1 |
| [🛣️ Kızılötesi çizgi algılama](09_Cizgi_Sensoru_Uygulamalari/README.md) | 2 |
| [📏 Analog mesafe sensörü ve engel](10_Mesafe_Sensoru_Uygulamalari/README.md) | 1 |
| [🧭 Sağ duvar takibi ve algoritma](11_Labirent_Robot/README.md) | 1 |
| [🏁 Mini sumo ve sınır algılama](12_Mini_Sumo_Robot/README.md) | 1 |
| [📱 Bluetooth ile uzaktan robot kontrolü](13_Bluetooth_Kontrollu_Robot/README.md) · [🏠 ev ödevi](13_Bluetooth_Kontrollu_Robot/Odev/README.md) | 1 |
| [🔬 MQ-2 metal oksit gaz sensörü](14_MQ2_Gaz_Sensoru_Uygulamalari/README.md) | 4 |
| [🕹️ Arduino ile oyun: buton, anahtar ve kas sinyali (EMG)](15_Arduino_Oyun_ve_EMG/README.md) · [🏠 ev ödevleri](15_Arduino_Oyun_ve_EMG/Odev/README.md) | 15 |
| [🧊 Processing ile 3B oyun: 6 ders örneği, 1 oyun, 4 ev ödevi](16_Processing_3B_Oyun/README.md) | Bilgisayarda |
| [💧 Su ölçme: akış sensörü, 3 ev ödevi](17_Su_Olcme/README.md) | 1 |
| [💡 Işık ve refleks: fototransistör, 2 ev ödevi](18_Isik_ve_Refleks/README.md) | 1 |
| [🎛️ Potansiyometre ve uyarı: eşik, bekleme, VE / VEYA, 4 ev ödevi](19_Potansiyometre_ve_Uyari/README.md) | 1 |
| [📐 Eğim ve sarsıntı: MPU-6050, 5 ev ödevi](20_Egim_ve_Sarsinti/README.md) | 2 |
| [🌡️ Sıcaklık ve havalandırma: DHT11 / DHT22, 4 ev ödevi](21_Sicaklik_ve_Havalandirma/README.md) | 1 |
| [🚀 ESP32 ile 6 ek proje](ESP32_Projeleri/README.md) | 6 |

**Toplam 54 kod uygulaması!** Her uygulama klasöründe bir `.ino` ve çocuklara yönelik ayrı bir **README.md** bulunur. 15. konuda ve 17–21. konularda uygulamalar için ortak rehber vardır, yarım bırakılmış ev ödevleri sayıya katılmadı. 16. konunun Processing dosyaları (`.pde`) bilgisayarda çalıştığı için bu sayıya katılmadı.

## 🔌 MuciTech (eski RoboMer) pin rehberi

| Kartın elemanı | Koddaki pin | Bilmem gereken |
|---|---|---|
| 💡 Hazır LED'ler | **D11, D12, D13** | Kodlarımızda HIGH ile yanar |
| 🎵 Buzzer | **D3** | Kullanılan buzzerın aktif/pasif türünü denetle |
| ⚙️ Sağ motor sürücüsü | **D5, D6** | PWM ve yön kontrolü |
| ⚙️ Sol motor sürücüsü | **D9, D10** | PWM ve yön kontrolü |
| 🔘 Basmalı buton | **D7** | **INPUT_PULLUP**: basılı 0, bırakılmış 1 |
| 🎚️ Anahtar | **D2** | **INPUT_PULLUP** ile okunur, bıraktığın konumda kalır |

> **Önemli:** Kartımızda anahtar **D2**, buton **D7** pinindedir. Ders notları ve kod örnekleri bu pinleri kullanır.

## 🔘 MuciTech'in pull-up butonu neden basınca 0 gönderir?

![Pull-up ile pull-down butonun gerçek elektrik bağlantı prensipleri](05_Buton_ve_Dijital_Giris/gorseller/pull-up-pull-down.svg)

| Durum | Pull-up (MuciTech D7) | Pull-down (farklı devre) |
|---|---|---|
| Basılmıyor | **HIGH = 1** | **LOW = 0** |
| Basılıyor | **LOW = 0** | **HIGH = 1** |

Pull-up direnci giriş ucunu **VCC'ye**, pull-down direnci **GND'ye** çeker. Butona bastığımızda giriş diğer raya bağlanır. Bu nedenle **0/1'in anlamı yazdığımız koddan önce devre bağlantısına bağlıdır**. [Butonun fotoğrafı ve ayrıntılı dersini aç](05_Buton_ve_Dijital_Giris/README.md).

## 🎯 3 adımda öğren

1. İlgini çeken **fotoğraflı dersin README'sini** oku.
2. Altındaki uygulama bağlantısına gir; kodu okumadan önce ne yapacağını tahmin et.
3. Deneyle, bir değeri değiştir, sonucu gözlemle ve **nedenini açıklamaya çalış**.

> ⚠️ **Güvenlik:** Kablolamayı enerji kapalıyken değiştir. LED'e uygun akım sınırlama direnci kullan; motorları Arduino pinlerine doğrudan bağlama; ESP32'nin 3,3 V giriş sınırlarını aşma. Gaz sensörünü gerçek gaz alarmı yerine kullanma.

[⬅️ 2026–2027 dönemi ana sayfasına dön](../README.md) · [📚 Öğrenci ders notları](../Ders_Notlari/README.md)


📸 [Gerçek fotoğrafların yazar, kaynak ve Creative Commons lisans bilgileri](../GORSEL_KAYNAKLARI.md)
