# 🔎 Ders 14 · MQ-2 Gaz Sensörü

💡 **LED’i dene** → 📊 **Sensörü oku** → 🔔 **Gaz uyarısını çalıştır** → 📚 **Kütüphaneyi kullan**

Her adımın kendi Arduino dosyası var. Kodları sırayla Arduino IDE’de açıp karta yükle.

[⬅️ Arduino kodları listesine dön](../README.md)

## 📷 MQ-2 modülünü tanı

<img src="./mq2-modulu.jpg" width="520" alt="MQ-2 modülünün üstten fotoğrafı. Sağda metal ağlı başlık, solda 5V, DO, AO ve GND pinleri var.">

*Fotoğraf Soldered Electronics’in 333102 modelini gösteriyor. [Özgün fotoğraf](https://github.com/SolderedElectronics/Butane--LPG---Smoke-sensor-MQ2-breakout-hardware-design/blob/main/OUTPUTS/V1.1.1/333102.jpg) · [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/)*

- **Yuvarlak metal başlık.** İçindeki algılayıcı duman ve bazı yanıcı gazlara tepki verir. Algılayıcının elektrik direnci değişince modülün `AO` ucundaki gerilim de değişir. [MQ-2 üretici bilgisi](https://www.winsen-sensor.com/product/mq-2.html)
- **Küçük ayar vidası.** Fotoğrafta `ADJUST` yazısının yanında. `DO` dijital çıkışının hangi ölçümde durum değiştireceğini ayarlar. [Modülün pin bilgileri](https://docs.soldered.com/mq/hardware/)

| Modülün ucu | Ne işe yarar? | Arduino Nano bağlantısı |
| --- | --- | --- |
| **AO** | Sensörün ölçümünü değişen bir gerilim olarak verir. | **A0** |
| **DO** | Ayarlanan eşiğe göre 0 veya 1 sinyali verir. | Bu derste boş bırak. |
| **VCC** veya **5V** | Modüle güç verir. | **5V** |
| **GND** | Devrenin ortak toprak bağlantısıdır. | **GND** |

> [!TIP]
> Modüldeki **AO** analog çıkıştır. Arduino’daki **A0** analog giriştir. Pin sırası modele göre değişebilir. Kabloyu takmadan önce kendi modülündeki yazıları kontrol et.

> [!NOTE]
> **`int` ve `const int` ne demek?** İkisi de tam sayı saklar. `int gazDegeri` her turda sensörün yeni ölçümünü alır. `const int ledPini = 11;` ise program çalışırken 11 olarak kalır. D12’yi denemek için kodda 11’i 12 yapıp yeniden yükleyebilirsin.

## 💡 1. LED’i yak ve söndür

[📂 LED test kodunu aç](ders_14_01_led_testi/ders_14_01_led_testi.ino)

- `setup()` bir kez çalışır. Seçtiğin LED pinini çıkış olarak ayarlar.
- `loop()` sürekli tekrar eder. `digitalWrite()` ile LED’i yakar ve söndürür. `delay(beklemeSuresi)` her seferinde 500 milisaniye, yani yarım saniye bekletir.

> [!TIP]
> D11’deki LED’i gözlemle. Sonra `ledPini` değerini önce 12, ardından 13 yap. Her değişiklikten sonra yeniden yükle. Bu kez hangi LED yanıp sönüyor?

## 📊 2. Sensörün ne okuduğunu gör

[📂 MQ-2 sensör test kodunu aç](ders_14_02_mq2_sensor_testi/ders_14_02_mq2_sensor_testi.ino)

1. Sensörün kablolarını fotoğrafın altındaki tabloya göre bağla ve kodu yükle.
2. Arduino IDE’de **Seri Monitör**’ü aç ve **9600 baud** seç.
3. Ekranda gördüğün ilk üç değeri not et. Değerler aynı mı?

`analogRead(sensorPini)` A0’daki sensörün ham ölçümünü okur. Kod bu sayıyı `gazDegeri` değişkenine yazar ve `Serial.println()` ile ekranda gösterir. Yarım saniye sonra yeniden ölçer.

## 🔔 3. LED’leri ve buzzer’ı birlikte çalıştır

[📂 Gaz uyarısı kodunu aç](ders_14_03_mq2_gaz_uyarisi/ders_14_03_mq2_gaz_uyarisi.ino)

Arduino her ölçümden sonra `if / else` bloklarıyla ne yapacağına karar verir. Önce alarm eşiğine bakar. Alarm seviyesinin altındaysa LED eşiklerini kontrol eder. Alarmda D11, D12 ve D13’teki LED’ler ile D3’teki aktif buzzer aynı anda açılıp kapanır.

| Örnek sensör değeri | Kartın tepkisi |
| --- | --- |
| 350’den küçük | 💡 D11 yanar. |
| 350–499 | 💡💡 D11 ve D12 yanar. |
| 500–649 | 💡💡💡 Üç LED sürekli yanar. |
| 650 ve üzeri | 🚨 Üç LED ve buzzer birlikte yarım saniye açılır, yarım saniye kapanır. |

> [!IMPORTANT]
> 350, 500 ve 650 örnek eşiklerdir. Kendi ölçümlerine göre `ikinciLedEsigi`, `ucuncuLedEsigi` ve `alarmEsigi` sayılarını düzenle. Eşikleri küçükten büyüğe sırala. Alarmı denemek için üçünü de Seri Monitör’de gördüğün değerin altına indirip kodu yeniden yükleyebilirsin.

### 🧠 Mini görev

Sensör tam **500** okursa kaç LED yanar? Alarm sırasında LED’lerin ve buzzer’ın bir saniye açık, bir saniye kapalı kalması için hangi sayıyı değiştirirsin?

## 📚 4. Kütüphaneyle voltajı oku

[📂 Kütüphaneli MQ-2 kodunu aç](ders_14_04_mq2_kutuphane/ders_14_04_mq2_kutuphane.ino)

Kütüphane, programımıza hazır komutlar ekler. Örneğimizde **MQUnifiedsensor** kütüphanesi MQ-2’nin A0’daki çıkış gerilimini volt cinsinden hesaplıyor.

1. Arduino IDE’nin solundaki **Kütüphane Yöneticisi**’ni aç. **MQUnifiedsensor** yaz, Miguel Califa ve ekibinin kütüphanesini yükle. [Arduino IDE kurulum anlatımı](https://docs.arduino.cc/software/ide-v2/tutorials/ide-v2-installing-a-library/)
2. Aynı **AO → A0**, **VCC → 5V** ve **GND → GND** bağlantılarıyla yeni kodu Arduino Nano’ya yükle.
3. **Seri Monitör**’ü **9600 baud** ile aç. Aynı satırda ham değeri ve gerilimi göreceksin.

- `analogRead(sensorPini)` A0’dan bir tam sayı okur. Bu sayıyı `int hamDeger` değişkeninde saklarız.
- `mq2.getVoltage()` birkaç ölçümün ortalamasını alıp volt cinsinden verir. `float gerilim` bu ondalıklı değeri saklar. [MQUnifiedsensor kaynak kodu](https://github.com/miguel5612/MQSensorsLib/blob/master/src/MQUnifiedsensor.cpp)

> [!TIP]
> **Mini görev.** Seri Monitör’den üç satır seç. Ham sayı yükseldiğinde volt değeri nasıl değişiyor? Ölçümün yaklaşık 512 civarında sabit kaldığını düşün. Ekranda yaklaşık kaç volt görmeyi beklersin?
