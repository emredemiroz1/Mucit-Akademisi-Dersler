/*
  ÖRNEK 2 - BUTON VE LED: Butona basınca ışık yansın.

  NE ÖĞRENİYORUZ?  if / else = "eğer ... ise / değilse"

  DİKKAT: Bu kartta butona BASINCA 0 (LOW) okunur.

  GÖREV: Işık yanarken buzzer (D3) da ötsün.
*/

const int BUTON = 7;
const int LED   = 13;

void setup() {
  pinMode(BUTON, INPUT_PULLUP);
  pinMode(LED, OUTPUT);              // OUTPUT = çıkış (biz yönetiriz)
}

void loop() {
  if (digitalRead(BUTON) == LOW) {   // eğer butona basıldıysa
    digitalWrite(LED, HIGH);         // ışığı yak
  } else {                           // değilse
    digitalWrite(LED, LOW);          // ışığı söndür
  }
}
