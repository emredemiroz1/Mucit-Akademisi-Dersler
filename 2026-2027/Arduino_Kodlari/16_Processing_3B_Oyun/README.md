# 🧊 16. Ders: Processing ile 3B Oyun

[⬅️ Bütün konular](../README.md) · [📝 Ev ödevleri](Odev/README.md)

Bu derste ekranda **3 boyutlu** şekiller çizip kendi oyunumuzu yapıyoruz.

![Kas Koşusu oyunu](Ornek_Goruntu.png)

> 🧩 **mBlock kullanıyorsan:** bu dersin [bloklu hâli burada](mBlock/README.md).

## Processing nedir?

Arduino IDE'ye çok benzeyen, ücretsiz bir programlama ortamı. Kod bu kez kartta değil, **bilgisayarda** çalışır.

| Arduino | Processing | Görevi |
|---|---|---|
| `setup()` | `setup()` | Başta 1 kez çalışır |
| `loop()` | `draw()` | Sürekli çalışır (saniyede yaklaşık 60 kez) |
| `Serial.println()` | `println()` | Yazı yazar |
| `.ino` | `.pde` | Dosya türü |

## Kurulum

1. Processing'i yalnızca [processing.org/download](https://processing.org/download/) adresinden indir.
2. `.pde` dosyasını aç. Dosya, **kendi adıyla aynı** klasörün içinde durmalı.
3. ▶ düğmesine bas.

3B çizim (`P3D`) ve Arduino bağlantısı (`Serial`) hazır gelir, ek kütüphane gerekmez.

## x, y, z ne demek?

- **x** sağa gittikçe büyür.
- **y** **aşağı** gittikçe büyür. Yukarı çıkmak için azaltırız!
- **z** sana yaklaştıkça büyür.

## 1. Ders örnekleri (sırayla)

| Örnek | Ne yapar? | Ne öğreniriz? |
|---|---|---|
| [Ders1_Donen_Kup](Ders/Ders1_Donen_Kup/Ders1_Donen_Kup.pde) | Küp döner | `size`, `translate`, `box` |
| [Ders2_Sekiller](Ders/Ders2_Sekiller/Ders2_Sekiller.pde) | Kutu ve küreden robot | `sphere`, `pushMatrix`, `popMatrix` |
| [Ders3_Fare_ve_Kamera](Ders/Ders3_Fare_ve_Kamera/Ders3_Fare_ve_Kamera.pde) | Fareyle sahneye bak | `mouseX`, `map`, `camera` |
| [Ders4_Klavye_ile_Yuru](Ders/Ders4_Klavye_ile_Yuru/Ders4_Klavye_ile_Yuru.pde) | Ok tuşlarıyla küpü yürüt | `keyCode`, `constrain` |
| [Ders5_Zipla](Ders/Ders5_Zipla/Ders5_Zipla.pde) | BOŞLUK ile zıpla | Hız ve yerçekimi |
| [Ders6_Uzay_Yolculugu](Ders/Ders6_Uzay_Yolculugu/Ders6_Uzay_Yolculugu.pde) | 200 yıldızın arasından geç | Dizi ve `for` döngüsü |

Her örneğin başında bir **GÖREV** var. Önce tahmin et, sonra değiştir ve çalıştır.

## 2. Oyun: Kas Koşusu

Engel gelince zıpla. [Oyunun kodu](Oyun/Kas_Kosusu/Kas_Kosusu.pde) önce **BOŞLUK** tuşuyla çalışır.

**Arduino ile oynamak için:**

1. [Kumanda.ino](Oyun/Kumanda/Kumanda.ino) dosyasını Arduino Nano'ya yükle, Seri Monitör'ü kapat.
2. Oyunun kodunda `KART_VAR = true` yap.
3. Alttaki siyah alanda portlar listelenir. Arduino kaçıncı sıradaysa `PORT_NO` o olsun (ilk sıra 0).
4. **D7 butonuyla** zıpla. MaM Sense için `Kumanda.ino` içinde `EMG_VAR = true` yap.
5. Sıkınca zıplamıyorsa AŞAĞI ok ile eşiği düşür. Kendiliğinden zıplıyorsa YUKARI ok ile artır.

> ⚠️ **Güvenlik:** Elektrot, gerekli etik onay ve veli izni olmadan takılmaz, sadece öğretmenle takılır. O zamana kadar D7 butonuyla oynanır. MaM Sense pille çalışır, bilgisayarın şarj kablosu takılı olmaz.

## 3. Ev ödevleri

[📝 Odev klasöründe](Odev/README.md) kodunun bir kısmı hazır, kalanını senin yazacağın ödevler var.

## Projende kullanacaksan

Buradaki dosyalar **ders örneği**. Projene kendi yazdığın sürüm girmeli.

- Oyunun adını, renklerini ve kurallarını sen seç. En az bir yeni özellik ekle.
- Her sürümü tarihle sakla: `oyun_v1`, `oyun_v2`... Hangi hatayı nasıl çözdüğünü defterine yaz.
- Örnek kod, öğretmen desteği veya yapay zekâ kullandıysan raporunda **açıkça** belirt.

**Bu soruları kendi cümlenle cevaplayabilmelisin:**

- Küp neden düşüyor? `YERCEKIMI` 0 olsa ne olur?
- Program çarpışmayı nasıl anlıyor?
- Bilgisayar kasını sıktığını nereden biliyor? Eşik nedir?
- Kasını sıkılı tutunca küp neden tekrar tekrar zıplamıyor?

Kaynak: [Processing 3B dersi (İngilizce)](https://processing.org/tutorials/p3d)
