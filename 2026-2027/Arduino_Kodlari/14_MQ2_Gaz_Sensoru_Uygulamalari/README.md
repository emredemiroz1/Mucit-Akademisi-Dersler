# 🔎 Ders 14 · MQ-2 Gaz Sensörü

💡 **LED’i dene** → 📊 **Sensörü oku** → 🔔 **Gaz uyarısını çalıştır**

Her adımın kendi Arduino dosyası var. Kodları sırayla Arduino IDE’de açıp karta yükle.

[⬅️ Arduino kodları listesine dön](../README.md)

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

| MQ-2 modülü | Kart |
| --- | --- |
| AO (analog çıkış) | A0 |
| VCC | 5V |
| GND | GND |

1. Sensörün kablolarını tabloya göre bağla ve kodu yükle.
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
