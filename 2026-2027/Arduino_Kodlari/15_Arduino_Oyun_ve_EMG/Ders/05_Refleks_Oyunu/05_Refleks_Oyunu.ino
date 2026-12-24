/*
  ÖRNEK 5 - REFLEKS OYUNU: Işık yanınca en hızlı kim basacak?

  NASIL OYNANIR?
   1) Butona bas, oyun başlar. D11 yanar: hazır ol!
   2) D13 yanınca HEMEN butona bas.
   3) Işıktan önce basarsan hata olur.
   Anahtar AÇIK = ZOR (süre sınırı 300 ms), KAPALI = KOLAY (500 ms)

  NE ÖĞRENİYORUZ?
     random(a, b) = rastgele sayı seç
     millis()     = kart açıldığından beri geçen süre (1000 ms = 1 saniye)

  GÖREV: Süre sınırlarını değiştir, arkadaşınla yarış.
*/

const int ANAHTAR   = 2;
const int BUTON     = 7;
const int BUZZER    = 3;
const int LED_HAZIR = 11;
const int LED_BAS   = 13;

unsigned long rekor = 9999;           // en iyi süre (küçük olan iyidir)

void setup() {
  pinMode(ANAHTAR, INPUT_PULLUP);
  pinMode(BUTON, INPUT_PULLUP);
  pinMode(BUZZER, OUTPUT);
  pinMode(LED_HAZIR, OUTPUT);
  pinMode(LED_BAS, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  Serial.println();
  Serial.println("Baslamak icin butona bas");
  while (digitalRead(BUTON) == HIGH) {}  // basılmasını bekle
  randomSeed(micros());                  // her oyun farklı olsun
  birakmayiBekle();

  int sinir = 500;                       // KOLAY
  if (digitalRead(ANAHTAR) == LOW) sinir = 300;  // ZOR

  digitalWrite(LED_HAZIR, HIGH);
  Serial.println("Hazir ol...");

  // 2 ile 5 saniye arasında rastgele bekle
  unsigned long bekleme = random(2000, 5000);
  unsigned long baslangic = millis();
  while (millis() - baslangic < bekleme) {
    if (digitalRead(BUTON) == LOW) {
      digitalWrite(LED_HAZIR, LOW);
      Serial.println("ERKEN BASTIN!");
      bip(500);
      birakmayiBekle();
      return;                            // loop'un başına dön
    }
  }

  // Işığı yak ve süreyi ölç
  digitalWrite(LED_HAZIR, LOW);
  digitalWrite(LED_BAS, HIGH);
  baslangic = millis();
  while (digitalRead(BUTON) == HIGH) {}
  unsigned long sure = millis() - baslangic;
  digitalWrite(LED_BAS, LOW);

  Serial.print("Suren: ");
  Serial.print(sure);
  Serial.println(" ms");

  if (sure <= sinir) {
    Serial.println("KAZANDIN!");
    bip(80);
    delay(80);
    bip(80);
  } else {
    Serial.println("Biraz yavas kaldin.");
    bip(500);
  }

  if (sure < rekor) {
    rekor = sure;
    Serial.println("YENI REKOR!");
  }
  birakmayiBekle();
}

void birakmayiBekle() {
  delay(50);
  while (digitalRead(BUTON) == LOW) {}
  delay(50);
}

void bip(int sure) {
  digitalWrite(BUZZER, HIGH);
  delay(sure);
  digitalWrite(BUZZER, LOW);
}
