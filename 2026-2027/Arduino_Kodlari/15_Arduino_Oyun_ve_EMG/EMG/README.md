# 💪 EMG: Kasınla Oyna

[⬅️ 15. dersin ana sayfası](../README.md)

## 🎮 Oyun nerede?

Oyun [**E3_Kas_Yarisi_Oyunu**](E3_Kas_Yarisi_Oyunu/E3_Kas_Yarisi_Oyunu.ino) dosyasında. Diğer ikisi oyuna hazırlık.

| Sıra | Dosya | Ne işe yarar? |
|---|---|---|
| 1 | [E1_Sinyali_Gor](E1_Sinyali_Gor/E1_Sinyali_Gor.ino) | Kas sinyalini çizer, gürültünün nasıl silindiğini gösterir |
| 2 | [E2_Kas_Gucu](E2_Kas_Gucu/E2_Kas_Gucu.ino) | Titremeyi tek bir sayıya çevirir: kas gücü |
| 3 | 🎮 [**E3_Kas_Yarisi_Oyunu**](E3_Kas_Yarisi_Oyunu/E3_Kas_Yarisi_Oyunu.ino) | **Oyun:** kaplumbağayı kasınla yürüt, tavşanı geç! |

## 🐢 Nasıl oynanır?

1. E3 dosyasını Arduino Nano'ya yükle.
2. Seri Monitör'ü aç, hızı **115200** yap.
3. Ekran "GEVSET" deyince gevşet, "SIK ve TUT" deyince sık. Oyun böylece seni tanır.
4. Bir kez **SIK - TUT - GEVŞET** yap, yarış başlasın.
5. Her SIK - TUT - GEVŞET 1 adımdır. 10. adıma ilk varan kazanır.

```
K |----K......| 4     K = kaplumbağa (sen)
T |--T........| 2     T = tavşan (bilgisayar)
```

**Sensör yoksa da oynanır.** Dosya `EMG_VAR = false` ile gelir ve kasın yerine **D7 butonu** geçer: basmak sıkmak, bırakmak gevşetmek demektir. MaM Sense ile oynamak için bu satırı `true` yap.

## 🧹 Gürültüyü nasıl siliyoruz?

Prizdeki elektrik saniyede 50 kez dalgalanır (50 Hz) ve kas sinyaline karışır. Bu dalga 10 ms sonra ters döner. Şimdiki değer ile 10 ms önceki değerin ortalamasını alınca dalga kaybolur, kas sinyali kalır.

Saniyede 1000 okuma ve 50 Hz temizliği fikri, [MaM Sense](https://mamhightech.com/MamSense.html) üreticisinin örnek kodundan alındı ve ders için sadeleştirildi.

## 🛡️ Güvenlik

- Elektrot, gerekli **etik onay** ve **veli izni** olmadan takılmaz, sadece öğretmenle takılır.
- MaM Sense 9 V pille çalışır. Bilgisayarın şarj kablosu takılı olmaz.
- Bu bir tıbbi cihaz değildir.
