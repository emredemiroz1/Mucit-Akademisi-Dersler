# 📡 Ultrasonik mesafe sensörü: Yankıyı dinle!

> 📘 **2026–2027 robotik kodlama** · Parçayı tanı → çalışma mantığını öğren → uygulamayı dene

## 📷 Gerçek fotoğraf ve mühendislik çizimi

![Gerçek HC-SR04 ultrasonik sensörü](https://commons.wikimedia.org/wiki/Special:FilePath/HC_SR04_Ultrasonic_Module.jpg)

*📷 Gerçek HC-SR04 ultrasonik sensörü. Kaynak: [Suyash Dwivedi](https://commons.wikimedia.org/wiki/File:HC_SR04_Ultrasonic_Module.jpg) · [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). Görsel değiştirilmeden Commons üzerinden gösteriliyor.*

## 🧒 Meraklı Mucit: Ne işe yarar?

HC-SR04 benzeri sensörlerin iki yuvarlak bölümü vardır: birisi **ses dalgası yollar**, diğeri **geri dönen yankıyı algılar**. Yarasa ve yunusların kullandığı ekolokasyon mantığına benzer.

## 🔬 Genç mühendis: İçinde ne oluyor?

Sensör kısa bir ultrasonik ses darbesi gönderir. Engel varsa yankı geri gelir. Mikrodenetleyici gidiş-dönüş süresini ölçerek uzaklığı hesaplar.

## 📐 Bilim ve elektronik tablosu

**Mesafe = Ses hızı × Gidiş-dönüş süresi / 2**

| Örnek | Sonuç |
|---|---|
| Ses hızı (yaklaşık 20 °C) | 343 m/s |
| Yankı süresi 2 ms | 343 × 0,002 / 2 ≈ **0,343 m** |

İkiye bölme sebebi: ses **hem gider hem geri gelir**.

## 🤯 Biliyor muydun?

🤯 Yumuşak kumaş sesi emebilir, eğik yüzey yankıyı başka tarafa yansıtabilir. Bu yüzden sensörün okumaları kusursuz değildir. Arduino Uno için ECHO çıkışı uygun olabilir; **ESP32 3,3 V girişlerinde 5 V ECHO sinyali doğrudan verilmez**.

## 🎯 Mini deney / mühendislik görevi

Engeli 10, 20, 30 cm mesafeye yerleştirip seri monitörden karşılaştır. Engel açıyla durunca ölçüm neden değişebilir?

## 📁 Bu bölümdeki uygulama kodları

- 🔧 [ders 10 engelden kacan robot](ders_10_engelden_kacan_robot/ders_10_engelden_kacan_robot.ino) — [örnek açıklaması](ders_10_engelden_kacan_robot/README.md)

> ⚠️ **Güvenlik:** Bağlantıları değiştirmeden önce gücü kes. Motor ve sensörleri üretici gerilim sınırlarına göre bağla.

[⬅️ Arduino kodları ana listesine dön](../README.md)
