// Ders 3 - Motor Hiz Kontrol
// Sol motor once yavas, sonra hizli calisir.

int solMotor1 = 5;
int solMotor2 = 6;

void setup() {
  pinMode(solMotor1, OUTPUT);
  pinMode(solMotor2, OUTPUT);
}

void loop() {
  analogWrite(solMotor1, 100);
  digitalWrite(solMotor2, LOW);
  delay(2000);

  analogWrite(solMotor1, 220);
  digitalWrite(solMotor2, LOW);
  delay(2000);

  digitalWrite(solMotor1, LOW);
  digitalWrite(solMotor2, LOW);
  delay(1000);
}
