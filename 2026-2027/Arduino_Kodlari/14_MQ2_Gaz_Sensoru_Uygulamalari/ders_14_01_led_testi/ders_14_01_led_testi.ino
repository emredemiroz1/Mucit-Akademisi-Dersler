// Ders 14, adım 1. LED'i yak ve söndür.
// int bir tam sayı saklar. Bu sayı program içinde değiştirilebilir.
// const int bir tam sayıyı sabit tutar. LED pinini ve süreyi böyle tanımlıyoruz.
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
