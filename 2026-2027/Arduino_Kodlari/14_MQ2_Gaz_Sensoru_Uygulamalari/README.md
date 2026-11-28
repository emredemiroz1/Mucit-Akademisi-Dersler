# 14 - MQ-2 Gaz Sensörü Uygulamaları

Bu derste önce LED çıkışlarını deneyeceğiz, sonra MQ-2 sensöründen değer okuyacağız. Son adımda sensör değerine göre LED’leri ve buzzer’ı kontrol edeceğiz.

[Arduino kodları listesine dön](../README.md)

## 1. LED’i test et

[LED test kodunu aç](ders_14_01_led_testi/ders_14_01_led_testi.ino).

1. Kodu Arduino IDE’de aç ve karta yükle.
2. D11’deki LED’in yarım saniyede bir yanıp söndüğünü gözlemle.
3. `ledPini` değişkenini önce `12`, sonra `13` yap. Her değişiklikten sonra kodu yeniden yükleyerek ilgili LED’i dene.

## 2. MQ-2 sensörünü oku

| MQ-2 modülü | Kart |
| --- | --- |
| AO | A0 |
| VCC | 5V |
| GND | GND |

[MQ-2 sensör test kodunu aç](ders_14_02_mq2_sensor_testi/ders_14_02_mq2_sensor_testi.ino).

1. Sensör bağlantılarını kontrol et ve kodu yükle.
2. Arduino IDE’de **Seri Monitör**’ü aç ve **9600 baud** seç.
3. Ekrandaki birkaç değeri defterine yaz. Bu sayılar Arduino’nun A0 pininden okuduğu ham değerlerdir.

## 3. LED’leri ve buzzer’ı sensörle kontrol et

[Gaz uyarısı kodunu aç](ders_14_03_mq2_gaz_uyarisi/ders_14_03_mq2_gaz_uyarisi.ino). Bu adımda D11, D12 ve D13’teki LED’ler ile D3’teki aktif buzzer kullanılır.

| Örnek sensör değeri | Kartın tepkisi |
| --- | --- |
| 350’den küçük | D11 yanar. |
| 350–499 | D11 ve D12 yanar. |
| 500–649 | Üç LED sürekli yanar. |
| 650 ve üzeri | Üç LED ve buzzer birlikte yarım saniye açılır, yarım saniye kapanır. |

`ikinciLedEsigi`, `ucuncuLedEsigi` ve `alarmEsigi` değişkenlerini kendi ölçümlerine göre ayarla. İlk eşik en küçük, alarm eşiği en büyük olsun. Alarmı denemek için üç eşiği de Seri Monitör’de gördüğün değerin altına indir ve kodu yeniden yükle.

**Düşün ve dene.** Kod neden önce alarm eşiğini kontrol ediyor? LED’lerin ve buzzer’ın bir saniyede bir durum değiştirmesi için hangi değişkeni değiştirirsin?
