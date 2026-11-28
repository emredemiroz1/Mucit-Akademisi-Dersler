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
