# 📱 Bluetooth: Görünmeyen kablosuz komutlar

> 📘 **2026–2027 robotik kodlama** · Parçayı tanı → çalışma mantığını öğren → uygulamayı dene

## 📷 Gerçek fotoğraf ve mühendislik çizimi

![Gerçek Bluetooth haberleşme modülü](https://commons.wikimedia.org/wiki/Special:FilePath/Bluetooth_module.jpg)

*📷 Gerçek Bluetooth haberleşme modülü. Kaynak: [Vikas shetty14](https://commons.wikimedia.org/wiki/File:Bluetooth_module.jpg) · [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). Görsel değiştirilmeden Commons üzerinden gösteriliyor.*

![Arduino ve HC-05 bağlantı örneği (temsili)](https://commons.wikimedia.org/wiki/Special:FilePath/Arduino_Bluetooth_HC05_Interface_Sketch.png)

*📷 Arduino ve HC-05 bağlantı örneği (temsili). Kaynak: [Mahendra Raisinghani](https://commons.wikimedia.org/wiki/File:Arduino_Bluetooth_HC05_Interface_Sketch.png) · [CC BY 4.0](https://creativecommons.org/licenses/by/4.0/). Görsel değiştirilmeden Commons üzerinden gösteriliyor.*

## 🧒 Meraklı Mucit: Ne işe yarar?

Bluetooth, iki cihazın yakın mesafede **radyo dalgaları** ile veri alışverişi yapmasını sağlar. Telefondan gönderilen bir harf, robotun yön komutuna dönüşebilir.

## 🔬 Genç mühendis: İçinde ne oluyor?

HC-05/HC-06 gibi klasik Bluetooth seri modülleri veriyi UART üzerinden Arduino'ya iletebilir. Kart gelen karakteri karşılaştırıp motor sürücüye komut verir. Kartın gerçek pinleri için kendi `.ino` dosyasını incele.

## 📐 Bilim ve elektronik tablosu

| Gelen karakter (örnek) | Anlamı |
|---|---|
| `F` | İleri |
| `B` | Geri |
| `L` | Sol |
| `R` | Sağ |
| `S` | Dur |

Gerçek eşleştirme ve baud hızı **koda göre değişebilir**; tablo örnek amaçlıdır.

## 🤯 Biliyor muydun?

⚠️ Bluetooth bağlantısı kesildiğinde robotun sonsuza kadar devam etmesi tehlikeli olabilir. **Zaman aşımı** ekleyip komut gelmezse motorları durdurmak iyi bir uygulamadır.

## 🎯 Mini deney / mühendislik görevi

Telefonla bir komut gönderip Arduino'nun Seri Monitör'ünde hangi karakterin geldiğini incele. Komut gelmezse robot nasıl güvenli durabilir?

> 🧩 **mBlock kullanıyorsan:** bu dersin [bloklu hâli burada](mBlock/Dersler.md).

## 📁 Bu bölümdeki uygulama kodları

- 🔧 [ders 13 bluetooth robot kontrol](ders_13_bluetooth_robot_kontrol/ders_13_bluetooth_robot_kontrol.ino) — [örnek açıklaması](ders_13_bluetooth_robot_kontrol/README.md)
- 🏠 [Ev ödevi: Gemi Kumandası](Odev/README.md) — kartını bilgisayardan harflerle kumanda et · [🧩 mBlock hâli](mBlock/README.md)

> ⚠️ **Güvenlik:** Bağlantıları değiştirmeden önce gücü kes. Motor ve sensörleri üretici gerilim sınırlarına göre bağla.

[⬅️ Arduino kodları ana listesine dön](../README.md)
