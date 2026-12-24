# 💡 Işık ve Refleks: Kart Görür, Sen Basarsın

Fototransistör, ışığı gören küçük bir parçadır. Kart onunla ışığın yandığını anlar. Butonla da senin ne kadar hızlı bastığını ölçer.

## 🏠 Ödevler

Sadece öğretmeninin sana verdiği ödevi yap.

> 🧩 **mBlock kullanıyorsan:** ödevlerin [bloklu hâli burada](mBlock/README.md). Aşağıdakiler Arduino IDE içindir.

| Ödev | Ne yapacaksın? | Gereken | Önce bak |
|---|---|---|---|
| [**1. Işık Avcısı**](Odev/Odev1_Isik_Avcisi/Odev1_Isik_Avcisi.ino) | Işık kesilince yakala ve say | Kart + derste kurduğumuz ışık devresi | [Işık Oku](Ders/01_Isik_Oku/01_Isik_Oku.ino) |
| [**2. Bas, Basma!**](Odev/Odev2_Bas_Basma/Odev2_Bas_Basma.ino) | D11'de bas, D13'te kendini tut | Sadece kart | [15. konu, Ders 05](../15_Arduino_Oyun_ve_EMG/Ders/05_Refleks_Oyunu/05_Refleks_Oyunu.ino) |

## 🔌 Işık devresinin bağlantısı

| Devre | Kart |
|---|---|
| 5V | 5V |
| GND | GND |
| Çıkış | D4 |

- Kabloları **USB takılı değilken** tak. Devredeki direnci çıkarma.
- Hep aynı sayı çıkıyorsa lambayı sensöre yaklaştır. Yine değişmezse öyle not al, derste bakalım.

> ⚠️ Güneşe veya lambaya doğrudan bakma. Bu oyundaki süreler sadece eğlence içindir, deney sonucu değildir.

## 🛠️ Nasıl yapacağım?

1. Ödevine tıkla. Açılan sayfada kodun sağ üstündeki **kopyala** simgesine bas.
2. Arduino IDE'de yeni dosya aç, içindekileri sil, kodu **yapıştır** ve kaydet.
3. **SEN YAZ 1**'den başla. Her adımdan sonra yükle ve dene, eksik kod da yüklenir.
4. Kart: **Arduino Nano**, İşlemci: **ATmega328P** (hata verirse **Old Bootloader**). Seri Monitör hızı: **9600**.

Takılırsan [15. konunun yardım bölümüne](../15_Arduino_Oyun_ve_EMG/Odev/README.md#-çalışmıyorsa) bak.

> **Ödevini yapay zekâya yazdırma.** Takılırsan denediğin hâliyle getir. Dosyana soyadını, okulunu veya telefonunu yazma.

[⬅️ Tüm 2026–2027 Arduino dersleri](../README.md)
