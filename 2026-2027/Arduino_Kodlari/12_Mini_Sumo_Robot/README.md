# 🏁 Mini sumo: Algıla, takip et, it!

> 📘 **2026–2027 robotik kodlama** · Parçayı tanı → çalışma mantığını öğren → uygulamayı dene

## 📷 Gerçek fotoğraf ve mühendislik çizimi

![Gerçek mini-sumo robot yarışması](https://commons.wikimedia.org/wiki/Special:FilePath/Minisumo.JPG)

*📷 Gerçek mini-sumo robot yarışması. Kaynak: [Xxxva666](https://commons.wikimedia.org/wiki/File:Minisumo.JPG) · [Kamu malı](https://creativecommons.org/publicdomain/mark/1.0/). Görsel değiştirilmeden Commons üzerinden gösteriliyor.*

![Sumo robotu yarışma alanı şeması](https://commons.wikimedia.org/wiki/Special:FilePath/Robot-Sumo%20Arena-Douhyo.png)

*📷 Sumo robotu yarışma alanı şeması. Kaynak: [Trsumo](https://commons.wikimedia.org/wiki/File:Robot-Sumo_Arena-Douhyo.png) · [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). Görsel değiştirilmeden Commons üzerinden gösteriliyor.*

## 🧒 Meraklı Mucit: Ne işe yarar?

Mini-sumo robot, rakibini algılayıp onu **dohyo** adı verilen yarışma alanının dışına itmeyi hedefler. Bunun için **rakip sensörleri**, **sınır sensörleri** ve iyi bir motor stratejisi gerekir.

## 🔬 Genç mühendis: İçinde ne oluyor?

Robotun mantığı basit bir oyun gibi düşünülebilir: Önce rakibi ara; rakip görünürse yaklaş; beyaz sınır çizgisine gelince güvenli tarafa kaç. Gerçek yarışmanın başlama ve süre kuralları organizasyona göre değişebilir.

## 📐 Bilim ve elektronik tablosu

| Algılanan durum | Güvenli strateji |
|---|---|
| Rakip yok | Kontrollü arama yap |
| Rakip önde | İlerle ve it |
| Sınır görüldü | Geri çekil ve yön değiştir |

## 🤯 Biliyor muydun?

⚖️ Motor gücü her şey değildir. **Sürtünme** azsa tekerlekler patinaj yapar. Ağırlık merkezi, tekerlek malzemesi ve dişli oranı da başarımı değiştirir.

## 🎯 Mini deney / mühendislik görevi

Üç kutulu bir akış şeması tasarla: **ARA → SALDIR → SINIRDAN KAÇ**. Sensör bilgilerine göre hangi oka gidileceğini göster.

> 🧩 **mBlock kullanıyorsan:** bu dersin [bloklu hâli burada](mBlock/README.md).

## 📁 Bu bölümdeki uygulama kodları

- 🔧 [ders 12 mini sumo baslangic](ders_12_mini_sumo_baslangic/ders_12_mini_sumo_baslangic.ino) — [örnek açıklaması](ders_12_mini_sumo_baslangic/README.md)

> ⚠️ **Güvenlik:** Bağlantıları değiştirmeden önce gücü kes. Motor ve sensörleri üretici gerilim sınırlarına göre bağla.

[⬅️ Arduino kodları ana listesine dön](../README.md)
