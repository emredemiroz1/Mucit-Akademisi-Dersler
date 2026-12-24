# 🧩 mBlock ile Ev Ödevleri

Arduino IDE bilmiyorsan sorun değil. Buradaki ödevler **bloklarla** yapılır. Her programın yarısı hazır, eksik yerleri sen tamamlarsın.

📚 Ders örneklerinin bloklu hâli: [mBlock ile dersler](mBlock_Dersleri.md)

## 📋 Ödevler

Sadece öğretmeninin sana verdiği ödevi yap.

| Konu | Ödev | Ne yapacaksın? | Gereken |
|---|---|---|---|
| 📱 Gemi Kumandası | [**Gemi Kumandası**](13_Bluetooth_Kontrollu_Robot/mBlock/README.md#odev1) | F, S, L, R harflerine anlam ver | Sadece kart |
| 💧 Su Ölçme | [**Üfleme Ölçer**](17_Su_Olcme/mBlock/README.md#odev1) | Sensöre üfle, darbeleri say, rekor kır | Kart + akış sensörü + kendi pipetin |
| 💧 Su Ölçme | [**Su Sayacı**](17_Su_Olcme/mBlock/README.md#odev2) | Her basış 100 mL, 1000 mL'de uyarı | Sadece kart |
| 💡 Işık ve Refleks | [**Işık Avcısı**](18_Isik_ve_Refleks/mBlock/README.md#odev1) | Işık kesilince yakala ve say | Kart + derste kurduğumuz ışık devresi |
| 💡 Işık ve Refleks | [**Bas, Basma!**](18_Isik_ve_Refleks/mBlock/README.md#odev2) | D11'de bas, D13'te kendini tut | Sadece kart |
| 🎛️ Potansiyometre ve Uyarı | [**Sayı Avcısı**](19_Potansiyometre_ve_Uyari/mBlock/README.md#odev1) | Düğmeyi bakmadan doğru sayıya getir | Kart + 1 potansiyometre |
| 🎛️ Potansiyometre ve Uyarı | [**Sabırlı Alarm**](19_Potansiyometre_ve_Uyari/mBlock/README.md#odev2) | Hemen uyaran ile 2 saniye bekleyeni karşılaştır | Sadece kart |
| 🎛️ Potansiyometre ve Uyarı | [**İki Kadran**](19_Potansiyometre_ve_Uyari/mBlock/README.md#odev3) | Ortalama mı, VEYA mı daha iyi uyarır? | Kart + 2 potansiyometre |
| 🎛️ Potansiyometre ve Uyarı | [**Biri Yeter mi?**](19_Potansiyometre_ve_Uyari/mBlock/README.md#odev4) | VE ile VEYA kuralını dene | Sadece kart |
| 📐 Eğim ve Sarsıntı | [**Açı Avcısı**](20_Egim_ve_Sarsinti/mBlock/README.md#odev1) | Karton kapağın açısını ölç | Kart + MPU-6050 + karton + açıölçer |
| 📐 Eğim ve Sarsıntı | [**Beş Saniye Kuralı**](20_Egim_ve_Sarsinti/mBlock/README.md#odev2) | Kısa eğilmede sus, uzun eğilmede uyar | Sadece kart |
| 📐 Eğim ve Sarsıntı | [**Sarsıntı Ölçer**](20_Egim_ve_Sarsinti/mBlock/README.md#odev4) | Düşen silginin sarsıntısını bul | Kart + MPU-6050 + silgi + cetvel |
| 📐 Eğim ve Sarsıntı | [**Siyah mı Beyaz mı?**](20_Egim_ve_Sarsinti/mBlock/README.md#odev5) | Sensörle siyah çizgileri say | Kart + TCRT5000 + beyaz kâğıt + siyah bant |
| 🌡️ Sıcaklık ve Havalandırma | [**Oda Dedektifi**](21_Sicaklik_ve_Havalandirma/mBlock/README.md#odev1) | Evde 3 ayrı yerin sıcaklığını ölç | Kart + DHT sensörü |
| 🌡️ Sıcaklık ve Havalandırma | [**Pencere Bekçisi**](21_Sicaklik_ve_Havalandirma/mBlock/README.md#odev2) | Pencere uzun açık kalınca uyar | Sadece kart |
| 🌡️ Sıcaklık ve Havalandırma | [**Bir Derece Kuralı**](21_Sicaklik_ve_Havalandirma/mBlock/README.md#odev3) | Oda 1 derece soğuyunca uyar | Sadece kart |

## 🛠️ Nasıl yapacağım?

1. Ödevinin sayfasında **Programı indir** yazısına bas. Bilgisayarına `.mblock` uzantılı bir dosya iner.
2. mBlock'u aç. **Dosya** menüsünden **Bilgisayarınızdan açın**'ı seç, inen dosyayı aç.
3. Kartını USB ile tak, bağlan, mod **Yükle** olsun. Programı **hiç değiştirmeden bir kez yükle**. Yüklendiyse hazırsın.
4. Sarı notlara bak. **HAZIR** yazanlara dokunma. **SEN YAP 1**'den başla.
5. Her adımdan sonra yükle ve dene. Eksik program da yüklenir, korkma.
6. Bitince **Dosya > Bilgisayarınıza kaydedin** ile kaydet, derse getir.

> 💡 mBlock bilgisayarında yoksa tarayıcıdan da açılır: [ide.mblock.cc](https://ide.mblock.cc)

## 👀 Kartın yazdığı sayıları nasıl görürüm?

1. Önce **Bloklar** sekmesindeyken programı yükle.
2. Sağ üstten **Arduinoc** sekmesine geç. Kartın yazdıkları alttaki kutuda görünür.
3. **Hex Receive** kutusunun işaretini kaldır, yoksa garip sayılar görürsün.
4. Yeniden yüklemeden önce **Bloklar** sekmesine geri dön.

## 🔍 Bilmen gereken 4 şey

| Blok | Ne demek? |
|---|---|
| **Dijital pin okuma 7** | Buton. Boştayken 1, **basılıyken 0** |
| **Dijital pin okuma 2** | Anahtar. Kapalıyken 1, **açıkken 0** |
| **... değil** | Tersine çevirir. "Dijital pin okuma 7 değil" = butona **basıldı** |
| **dijital ayarla pin 13 çıkış yüksek** | D13 ışığını yakar, **düşük** söndürür. Pin 3 ses çıkarır |

<a id="yardim"></a>

## 🆘 Çalışmıyorsa

| Ne oldu? | Ne yapayım? |
|---|---|
| İlk yüklemede hata verdi | Ödev sayfasındaki **eski kart dosyası**nı indir, hep onu kullan |
| Kart görünmüyor | USB kablosunu çıkar tak, mBlock'ta yeniden bağlan |
| Butona basmadan çalışıyor | En baştaki "pin 7 çıkış yüksek" bloğu duruyor mu? |
| Garip sayılar geliyor | **Hex Receive** işaretini kaldır. Hız sorulursa **115200** seç |
| Hiçbir şey olmuyor | Yüklerken **Bloklar** sekmesinde miydin? (Hazır kodlu sensör ödevleri **Arduinoc** sekmesinde yüklenir.) |

> ⚠️ Kabloları hep **USB takılı değilken** tak ve çıkar.

> **Ödevini yapay zekâya yazdırma.** Takılırsan denediğin hâliyle getir. Dosyana soyadını, okulunu veya telefonunu yazma.

[⬅️ Tüm 2026–2027 Arduino dersleri](README.md)
