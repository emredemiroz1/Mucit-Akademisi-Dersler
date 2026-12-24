/*
  ÖRNEK 1 - DARBE SAY: Çark döndükçe sayı artsın.

  BAĞLANTI (USB takılı DEĞİLKEN):
     Kırmızı kablo -> 5V     Siyah kablo -> GND     Sarı kablo -> D2
     Karttaki ANAHTAR KAPALI kalsın. O da D2'ye bağlı, açarsan sayım durur.

  NE ÖĞRENİYORUZ?
     Su akış sensörünün içinde küçük bir çark var. Çark döndükçe karta
     "tık, tık, tık" diye işaret yollar. Her işarete DARBE denir.
     Kesme (interrupt) = kart başka iş yaparken bile darbeyi kaçırmaz.

  GÖREV: Yavaş ve hızlı üfle. Hangisinde sayı daha hızlı artıyor?
*/

const int SENSOR = 2;
const int LED    = 12;

volatile unsigned long darbe = 0;      // volatile: kesme içinde değişen sayı

void setup() {
  pinMode(SENSOR, INPUT_PULLUP);
  pinMode(LED, OUTPUT);
  Serial.begin(9600);
  attachInterrupt(digitalPinToInterrupt(SENSOR), darbeSay, RISING);
}

void loop() {
  noInterrupts();                      // sayıyı okurken değişmesin
  unsigned long sayi = darbe;
  interrupts();

  Serial.print("Darbe: ");
  Serial.println(sayi);

  if (sayi > 0) digitalWrite(LED, HIGH);
  else          digitalWrite(LED, LOW);
  delay(500);
}

// Sensörden her darbe geldiğinde bu parça kendiliğinden çalışır.
void darbeSay() {
  darbe = darbe + 1;
}
