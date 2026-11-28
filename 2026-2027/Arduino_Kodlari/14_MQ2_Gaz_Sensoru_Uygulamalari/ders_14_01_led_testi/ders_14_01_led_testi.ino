// Ders 14, adım 1. LED'i yak ve söndür.
const int ledPini = 11;      // D12 ve D13'ü de ayrı ayrı dene.
const int beklemeSuresi = 500;  // Milisaniye

void setup() {
  pinMode(ledPini, OUTPUT);  // LED pini bir çıkıştır.
}

void loop() {
  digitalWrite(ledPini, HIGH);  // LED'i yak.
  delay(beklemeSuresi);

  digitalWrite(ledPini, LOW);   // LED'i söndür.
  delay(beklemeSuresi);
}
