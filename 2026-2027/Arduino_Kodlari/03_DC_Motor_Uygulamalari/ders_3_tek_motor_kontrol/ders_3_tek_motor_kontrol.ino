// Ders 3 - Tek Motor Kontrol
// Sol motoru 2 saniye calistirir, 1 saniye durdurur.

int solMotor1 = 5;
int solMotor2 = 6;

void setup() {
  pinMode(solMotor1, OUTPUT);
  pinMode(solMotor2, OUTPUT);
}

void loop() {
  digitalWrite(solMotor1, HIGH);
  digitalWrite(solMotor2, LOW);
  delay(2000);

  digitalWrite(solMotor1, LOW);
  digitalWrite(solMotor2, LOW);
  delay(1000);
}
