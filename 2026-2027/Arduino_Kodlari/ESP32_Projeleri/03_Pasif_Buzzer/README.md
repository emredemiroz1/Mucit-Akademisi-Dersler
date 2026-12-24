# 🎵 Pasif buzzerla üç nota

![Gerçek elektronik parça: Buzzer_interior.JPG](https://commons.wikimedia.org/wiki/Special:FilePath/Buzzer_interior.JPG)

*📷 Kaynak: [RIT RAJARSHI](https://commons.wikimedia.org/wiki/File:Buzzer_interior.JPG) · [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). Wikimedia Commons üzerinden gösterilen değiştirilmemiş fotoğraf; fotoğraftaki kart MuciTech değildir.*

## 🎯 Ne yapacağız?

ESP32 **GPIO18** üzerinden uygun **pasif piezo buzzer** ile Do, Mi, Sol notalarını 262, 330 ve 392 Hz frekanslarında çalar.

## 🧠 Nasıl çalışıyor?

Arduino-ESP32 3.x'te `ledcAttach` PWM kanalı hazırlar; `ledcWriteTone` buzzer çıkışını istenen frekansta sürer. `0` frekansı sessizlik sağlar.

## 🔬 İçindeki bilim

Aktif buzzer genellikle kendi osilatörünü taşır ve uygun DC ile öter. Pasif buzzerda farklı notaları üretmek için frekans değiştirmek gerekir. Piezo disk elektrikle çok küçük titreşir.

## 💻 Gerçek kaynak koddan

```cpp
// GPIO18 → 100 ohm direnç → pasif piezo buzzer (+). Buzzer (–) → GND.
const int BUZZER_PIN = 18;
const int NOTALAR_HZ[] = {262, 330, 392};  // Do, Mi, Sol
bool buzzerHazir = false;

void setup() {
  Serial.begin(115200);
  buzzerHazir = ledcAttach(BUZZER_PIN, 1000, 8);
  if (!buzzerHazir) {
    Serial.println("Buzzer için ses çıkışı hazırlanamadı.");
  }
}

void loop() {
  if (!buzzerHazir) {
    delay(1000);
    return;
  }

  for (int nota : NOTALAR_HZ) {
    ledcWriteTone(BUZZER_PIN, nota);
    delay(230);
    ledcWriteTone(BUZZER_PIN, 0);  // Sessizlik
    delay(80);
  }
  delay(1500);
}
```

## 🧪 Mini mühendislik görevi

Frekansı ikiye katlayınca sesin nasıl değiştiğini dinle. Hoparlöre değil uygun piezo buzzer modülüne bağla.

> ⚠️ **Güvenlik:** ESP32 GPIO'ları 3,3 V lojik seviyesindedir. Servo beslemesini uygun **ayrı güç kaynağından** ver ve GND bağlantısını ortakla. Gerilim sınırlarını aşma.

[⬅️ Altı ESP32 projesinin ana rehberine dön](../README.md) · [Arduino dosyasını aç](03_Pasif_Buzzer.ino)
