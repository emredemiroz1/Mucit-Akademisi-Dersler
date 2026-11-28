// Sinyal: GPIO25. Motor gücü: ayrı 5 V. Motor GND'si ve ESP32 GND ortak.
const int SERVO_PIN = 25;
const int PWM_BIT = 14;
bool servoHazir = false;

void servoAciYaz(int derece) {
  // 50 Hz'de her tur 20.000 µs. 90° komutu yaklaşık 1.500 µs eder.
  const uint32_t darbeUs = map(derece, 0, 180, 1000, 2000);
  const uint32_t pwm = (darbeUs * (1UL << PWM_BIT) + 10000) / 20000;
  ledcWrite(SERVO_PIN, pwm);
}

void setup() {
  Serial.begin(115200);
  servoHazir = ledcAttach(SERVO_PIN, 50, PWM_BIT);
  if (servoHazir) {
    servoAciYaz(90);
    Serial.println("90 derece: merkez");
    delay(2500);
  } else {
    Serial.println("Servo sinyali hazırlanamadı.");
  }
}

void loop() {
  if (!servoHazir) {
    delay(1000);
    return;
  }

  const int testAcilari[] = {70, 90, 110, 90};
  for (int derece : testAcilari) {
    servoAciYaz(derece);
    Serial.printf("Komut: %d derece\n", derece);
    delay(1500);
  }
}
