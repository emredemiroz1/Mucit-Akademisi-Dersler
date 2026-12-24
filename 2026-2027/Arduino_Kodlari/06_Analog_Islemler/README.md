# 📊 Potansiyometre, ADC ve PWM

> **2026–2027 | Arduino dersleri** · Gerçek parça fotoğrafları + mühendislik mantığı + küçük deneyler

## 📷 Gerçek parçayı tanı

![Gerçek potansiyometre](https://commons.wikimedia.org/wiki/Special:FilePath/Potentiometer.jpg)

*📷 Gerçek potansiyometre. Kaynak: [Iainf](https://commons.wikimedia.org/wiki/File:Potentiometer.jpg) · [CC BY-SA 3.0](https://creativecommons.org/licenses/by-sa/3.0/). Görsel değiştirilmeden Wikimedia Commons üzerinden gösteriliyor.*

## 🧒 Meraklı Mucit: Bu parça ne işe yarar?

Dünyadaki birçok değer **sürekli** değişir: ışık, sıcaklık ve ses gibi. Potansiyometre, döndürülünce orta ucunun gerilimini değiştiren **ayarlanabilir gerilim bölücüdür**.

## 🔬 Genç mühendis: İçinde ne oluyor?

ADC (**analog-dijital dönüştürücü**) girişteki gerilimi sayıya çevirir. Klasik Arduino Uno'nun 10 bit ADC'si uygun referans aralığını yaklaşık **0–1023** sayılarıyla temsil eder. `analogRead()` bu dönüşümle ilişkilidir.

## 📐 Karşılaştırma ve teknik bilgiler

| Kavram | Ne yapar? |
|---|---|
| ADC / `analogRead()` | Gerilimi sayıya çevirir |
| PWM / `analogWrite()` | Dijital çıkışı hızlı açıp kapatarak ortalama etki oluşturur |
| 10 bit | 2¹⁰ = 1024 seviye |

**Bit sayısı örnekleme hızı değildir.** ADC ile PWM aynı işlem değildir.

## 🤯 Biliyor muydun?

⚡ PWM çoğu Arduino pininde gerçek analog gerilim üretmez; darbelerin **doluluk oranını** değiştirir. LED parlaklığını veya motorun ortalama güç etkisini böyle kontrol edebiliriz.

## 🎯 Mini mühendislik görevi

Potansiyometreyi en sola, ortaya ve en sağa çevir. `analogRead()` değerlerini karşılaştır. Ortada neden yaklaşık yarı değeri görürsün?

> 🧩 **mBlock kullanıyorsan:** bu dersin [bloklu hâli burada](mBlock/README.md).

## 📁 Bu bölümdeki uygulamalar

- 🧪 **ders 6 pot led parlaklik** — [ders açıklaması](ders_6_pot_led_parlaklik/README.md) · [Arduino kodu](ders_6_pot_led_parlaklik/ders_6_pot_led_parlaklik.ino)
- 🧪 **ders 6 potansiyometre okuma** — [ders açıklaması](ders_6_potansiyometre_okuma/README.md) · [Arduino kodu](ders_6_potansiyometre_okuma/ders_6_potansiyometre_okuma.ino)

> ⚠️ **Güvenlik:** Devre bağlantılarını değiştirmeden önce gücü kes. Harici motorları doğrudan Arduino pininden sürme. Deneylerde uygun sürücü, direnç ve besleme kullan.

[⬅️ Tüm 2026–2027 Arduino dersleri](../README.md)
