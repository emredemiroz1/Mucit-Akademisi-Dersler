# 🤖 Robot nasıl ilerler ve döner?

> 📘 **2026–2027 robotik kodlama** · Parçayı tanı → çalışma mantığını öğren → uygulamayı dene

## 📷 Gerçek fotoğraf ve mühendislik çizimi

![Gerçek iki motorlu eğitim robotunun yapısı](https://commons.wikimedia.org/wiki/Special:FilePath/Line_follower.jpg)

*📷 Gerçek iki motorlu eğitim robotunun yapısı. Kaynak: [Marcmccomb](https://commons.wikimedia.org/wiki/File:Line_follower.jpg) · [CC BY-SA 3.0](https://creativecommons.org/licenses/by-sa/3.0/). Görsel değiştirilmeden Commons üzerinden gösteriliyor.*

## 🧒 Meraklı Mucit: Ne işe yarar?

Robotun sol ve sağ tekerlekleri ayrı ayrı dönebiliyorsa **diferansiyel sürüş** yapabilir. Yani iki motorun hızını ayarlayarak ileri, geri, sağ ve sol hareket üretebiliriz.

## 🔬 Genç mühendis: İçinde ne oluyor?

İki tekerlek benzer hızda ileri dönerse robot düz ilerlemeye çalışır. Sol tekerlek daha yavaşsa **sola**, sağ tekerlek daha yavaşsa **sağa** döner. Tekerlekler zıt yönlerde dönerse robot yaklaşık kendi merkezinde dönebilir.

## 📐 Bilim ve elektronik tablosu

| Sol motor | Sağ motor | Beklenen hareket |
|---|---|---|
| İleri | İleri | İleri git |
| Geri | Geri | Geri git |
| Dur / yavaş | İleri | Sola dön |
| İleri | Dur / yavaş | Sağa dön |
| Geri | İleri | Yerinde sola dön |

**Gerçek hareket**, tekerlek tutunmasına ve motorların eşitliğine göre değişir.

## 🤯 Biliyor muydun?

⚙️ MuciTech üzerinde sol motor **D5–D6**, sağ motor **D9–D10** hatlarıyla sürücü üzerinden kontrol edilir. İki motoru direkt Arduino pinlerine bağlama; motor sürücü gereklidir.

## 🎯 Mini deney / mühendislik görevi

Bir kare çiz ve robotu dört köşe boyunca dolaştıracak ileri-dön-ileri algoritmasını oluştur. Motorların biri diğerinden hızlı dönerse yol nasıl değişir?

> 🧩 **mBlock kullanıyorsan:** bu dersin [bloklu hâli burada](mBlock/README.md).

## 📁 Bu bölümdeki uygulama kodları

- 🔧 [ders 8 temel robot hareketleri](ders_8_temel_robot_hareketleri/ders_8_temel_robot_hareketleri.ino) — [örnek açıklaması](ders_8_temel_robot_hareketleri/README.md)

> ⚠️ **Güvenlik:** Bağlantıları değiştirmeden önce gücü kes. Motor ve sensörleri üretici gerilim sınırlarına göre bağla.

[⬅️ Arduino kodları ana listesine dön](../README.md)
