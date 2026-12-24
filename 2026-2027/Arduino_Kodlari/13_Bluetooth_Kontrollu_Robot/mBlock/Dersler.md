# 📱 Bluetooth Robot: mBlock Ders Örnekleri

| # | Örnek | Ne yapar? |
|---|---|---|
| 1 | [**Robot Kumandası (USB ile)**](#ornek1) | F ileri, B geri, L sola, R sağa, S dur. |
| 2 | [**Bluetooth Robot (telefonla)**](#ornek2) | Aynı kumanda, HC-05 modülü ve telefonla. |

Programların hepsi **tamam ve çalışır**. Önce yükle, sonra **Dene** kısmını yap.

> 📖 İlk kez mi? Önce [mBlock dersleri](../../mBlock_Dersleri.md) sayfasına bak.

## 🔌 Bağlantı

> ⚠️ Motorlar sürücüye, sürücü de **pile** bağlı olsun. Motoru doğrudan Arduino pinine bağlama. İlk denemede tekerleri masadan kaldır.
>
> 🔧 **Sol motor: D5 ve D6. Sağ motor: D9 ve D10.** Bir teker ters dönerse o motorun iki kablosunun yerini değiştir (pil kapalıyken).

> ⌨️ Harf yollamak için: yükledikten sonra **Arduinoc** sekmesine geç, **Hex Send** işaretini kaldır, harfi yaz, **Gönder**'e bas.

<a id="ornek1"></a>

## 1. Robot Kumandası (USB ile)

F ileri, B geri, L sola, R sağa, S dur.

📥 **[Programı indir](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/13_Bluetooth_Kontrollu_Robot/mBlock/1_Robot_Kumandasi.mblock)** · yüklenmezse [eski kart dosyası](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/13_Bluetooth_Kontrollu_Robot/mBlock/1_Robot_Kumandasi_eski_kart.mblock)

![Robot Kumandası (USB ile) blokları](1_Robot_Kumandasi.png)

**Dene:**

- H harfi gelince buzzer korna gibi ötsün.

<a id="ornek2"></a>

## 2. Bluetooth Robot (telefonla)

Aynı kumanda, ama harfler telefondan gelir: F ileri, B geri, L sola, R sağa, S dur.

📥 **[Programı indir](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/13_Bluetooth_Kontrollu_Robot/mBlock/2_Bluetooth_Robot.mblock)** · yüklenmezse [eski kart dosyası](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/13_Bluetooth_Kontrollu_Robot/mBlock/2_Bluetooth_Robot_eski_kart.mblock)

Bu dosya açılınca blok yerine **yazılı kod** görürsün. Sebebi: HC-05 modülü saniyede **9600** hızla konuşur, mBlock blokları ise hep **115200** kullanır. İkisi anlaşamaz. Koda dokunma, **Arduinoc** sekmesindeyken yükle.

**HC-05 bağlantısı (pil ve USB kapalıyken):** VCC → 5V, GND → GND, TXD → RX (D0), RXD → TX (D1). RXD ucuna gerilim bölücü (1K ve 2K direnç) koy.

> ⚠️ Program yüklerken HC-05'in TXD ve RXD kablolarını **çıkar**, yükleme bitince geri tak.

**Dene:**

- Telefon robottan uzaklaşınca kaç metrede kopuyor?
- Bağlantı koparsa robot ne yapıyor? Bunu nasıl daha güvenli yaparsın?

---

Takılırsan [yardım bölümüne](../../mBlock_Dersleri.md#yardim) bak.

[⬅️ Konunun ana sayfası](../README.md) · [⬅️ Bütün mBlock dersleri](../../mBlock_Dersleri.md)
