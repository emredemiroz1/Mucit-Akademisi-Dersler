# 🦾 Servo ve step motor: Açıyı nasıl bilirler?

> **2026–2027 | Arduino dersleri** · Gerçek parça fotoğrafları + mühendislik mantığı + küçük deneyler

## 📷 Gerçek parçayı tanı

![SG90 tipi mikro servo motor ve aparatları](https://commons.wikimedia.org/wiki/Special:FilePath/Micro%20Servo%20Motor%20TowerPro%20SG90%20e%20Acess%C3%B3rios.png)

*📷 SG90 tipi mikro servo motor ve aparatları. Kaynak: [Luiz Augusto Souza de Mesquita](https://commons.wikimedia.org/wiki/File:Micro_Servo_Motor_TowerPro_SG90_e_Acess%C3%B3rios.png) · [CC0](https://creativecommons.org/publicdomain/zero/1.0/). Görsel değiştirilmeden Wikimedia Commons üzerinden gösteriliyor.*

![Adım motoru örneği](https://commons.wikimedia.org/wiki/Special:FilePath/Motor%20de%20passo.jpg)

*📷 Adım motoru örneği. Kaynak: [PilgrimGuy](https://commons.wikimedia.org/wiki/File:Motor_de_passo.jpg) · [CC0](https://creativecommons.org/publicdomain/zero/1.0/). Görsel değiştirilmeden Wikimedia Commons üzerinden gösteriliyor.*

## 🧒 Meraklı Mucit: Bu parça ne işe yarar?

Her motor aynı görevi yapmaz. Servo **hedef konuma**, step motor ise **sayılan adımlara** göre hareket ettirilebilir. Bu yüzden robot kolu ile 3D yazıcının motor seçimi farklı olabilir.

## 🔬 Genç mühendis: İçinde ne oluyor?

Standart konum servosu içinde DC motor, dişli, kontrol kartı ve çoğunlukla bir **potansiyometre** vardır. Potansiyometre mevcut açıyı geri bildirir. Step motor ise bobinlerini sırayla enerjilendirerek döner; **sürücü** gerekir.

## 📐 Karşılaştırma ve teknik bilgiler

| Tür | Kontrol | Güçlü yanı |
|---|---|---|
| Standart servo | Hedef açı + geri besleme | Konum tutma |
| Sürekli dönen servo | Hız ve yön | Küçük tekerlek sürme |
| Step motor | Adım sayısı ve sırası | Hassas adımlı hareket |

Üçü de farklı tiplerdir: standart servo ile sürekli dönüş servosunu karıştırma.

## 🤯 Biliyor muydun?

🎯 **Geri besleme** devrenin 'hedefte miyim?' diye tekrar tekrar kontrol etmesidir. Servo sinyal kablosu motorun gücünü taşımaz. Servo/step motor için uygun harici güç kaynağı ve ortak GND kullan.

## 🎯 Mini mühendislik görevi

Standart servoya 0°, 90°, 180° komutlarını sırayla gönder (servo modelinin gerçek hareket aralığını aşma). Step motor 200 adım/tur ise 50 adım kaç derecedir?

> 🧩 **mBlock kullanıyorsan:** bu dersin [bloklu hâli burada](mBlock/README.md).

## 📁 Bu bölümdeki uygulamalar

- 🧪 **ders 4 servo acilari** — [ders açıklaması](ders_4_servo_acilari/README.md) · [Arduino kodu](ders_4_servo_acilari/ders_4_servo_acilari.ino)
- 🧪 **ders 4 step motor ornek** — [ders açıklaması](ders_4_step_motor_ornek/README.md) · [Arduino kodu](ders_4_step_motor_ornek/ders_4_step_motor_ornek.ino)

> ⚠️ **Güvenlik:** Devre bağlantılarını değiştirmeden önce gücü kes. Harici motorları doğrudan Arduino pininden sürme. Deneylerde uygun sürücü, direnç ve besleme kullan.

[⬅️ Tüm 2026–2027 Arduino dersleri](../README.md)
