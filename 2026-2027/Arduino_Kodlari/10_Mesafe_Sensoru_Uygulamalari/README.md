# 📏 Mesafe sensörü: Robot engeli nasıl fark eder?

> 📘 **2026–2027 robotik kodlama** · Gerçek parça fotoğrafı → çalışma prensibi → gerçek uygulama

## 📷 Analog mesafe sensörünü tanı

![Sharp tipi analog kızılötesi mesafe sensörü örneği](https://commons.wikimedia.org/wiki/Special:FilePath/Sharp%20GP2Y0A21YK%20IR%20proximity%20sensor.jpg)

*📷 Analog kızılötesi sensör **örneği**; MuciTech'teki fiziksel sensörün birebir modeli doğrulanmadı. [oomlout, Wikimedia Commons](https://commons.wikimedia.org/wiki/File:Sharp_GP2Y0A21YK_IR_proximity_sensor.jpg) · [CC BY-SA 2.0](https://creativecommons.org/licenses/by-sa/2.0/).*

## 🧒 Meraklı Mucit: Bir robot nasıl engel görür?

Mesafe sensörleri görünmeyen kızılötesi ışık veya ultrasonik ses dalgaları kullanabilir. Fakat her sensörün **elektronik bağlantısı ve Arduino kodu** farklıdır.

Bu dersin gerçek Arduino kodu **A0 analog girişinden** bir değer okur. **HC-SR04 TRIG/ECHO sensörü kullanmaz.** Bu yüzden örnek için analog çıkışlı sensör veya MuciTech'in buna uygun arayüzü gerekir. Tam sensör modeli mevcut koddan belirlenemez.

## 🔬 Analog okumadaki mühendislik

Analog sensörün çıkış gerilimi kartın ADC'sinde sayıya dönüştürülür. Kodda **analogRead(A0)** ile okunan sayı **engelEsigi = 300** ile karşılaştırılır.

| A0 değeri | Kodun yaptığı |
|---|---|
| 300'den büyük | Sağa döner, 500 ms bekler |
| 300 veya daha küçük | İleri gider |

**300** bir santimetre ölçüsü veya tüm sensörlerde geçerli eşik değildir. Gerçek sensör ölçümüyle kalibre edilmesi gerekir.

## 🤯 Ultrasonik sensör neden farklı?

![HC-SR04 ultrasonik sensör, karşılaştırma fotoğrafı](https://commons.wikimedia.org/wiki/Special:FilePath/HC_SR04_Ultrasonic_Module.jpg)

*📷 Farklı çalışma yöntemine örnek HC-SR04: [Suyash Dwivedi, Wikimedia Commons](https://commons.wikimedia.org/wiki/File:HC_SR04_Ultrasonic_Module.jpg) · [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/).*

Ultrasonik sensör **TRIG** ile ses gönderir, **ECHO** süresinden mesafeyi hesaplar: **mesafe = ses hızı × gidiş-dönüş süresi / 2**. Buradaki uygulamanın Arduino dosyasında TRIG/ECHO bulunmadığından bu yöntemle karıştırmıyoruz.

## ⚙️ Bu kodun pinleri

- **A0:** Analog mesafe sensörü
- **D5–D6:** Sol motor sürücü kontrolü
- **D9–D10:** Sağ motor sürücü kontrolü
- **170:** Motor için kullanılan PWM değeri

## 🎯 Mini görev

Sensöre bir nesneyi yaklaştırırken A0 değerinin nasıl değiştiğini ölç. Okumaları tabloya yazıp 300 eşiğinin uygunluğunu değerlendir. Testi robotun tekerlekleri havadayken başlat.

> 🧩 **mBlock kullanıyorsan:** bu dersin [bloklu hâli burada](mBlock/README.md).

## 📁 Uygulama

- [📘 Engelden kaçan robotun fotoğraflı README'si](ders_10_engelden_kacan_robot/README.md)
- [💻 Orijinal Arduino kodu](ders_10_engelden_kacan_robot/ders_10_engelden_kacan_robot.ino)

> ⚠️ Gücü kesmeden kabloları değiştirme; motorlar için uygun sürücü kullan.

[⬅️ Arduino kodları ana sayfası](../README.md)
