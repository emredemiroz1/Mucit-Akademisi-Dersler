# 🔘 MuciTech butonu: Pull-up ve pull-down

> **2026–2027 | Arduino dersleri** · Gerçek parça fotoğrafları + mühendislik mantığı + küçük deneyler

## 📷 Gerçek parçayı tanı

![Gerçek basmalı butonun üstten görünüşü](https://commons.wikimedia.org/wiki/Special:FilePath/Push_Button-top.jpg)

*📷 Gerçek basmalı butonun üstten görünüşü. Kaynak: [Edwiyanto](https://commons.wikimedia.org/wiki/File:Push_Button-top.jpg) · [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). Görsel değiştirilmeden Wikimedia Commons üzerinden gösteriliyor.*

## 🧒 Meraklı Mucit: Bu parça ne işe yarar?

Buton küçük bir **anahtardır**: basınca iki bağlantıyı birleştirir, bırakınca ayırır. Ama mikrodenetleyici girişi serbest kalırsa rastgele 0/1 görebiliriz. İşte **pull-up** ve **pull-down** dirençleri bu sorunu çözer.

## 🔬 Genç mühendis: İçinde ne oluyor?

**MuciTech'te D7 butonu `INPUT_PULLUP` ile okunuyor:** basılmamışken giriş dirençle **VCC'ye çekilir → HIGH (1)**. Basılınca buton giriş ucunu **GND'ye bağlar → LOW (0)**. Pull-down tasarımda direnç GND'ye bağlıdır; buton basılınca giriş VCC'ye bağlanır. Sonuç tam tersidir.

## 📐 Karşılaştırma ve teknik bilgiler

| Buton | Pull-up (MuciTech D7) | Pull-down (örnek devre) |
|---|---|---|
| Basılmadı | `HIGH` = **1** | `LOW` = **0** |
| Basıldı | `LOW` = **0** | `HIGH` = **1** |

> **Önemli:** Bu tablo normalde açık (NO) buton ve gösterilen direnç bağlantıları içindir. MuciTech'in fiziksel bağlantısını değiştirmeden kodu `INPUT_PULLDOWN` yapmak eşdeğer değildir; AVR tabanlı Uno'da dahili `INPUT_PULLDOWN` da bulunmaz.

## 🤯 Biliyor muydun?

🤯 **Floating** giriş, girişi 1'e veya 0'a sabitleyen bağlantı yokken rastgele değişen okumadır. **Debounce** ise buton kontakları basılınca birkaç milisaniyelik sekmeyi filtrelemektir. MuciTech'teki anahtar örnek kodunda **D2**, LED örneklerinde **D13** kullanılır.

### 🔧 Gerçek devre şeması: 1 ve 0 nereden geliyor?

![Pull-up ve pull-down butonun bağlantı şeması](gorseller/pull-up-pull-down.svg)

Şemadaki mavi kutu **mikrodenetleyicinin giriş pinini** gösterir. Sol devrede direnç girişi + beslemeye, sağ devrede GND'ye çeker. MuciTech kartındaki D7 **soldaki pull-up** mantığıyla çalışır.

```cpp
pinMode(7, INPUT_PULLUP);
if (digitalRead(7) == LOW) {
  // Basılı: LED'i yak
}
```

**Yanlış bilinen:** Buton **basılınca mutlaka 1 gönderir** diye bir kural yoktur. Sinyalin yönünü **devre bağlantısı** belirler.

## 🎯 Mini mühendislik görevi

D7 butonuna basmadan `digitalRead(7)` sonucunu tahmin et, sonra basınca tahminini test et. Basılıyken LED yanıyorsa kodun neden `LOW` kontrolü yaptığını anlat.

> 🧩 **mBlock kullanıyorsan:** bu dersin [bloklu hâli burada](mBlock/README.md).

## 📁 Bu bölümdeki uygulamalar

- 🧪 **ders 5 anahtar led kontrol** — [ders açıklaması](ders_5_anahtar_led_kontrol/README.md) · [Arduino kodu](ders_5_anahtar_led_kontrol/ders_5_anahtar_led_kontrol.ino)
- 🧪 **ders 5 buton led kontrol** — [ders açıklaması](ders_5_buton_led_kontrol/README.md) · [Arduino kodu](ders_5_buton_led_kontrol/ders_5_buton_led_kontrol.ino)

> ⚠️ **Güvenlik:** Devre bağlantılarını değiştirmeden önce gücü kes. Harici motorları doğrudan Arduino pininden sürme. Deneylerde uygun sürücü, direnç ve besleme kullan.

[⬅️ Tüm 2026–2027 Arduino dersleri](../README.md)
