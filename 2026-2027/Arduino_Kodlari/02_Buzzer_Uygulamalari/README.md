# 🎵 Buzzer: Sesin içindeki elektronik

> **2026–2027 | Arduino dersleri** · Gerçek parça fotoğrafları + mühendislik mantığı + küçük deneyler

## 📷 Gerçek parçayı tanı

![Aktif buzzer'ın içindeki piezo disk ve osilatör](https://commons.wikimedia.org/wiki/Special:FilePath/Buzzer_interior.JPG)

*📷 Aktif buzzer'ın içindeki piezo disk ve osilatör. Kaynak: [RIT RAJARSHI](https://commons.wikimedia.org/wiki/File:Buzzer_interior.JPG) · [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). Görsel değiştirilmeden Wikimedia Commons üzerinden gösteriliyor.*

![Piezoelektrik ses üretici](https://commons.wikimedia.org/wiki/Special:FilePath/2007-07-24%20Piezoelectric%20buzzer.jpg)

*📷 Piezoelektrik ses üretici. Kaynak: [Gophi](https://commons.wikimedia.org/wiki/File:2007-07-24_Piezoelectric_buzzer.jpg) · [CC BY-SA 3.0](https://creativecommons.org/licenses/by-sa/3.0/). Görsel değiştirilmeden Wikimedia Commons üzerinden gösteriliyor.*

## 🧒 Meraklı Mucit: Bu parça ne işe yarar?

Buzzer, elektrik sinyalini mekanik **titreşime**, titreşimi de duyduğumuz **ses dalgasına** çevirir. Piezoelektrik malzeme, uygulanan değişen gerilimle çok az esneyip titreşebilir.

## 🔬 Genç mühendis: İçinde ne oluyor?

**Aktif buzzer** içinde bir ses üreteci bulunur; uygun DC besleme verildiğinde sabit bir uyarı sesi çıkarabilir. **Pasif buzzer** ise dışarıdan kare dalga gibi değişen sinyal ister; farklı frekanslarla farklı notalar çalabilir. Parçanın üzerindeki işaretler ve veri sayfası önemlidir.

## 📐 Karşılaştırma ve teknik bilgiler

| Özellik | Aktif buzzer | Pasif buzzer |
|---|---|---|
| İç osilatör | Genellikle var | Yok |
| Sadece uygun DC ile ses | Çoğunlukla evet | Genellikle hayır |
| Farklı müzik notaları | Sınırlı | Evet, frekansı değiştirerek |
| Arduino `tone()` | Modeline göre uygun olmayabilir | Yaygın kullanım |

## 🤯 Biliyor muydun?

🎼 **Frekans** titreşimlerin saniyedeki sayısıdır. 262 Hz yaklaşık Do4, 523 Hz yaklaşık Do5'tir. **İncelik (perde)** frekansla, **ses yüksekliği** titreşimin genliği ve fiziksel yapıyla ilgilidir. MuciTech üzerinde buzzer **D3** pinindedir; kartın buzzer tipini kontrol et.

## 🎯 Mini mühendislik görevi

Pasif buzzerda 262, 330 ve 392 Hz ile Do–Mi–Sol dene. `tone()` ile `delay()` arasındaki farkı gözle. Neden 523 Hz sesi 262 Hz'den daha ince?

> 🧩 **mBlock kullanıyorsan:** bu dersin [bloklu hâli burada](mBlock/README.md).

## 📁 Bu bölümdeki uygulamalar

- 🧪 **ders 2 buzzer melodi** — [ders açıklaması](ders_2_buzzer_melodi/README.md) · [Arduino kodu](ders_2_buzzer_melodi/ders_2_buzzer_melodi.ino)
- 🧪 **ders 2 buzzer yakma** — [ders açıklaması](ders_2_buzzer_yakma/README.md) · [Arduino kodu](ders_2_buzzer_yakma/ders_2_buzzer_yakma.ino)

> ⚠️ **Güvenlik:** Devre bağlantılarını değiştirmeden önce gücü kes. Harici motorları doğrudan Arduino pininden sürme. Deneylerde uygun sürücü, direnç ve besleme kullan.

[⬅️ Tüm 2026–2027 Arduino dersleri](../README.md)
