# 🔬 MQ-2: Gazı nasıl fark eder?

> 📘 **2026–2027 robotik kodlama** · Parçayı tanı → çalışma mantığını öğren → uygulamayı dene

## 📷 Gerçek fotoğraf ve mühendislik çizimi

![Gerçek MQ-2 sensör modülü](mq2-modulu.jpg)

*📷 Bu gerçek MQ-2 fotoğrafı zaten ders deposunda bulunuyor; harici stok görsel yerine mevcut fotoğraf kullanıldı.*

## 🧒 Meraklı Mucit: Ne işe yarar?

MQ-2, ortamdan etkilenebilen **metal oksit esaslı bir gaz sensörüdür**. Kartın üzerindeki yuvarlak metal kafes, algılayıcıyı korur. Sensörün içinde ısıtıcı ve algılama malzemesi bulunur.

## 🔬 Genç mühendis: İçinde ne oluyor?

Gaz ortamı değiştikçe algılayıcı malzemenin elektriksel **direnci değişebilir**. Devre bunu bir gerilim olarak okuyup ADC ile sayıya dönüştürebilir. Ancak tek bir MQ-2 değerinden hangi gazın kesin olarak bulunduğunu söyleyemeyiz.

## 📐 Bilim ve elektronik tablosu

| Kavram | Açıklama |
|---|---|
| Isıtıcı | Algılama elemanını çalışma sıcaklığına yaklaştırır |
| Analog çıkış | Devredeki direnç/gerilim değişimini yansıtır |
| Kalibrasyon | Ölçümü anlamlandırmak için gerekir |
| Eşik | Kodda alarmı başlatan örnek sınır |

**Hobi tipi MQ-2, sertifikalı gaz kaçağı alarmı yerine kullanılamaz.**

## 🤯 Biliyor muydun?

🔥 Sensörün ısınması zaman alır; ilk dakikalardaki dalgalanma kalibrasyon değildir. Çocuklarla gerçek gaz kaçağı veya yanıcı gaz deneyi **yapmayın**.

## 🎯 Mini deney / mühendislik görevi

İyi havalandırılan güvenli ortamda sensörün ısınma süresince sayısal okumalarını kaydet. Bir sensörün 'yüksek değer' üretmesi neden otomatik olarak 'kesin gaz türü' anlamına gelmez?

> 🧩 **mBlock kullanıyorsan:** bu dersin [bloklu hâli burada](mBlock/README.md).

## 📁 Bu bölümdeki uygulama kodları

- 🔧 [ders 14 01 led testi](ders_14_01_led_testi/ders_14_01_led_testi.ino) — [örnek açıklaması](ders_14_01_led_testi/README.md)
- 🔧 [ders 14 02 mq2 sensor testi](ders_14_02_mq2_sensor_testi/ders_14_02_mq2_sensor_testi.ino) — [örnek açıklaması](ders_14_02_mq2_sensor_testi/README.md)
- 🔧 [ders 14 03 mq2 gaz uyarisi](ders_14_03_mq2_gaz_uyarisi/ders_14_03_mq2_gaz_uyarisi.ino) — [örnek açıklaması](ders_14_03_mq2_gaz_uyarisi/README.md)
- 🔧 [ders 14 04 mq2 kutuphane](ders_14_04_mq2_kutuphane/ders_14_04_mq2_kutuphane.ino) — [örnek açıklaması](ders_14_04_mq2_kutuphane/README.md)

> ⚠️ **Güvenlik:** Bağlantıları değiştirmeden önce gücü kes. Motor ve sensörleri üretici gerilim sınırlarına göre bağla.

[⬅️ Arduino kodları ana listesine dön](../README.md)
