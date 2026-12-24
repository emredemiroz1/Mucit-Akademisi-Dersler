# 🛣️ Çizgi sensörü: Siyahı ve beyazı nasıl ayırır?

> 📘 **2026–2027 robotik kodlama** · Parçayı tanı → çalışma mantığını öğren → uygulamayı dene

## 📷 Gerçek fotoğraf ve mühendislik çizimi

![Gerçek çoklu yansıtmalı kızılötesi sensör dizisi](https://commons.wikimedia.org/wiki/Special:FilePath/QTR-8RC%20Reflectance%20Sensor%20Array.JPG)

*📷 Gerçek çoklu yansıtmalı kızılötesi sensör dizisi. Kaynak: [Will King2013](https://commons.wikimedia.org/wiki/File:QTR-8RC_Reflectance_Sensor_Array.JPG) · [CC BY-SA 3.0](https://creativecommons.org/licenses/by-sa/3.0/). Görsel değiştirilmeden Commons üzerinden gösteriliyor.*

![IR sensörlerle çizgi takip eden robot](https://commons.wikimedia.org/wiki/Special:FilePath/Line_follower.jpg)

*📷 IR sensörlerle çizgi takip eden robot. Kaynak: [Marcmccomb](https://commons.wikimedia.org/wiki/File:Line_follower.jpg) · [CC BY-SA 3.0](https://creativecommons.org/licenses/by-sa/3.0/). Görsel değiştirilmeden Commons üzerinden gösteriliyor.*

## 🧒 Meraklı Mucit: Ne işe yarar?

Çizgi sensörü çoğunlukla **göz gibi renk görmekten** ziyade zeminden geri yansıyan **kızılötesi ışığı** ölçer. Siyah yüzey ışığı daha çok soğurduğundan açık yüzeyden farklı değer verir.

## 🔬 Genç mühendis: İçinde ne oluyor?

Verici LED görünmeyen kızılötesi ışık gönderir; alıcı yüzeyden geri dönen ışığı algılar. Robot bu farkı kullanarak çizgi üzerinde kalmaya çalışır. Sensörün yüksekliği ve ortam ışığı sonucu etkiler.

## 📐 Bilim ve elektronik tablosu

| Durum | Olası tepki |
|---|---|
| Çok yansıma | Açık/beyaz yüzey olabilir |
| Az yansıma | Koyu/siyah yüzey olabilir |
| Kararsız değer | Sensörü kalibre et |

**Dikkat:** Sensör modüllerinin dijital `0/1` mantığı aynı olmayabilir; önce gerçek değerleri ölç.

## 🤯 Biliyor muydun?

🔎 Parlak bir siyah bant ile mat beyaz kâğıt her zaman beklediğin kadar farklı değer vermeyebilir; **malzemenin kızılötesi yansıtma özelliği** önemlidir.

## 🎯 Mini deney / mühendislik görevi

Sensörü beyaz kâğıt, siyah bant ve parlak folyoya tut. Giriş değerlerini kaydet. Beyaz-siyah eşik değeri nasıl belirlenir?

> 🧩 **mBlock kullanıyorsan:** bu dersin [bloklu hâli burada](mBlock/README.md).

## 📁 Bu bölümdeki uygulama kodları

- 🔧 [ders 9 cizgi sensoru okuma](ders_9_cizgi_sensoru_okuma/ders_9_cizgi_sensoru_okuma.ino) — [örnek açıklaması](ders_9_cizgi_sensoru_okuma/README.md)
- 🔧 [ders 9 cizgide duran robot](ders_9_cizgide_duran_robot/ders_9_cizgide_duran_robot.ino) — [örnek açıklaması](ders_9_cizgide_duran_robot/README.md)

> ⚠️ **Güvenlik:** Bağlantıları değiştirmeden önce gücü kes. Motor ve sensörleri üretici gerilim sınırlarına göre bağla.

[⬅️ Arduino kodları ana listesine dön](../README.md)
