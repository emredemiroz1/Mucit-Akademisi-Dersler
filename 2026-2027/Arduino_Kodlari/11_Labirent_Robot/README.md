# 🧭 Labirent robot: Sensörden stratejiye

> 📘 **2026–2027 robotik kodlama** · Parçayı tanı → çalışma mantığını öğren → uygulamayı dene

## 📷 Gerçek fotoğraf ve mühendislik çizimi

![Labirent çözme stratejilerinin karşılaştırılması](https://commons.wikimedia.org/wiki/Special:FilePath/Pledge%20Algorithm.png)

*📷 Labirent çözme stratejilerinin karşılaştırılması. Kaynak: [Randomperson321](https://commons.wikimedia.org/wiki/File:Pledge_Algorithm.png) · [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). Görsel değiştirilmeden Commons üzerinden gösteriliyor.*

![Gerçek mobil robot örneği (temsili; MuciTech değil)](https://commons.wikimedia.org/wiki/Special:FilePath/Line_follower.jpg)

*📷 Gerçek mobil robot örneği (temsili; MuciTech değil). Kaynak: [Marcmccomb](https://commons.wikimedia.org/wiki/File:Line_follower.jpg) · [CC BY-SA 3.0](https://creativecommons.org/licenses/by-sa/3.0/). Görsel değiştirilmeden Commons üzerinden gösteriliyor.*

## 🧒 Meraklı Mucit: Ne işe yarar?

Labirent çözen robotun sihri **algılama, karar verme ve hareketi tekrar etme** döngüsünde saklıdır. Robot önündeki ve yanındaki boşlukları ölçer, sonra hangi yöne gideceğine karar verir.

## 🔬 Genç mühendis: İçinde ne oluyor?

**Sağ duvar takip** stratejisinde robot, geçerli ve sürekli bir sağ duvarı izlemeye çalışır. Ancak her labirentte en kısa yolu garanti etmez; bazı adacıklı düzenlerde hedefe ulaşamayabilir.

## 📐 Bilim ve elektronik tablosu

| Sensör durumu | Olası karar |
|---|---|
| Sağ taraf açık | Sağ yönü dene |
| Sağ kapalı, ön açık | İlerle |
| Sağ ve ön kapalı | Sol veya geri dönüş planla |

Örnek kararlar gerçek `.ino` dosyasının koşullarına göre incelenmelidir.

## 🤯 Biliyor muydun?

🧠 **Durum makinesi** kullanılırsa robot 'duvar ara', 'ilerle', 'dön' gibi durumlara ayrılır. Karmaşık hareketleri küçük kararlara bölmek programlamayı kolaylaştırır.

## 🎯 Mini deney / mühendislik görevi

Kâğıda bir labirent çiz. Sağ duvar takibinin hata yapabileceği, ortasında bağımsız bir ada olan örneği çizebilir misin?

> 🧩 **mBlock kullanıyorsan:** bu dersin [bloklu hâli burada](mBlock/README.md).

## 📁 Bu bölümdeki uygulama kodları

- 🔧 [ders 11 sag duvar takip](ders_11_sag_duvar_takip/ders_11_sag_duvar_takip.ino) — [örnek açıklaması](ders_11_sag_duvar_takip/README.md)

> ⚠️ **Güvenlik:** Bağlantıları değiştirmeden önce gücü kes. Motor ve sensörleri üretici gerilim sınırlarına göre bağla.

[⬅️ Arduino kodları ana listesine dön](../README.md)
