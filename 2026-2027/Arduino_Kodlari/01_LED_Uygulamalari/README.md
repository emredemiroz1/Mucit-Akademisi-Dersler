# 💡 LED: Elektrikten ışığa

> **2026–2027 | Arduino dersleri** · Gerçek parça fotoğrafları + mühendislik mantığı + küçük deneyler

## 📷 Gerçek parçayı tanı

![Standart LED'in anot ve katot bacakları](https://commons.wikimedia.org/wiki/Special:FilePath/LED_leads.png)

*📷 Standart LED'in anot ve katot bacakları. Kaynak: [Wikimedia Commons katkıda bulunanlar](https://commons.wikimedia.org/wiki/File:LED_leads.png) · [CC0](https://creativecommons.org/publicdomain/zero/1.0/). Görsel değiştirilmeden Wikimedia Commons üzerinden gösteriliyor.*

![LED'in iç yapısı ve yarı iletken çipi](https://commons.wikimedia.org/wiki/Special:FilePath/Basic_led.svg)

*📷 LED'in iç yapısı ve yarı iletken çipi. Kaynak: [KDS4444](https://commons.wikimedia.org/wiki/File:Basic_led.svg) · [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). Görsel değiştirilmeden Wikimedia Commons üzerinden gösteriliyor.*

## 🧒 Meraklı Mucit: Bu parça ne işe yarar?

**LED (Light Emitting Diode)**, elektrik akımı geçtiğinde ışık üreten bir yarı iletken diyottur. Küçücük kapsülün içinde **P ve N tipi yarı iletken bölgeler**, çok ince bağlantı teli ve ışığın çıktığı çip vardır.

## 🔬 Genç mühendis: İçinde ne oluyor?

Elektronlar ile **oyuklar** birleştiğinde enerji açığa çıkar; uygun malzemede bu enerjinin bir kısmı **foton**, yani ışık olur. LED'lerin çoğu silisyum/germanyum yerine **galyum fosfit, galyum arsenit veya indiyum galyum nitrür** gibi bileşiklerle yapılır. Malzeme ve yapı renk üzerinde etkilidir.

## 📐 Karşılaştırma ve teknik bilgiler

| Renk | Tipik ileri gerilim (yaklaşık) |
|---|---|
| 🔴 Kırmızı | 1,8–2,2 V |
| 🟡 Sarı | 1,9–2,2 V |
| 🟢 Yeşil | 2,0–3,3 V (teknolojiye bağlı) |
| 🔵 Mavi | 2,8–3,5 V |
| ⚪ Beyaz | 2,8–3,5 V |

Bu değerler **besleme gerilimi** değil, LED'in üzerinde oluşan **ileri yön gerilim düşümüdür**. Sıradan gösterge LED'leri genellikle birkaç mA–20 mA akımla çalıştırılır; kesin sınır için veri sayfasına bak.

## 🤯 Biliyor muydun?

🔌 **Anot (+)** çoğu yeni LED'de uzun bacaktır, **katot (−)** kısa bacaktır; düz kesilmiş plastik kenar da çoğunlukla katodu gösterir. Harici LED'e seri direnç gerekir: örneğin 5 V kaynak, 2 V LED ve 10 mA hedef için R ≈ (5−2)/0,01 = **300 Ω**; **330 Ω** yaygın seçimdir. MuciTech'in kart üzerindeki hazır LED'lerinde akım sınırlama devresi bulunduğundan bağlantıyı kart şemasına göre yap.

## 🎯 Mini mühendislik görevi

D11, D12, D13 LED'lerini sırayla yak. Sonra bekleme süresini 1000 ms'den 200 ms'ye düşür. Hangisi yanıp sönüyor gibi, hangisi sürekli yanıyor gibi görünüyor? PWM destekli **D11** ile parlaklığı değiştir.

> 🧩 **mBlock kullanıyorsan:** bu dersin [bloklu hâli burada](mBlock/README.md).

## 📁 Bu bölümdeki uygulamalar

- 🧪 **ders 1 led hizli yavas** — [ders açıklaması](ders_1_led_hizli_yavas/README.md) · [Arduino kodu](ders_1_led_hizli_yavas/ders_1_led_hizli_yavas.ino)
- 🧪 **ders 1 led parlaklik** — [ders açıklaması](ders_1_led_parlaklik/README.md) · [Arduino kodu](ders_1_led_parlaklik/ders_1_led_parlaklik.ino)
- 🧪 **ders 1 led yakma** — [ders açıklaması](ders_1_led_yakma/README.md) · [Arduino kodu](ders_1_led_yakma/ders_1_led_yakma.ino)
- 🧪 **ders 1 ledleri sirayla yakma** — [ders açıklaması](ders_1_ledleri_sirayla_yakma/README.md) · [Arduino kodu](ders_1_ledleri_sirayla_yakma/ders_1_ledleri_sirayla_yakma.ino)
- 🧪 **ders 1 trafik lambasi** — [ders açıklaması](ders_1_trafik_lambasi/README.md) · [Arduino kodu](ders_1_trafik_lambasi/ders_1_trafik_lambasi.ino)

> ⚠️ **Güvenlik:** Devre bağlantılarını değiştirmeden önce gücü kes. Harici motorları doğrudan Arduino pininden sürme. Deneylerde uygun sürücü, direnç ve besleme kullan.

[⬅️ Tüm 2026–2027 Arduino dersleri](../README.md)
