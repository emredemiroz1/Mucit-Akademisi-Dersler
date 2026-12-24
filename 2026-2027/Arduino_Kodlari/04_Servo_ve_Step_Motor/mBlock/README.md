# 🦾 Servo ve Step Motor: mBlock Ders Örnekleri

| # | Örnek | Ne yapar? |
|---|---|---|
| 1 | [**Servo Açıları**](#ornek1) | Servo 0, 90 ve 180 dereceye gider. |
| 2 | [**Step Motor**](#ornek2) | Motor çeyrek tur ileri, çeyrek tur geri döner. |

Programların hepsi **tamam ve çalışır**. Önce yükle, sonra **Dene** kısmını yap.

> 📖 İlk kez mi? Önce [mBlock dersleri](../../mBlock_Dersleri.md) sayfasına bak.

## 🔌 Bağlantı

**Servo:** sinyal (turuncu/sarı) → D9, kırmızı → 5V, kahverengi → GND.

**Step motor (ULN2003 sürücü):** IN1 → D8, IN2 → D9, IN3 → D10, IN4 → D11, + → 5V, – → GND.

> ⚠️ Servo ve step motor, tekerlek motorlarıyla **aynı pinleri** kullanır. Önce tekerlek motorlarını sök. Servo ile step motoru da aynı anda takma. Motor zorlanıyorsa ayrı besleme kullan, GND'leri birleştir.

<a id="ornek1"></a>

## 1. Servo Açıları

Servo 0, 90 ve 180 dereceye gider.

📥 **[Programı indir](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/04_Servo_ve_Step_Motor/mBlock/1_Servo_Acilari.mblock)** · yüklenmezse [eski kart dosyası](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/04_Servo_ve_Step_Motor/mBlock/1_Servo_Acilari_eski_kart.mblock)

![Servo Açıları blokları](1_Servo_Acilari.png)

**Dene:**

- Araya 45 ve 135 derece ekle.

<a id="ornek2"></a>

## 2. Step Motor

Motor çeyrek tur ileri, çeyrek tur geri döner.

📥 **[Programı indir](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/04_Servo_ve_Step_Motor/mBlock/2_Step_Motor.mblock)** · yüklenmezse [eski kart dosyası](https://github.com/emredemiroz1/Mucit-Akademisi-Dersler/raw/main/2026-2027/Arduino_Kodlari/04_Servo_ve_Step_Motor/mBlock/2_Step_Motor_eski_kart.mblock)

![Step Motor blokları](2_Step_Motor.png)

**Dene:**

- 128 yerine 512 yaz. Motor kaç tur döndü?

---

Takılırsan [yardım bölümüne](../../mBlock_Dersleri.md#yardim) bak.

[⬅️ Konunun ana sayfası](../README.md) · [⬅️ Bütün mBlock dersleri](../../mBlock_Dersleri.md)
