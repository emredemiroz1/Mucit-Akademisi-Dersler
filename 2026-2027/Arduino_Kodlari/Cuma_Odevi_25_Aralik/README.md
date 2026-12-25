# 🏠 Cuma Ödevi: Ölç, Karar Ver, Araştır

Derste üç yeni şey öğrendik. Bu ödevde onları **kendin deneyeceksin**.

| Öğrendiğimiz | Ne işe yarar? |
|---|---|
| **Algılayıcı** | *Ne oldu?* Butona basıldı mı, çark döndü mü? |
| **Zamanlayıcı** | *Ne kadar sürdü?* Kartın kronometresi |
| **Eğer / değilse** | *Ne yapayım?* Sayıya bakıp karar verir |

**Bir sonraki derse kadar iki şey yap:**

1. Kendi grubunun **mBlock ödevi** (aşağıda)
2. **Araştırma ödevi** ([buraya bak](#arastirma))

| Grup | mBlock ödevin | Gereken | Mod |
|---|---|---|---|
| 💡 Işık grubu | [**Ödev 1: Tepki Testi**](#odev1) | Sadece kart | **Canlı** |
| 💧 Su grubu | [**Ödev 2: Üfleme Seviyesi**](#odev2) | Kart + su akış sensörü + kendi pipetin | **Yükle** |

> 📖 mBlock'u evde ilk kez mi açıyorsun? Önce [mBlock ödevi nasıl yapılır?](../mBlock_Odevleri.md) sayfasını oku.

> Sensörün veya kartın evde yoksa programı yine tamamla ve kaydet. Derste birlikte deneriz.

---

<a id="odev1"></a>

## 💡 Ödev 1: Tepki Testi

LED yanınca butona ne kadar hızlı basıyorsun? Program 10 tur oynatır, süreni ölçer.

📥 **[Programı indir](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/Cuma_Odevi_25_Aralik/Odev1_Tepki_Testi.mblock)** · yüklenmezse [eski kart dosyası](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/Cuma_Odevi_25_Aralik/Odev1_Tepki_Testi_eski_kart.mblock)

![Ödev 1 blokları, eksik yerleri sen yapacaksın](Odev1_Tepki_Testi.png)

**Senin yapacakların:**

1. **SEN YAP 1:** LED yanınca kronometre 0'dan başlasın. Hangi blok lazım? *(Algılayıcı bölümüne bak.)*
2. **SEN YAP 2:** `sure` 0.5'ten küçükse `durum` **iyi** olsun, değilse **kotu** olsun.

**Çalıştırma:** Modu **Canlı** yap, kartı bağla, **yeşil bayrağa** bas. mBlock güncelleme isterse **Güncelle** de.

**Deneyin:** Bir kez sağ elinle, bir kez sol elinle 10 tur oyna. Tabloyu defterine çiz.

| Tur | 1 | 2 | 3 | 4 | 5 | 6 | 7 | 8 | 9 | 10 | Ortalama |
|---|---|---|---|---|---|---|---|---|---|---|---|
| Sağ el (saniye) | | | | | | | | | | | |
| Sol el (saniye) | | | | | | | | | | | |

*Ortalama: 10 sayıyı topla, 10'a böl.*

**Düşün:**
- Hangi elin daha hızlı? Baştan tahminin neydi?
- "Zamanlayıcıyı sıfırla" bloğunu çıkarırsan süre nasıl değişiyor? Neden?

⭐ **İstersen:** 0.5 yerine başka bir sayı dene. "İyi" almak ne zaman zorlaşıyor?

---

<a id="odev2"></a>

## 💧 Ödev 2: Üfleme Seviyesi

Sensöre üfle: hafif üfleyince bir LED, güçlü üfleyince üç LED yansın!

> ⚠️ **Evde sensörden su geçirme, sadece üfle.** Pipetini kimseyle paylaşma. Başın dönerse dur ve dinlen.

📥 **[Programı indir](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/Cuma_Odevi_25_Aralik/Odev2_Ufleme_Seviyesi.mblock)** · yüklenmezse [eski kart dosyası](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/Cuma_Odevi_25_Aralik/Odev2_Ufleme_Seviyesi_eski_kart.mblock)

![Ödev 2 blokları, eksik yerleri sen yapacaksın](Odev2_Ufleme_Seviyesi.png)

**Bağlantı (USB takılı değilken):** Kırmızı → 5V, siyah → GND, sarı → **D4**.

**Senin yapacakların:**

1. **SEN YAP 1:** `sure` 60000'den küçükse **D12** yansın, değilse sönsün.
2. **SEN YAP 2:** `sure` 33000'den küçükse **D13** yansın, değilse sönsün.

*Unutma: Çark hızlı dönerse süre **kısalır**. Yani küçük sayı, güçlü üfleme demek.*

**Çalıştırma:** Modu **Yükle** yap, kartı bağla, **Upload Code** (Yükle) düğmesine bas.

**Deneyin:** 60000 ve 33000 sayılarını değiştir. Hafif üfleyince yalnız D11, güçlü üfleyince üçü birden yansın. Denediklerini yaz.

| Deneme | D12 sayım | D13 sayım | Hafif üfleyince kaç LED? | Güçlü üfleyince kaç LED? |
|---|---|---|---|---|
| 1 | 60000 | 33000 | | |
| 2 | | | | |
| 3 | | | | |

**Düşün:**
- D13 çok kolay yanıyorsa sayıyı büyütmek mi, küçültmek mi gerekir? Neden?
- Bu sensörü evde nerede kullanırdın?

⭐ **İstersen:** Üç LED birden yanınca D3'teki buzzer ötsün.

---

<a id="arastirma"></a>

## 🔎 Araştırma Ödevi: Başkaları Ne Yapmış?

Bilim insanları işe başlamadan önce "Bunu daha önce kim, nasıl yapmış?" diye bakar. Sen de bak.

**Bul: 1 yazı + 1 proje**

- **1 yazı:** Konunla ilgili bir makale veya bilim dergisi yazısı
- **1 proje:** Benzer bir algılayıcı kullanan bir proje

| Grup | Araştırma sorun | Arama kelimeleri |
|---|---|---|
| 💡 Işık | Tepki süremizi neler değiştirir? (uyku, yaş, ses, ışık...) | `tepki süresi`, `reaksiyon zamanı`, `Arduino tepki süresi projesi` |
| 💧 Su | Evde su nasıl ölçülür, nasıl tasarruf edilir? | `su tasarrufu`, `su akış sensörü`, `Arduino su ölçümü projesi` |

**Nerede arayayım?**

- [TÜBİTAK Bilim Çocuk](https://bilimcocuk.tubitak.gov.tr): en kolay okunan
- [TÜBİTAK Bilim Genç](https://bilimgenc.tubitak.gov.tr): biraz daha ayrıntılı
- [DergiPark](https://dergipark.org.tr): gerçek bilimsel makaleler. Zor gelirse yalnız **Öz** (özet) bölümünü oku.

**Defterine bu tabloyu doldur:**

| | Yazı | Proje |
|---|---|---|
| Adı | | |
| Kim yazmış / yapmış? Hangi yıl? | | |
| Nerede buldum? (site adı ve link) | | |
| Hangi soruyu araştırmış? | | |
| Neyi, neyle ölçmüş? | | |
| Ne bulmuş? | | |

**Sonra 3 cümle yaz:**

1. En çok şaşırdığım şey: ...
2. Bizim projemize benzeyen yanı: ...
3. Bizim projemizin farkı: ...

> Cümleleri **kendi sözlerinle** yaz, kopyalama. Yazarını veya kaynağını bulamadığın yazıyı kullanma.

---

## ✅ Derse getireceklerin

- [ ] Tamamladığın mBlock dosyası
- [ ] Doldurduğun deney tablosu
- [ ] Araştırma tablosu ve 3 cümle
- [ ] Aklına takılan **1 soru**

> **Ödevini yapay zekâya yazdırma.** Takılırsan denediğin hâliyle getir, birlikte bakarız. Dosyana soyadını, okulunu veya telefonunu yazma.

[⬅️ Tüm 2026–2027 Arduino dersleri](../README.md)
