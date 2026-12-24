# ⚙️ DC motor: Manyetik alan nasıl döndürür?

> **2026–2027 | Arduino dersleri** · Gerçek parça fotoğrafları + mühendislik mantığı + küçük deneyler

## 📷 Gerçek parçayı tanı

![Fırçalı DC motorun bobin, mıknatıs ve komütatör parçaları](https://commons.wikimedia.org/wiki/Special:FilePath/Brushed_dc_motor_assembly.jpg)

*📷 Fırçalı DC motorun bobin, mıknatıs ve komütatör parçaları. Kaynak: [Ilia Krivoruk (Iliakriv)](https://commons.wikimedia.org/wiki/File:Brushed_dc_motor_assembly.jpg) · [CC BY-SA 3.0](https://creativecommons.org/licenses/by-sa/3.0/). Görsel değiştirilmeden Wikimedia Commons üzerinden gösteriliyor.*

## 🧒 Meraklı Mucit: Bu parça ne işe yarar?

Motor elektrik enerjisini **mekanik dönme hareketine** çevirir. Fırçalı DC motorda sabit mıknatıslar, dönen bobinler, fırçalar ve **komütatör** birlikte çalışır.

## 🔬 Genç mühendis: İçinde ne oluyor?

Bobinden akım geçince manyetik alan oluşur. Bu alan mıknatısların alanıyla etkileşerek **tork** üretir. Komütatör, rotor döndükçe bobindeki akım yönünü uygun anlarda değiştirir ve dönüş sürer. İki besleme kablosunun yerini değiştirince fırçalı DC motorun yönü genellikle tersine döner.

## 📐 Karşılaştırma ve teknik bilgiler

| Motor | Ne yapar? | Nerede kullanılır? |
|---|---|---|
| Fırçalı DC | Sürekli döner; hız/yön kontrol edilir | Robot tekerleği |
| Konum servosu | Belirli açıyı tutmaya çalışır | Robot kol |
| Step motor | Komutla belirli adımlar atar | 3D yazıcı |

**H-köprüsü** adlı sürücü, motor uçlarındaki gerilim yönünü değiştirebilir. **PWM** açık/kapalı süre oranıyla hızı etkiler.

## 🤯 Biliyor muydun?

⚠️ Bir DC motorun iki ucu elektriksel olarak hep sabit '+/-' sayılmaz: iki uçtaki polariteyi ters çevirmek dönüş yönünü değiştirir. **Arduino pininden motoru doğrudan besleme.** MuciTech'te sol motor D5–D6, sağ motor D9–D10 kontrol hatlarıyla sürülür (koddaki motor sürücüsü üzerinden).

## 🎯 Mini mühendislik görevi

Önce yavaş PWM, sonra yüksek PWM kullan. Robot havadayken yön değiştir; tekerleğin hangi yönde döndüğünü ve nedenini anlat.

> 🧩 **mBlock kullanıyorsan:** bu dersin [bloklu hâli burada](mBlock/README.md).

## 📁 Bu bölümdeki uygulamalar

- 🧪 **ders 3 motor hiz kontrol** — [ders açıklaması](ders_3_motor_hiz_kontrol/README.md) · [Arduino kodu](ders_3_motor_hiz_kontrol/ders_3_motor_hiz_kontrol.ino)
- 🧪 **ders 3 tek motor kontrol** — [ders açıklaması](ders_3_tek_motor_kontrol/README.md) · [Arduino kodu](ders_3_tek_motor_kontrol/ders_3_tek_motor_kontrol.ino)

> ⚠️ **Güvenlik:** Devre bağlantılarını değiştirmeden önce gücü kes. Harici motorları doğrudan Arduino pininden sürme. Deneylerde uygun sürücü, direnç ve besleme kullan.

[⬅️ Tüm 2026–2027 Arduino dersleri](../README.md)
