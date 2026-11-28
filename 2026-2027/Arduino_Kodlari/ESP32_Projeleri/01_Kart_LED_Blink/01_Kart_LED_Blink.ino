/*
  Kartın ışığını yak ve söndür.
  Arduino'nun kamu malı Blink örneğinden uyarlanmıştır.
  https://docs.arduino.cc/built-in-examples/basics/Blink/
*/

const unsigned long BEKLEME_MS = 1000;

void setup() {
  pinMode(LED_BUILTIN, OUTPUT);
}

void loop() {
  digitalWrite(LED_BUILTIN, HIGH);
  delay(BEKLEME_MS);
  digitalWrite(LED_BUILTIN, LOW);
  delay(BEKLEME_MS);
}
