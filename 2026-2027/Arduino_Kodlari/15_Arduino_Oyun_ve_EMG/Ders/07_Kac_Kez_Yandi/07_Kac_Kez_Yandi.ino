/*
  ÖRNEK 7 - KAÇ KEZ YANDI? Işığı say, aynı sayıda bas!

  NASIL OYNANIR?
   1) Butona bas, oyun başlar. D13 birkaç kez yanıp söner. İçinden SAY.
   2) D11 yanınca sıra sende: saydığın kadar butona bas, sonra bekle.
   Doğru bilirsen 1 puan alırsın ve ışık hızlanır. Yanlışta oyun biter.
   Anahtar AÇIK = ZOR (hızlı başlar), KAPALI = KOLAY

  NE ÖĞRENİYORUZ?
     for döngüsü = bir işi istediğin kadar tekrar et
     ==          = iki sayı eşit mi?

  GÖREV: Işık en fazla 5 kez yanıyor. Bunu 8 yap.
*/

const int ANAHTAR  = 2;
const int BUTON    = 7;
const int BUZZER   = 3;
const int LED_SIRA = 11;     // "sıra sende" ışığı
const int LED_SORU = 13;     // sayacağın ışık

int puan = 0;
int hiz  = 400;              // ışık kaç ms yansın?

void setup() {
  pinMode(ANAHTAR, INPUT_PULLUP);
  pinMode(BUTON, INPUT_PULLUP);
  pinMode(BUZZER, OUTPUT);
  pinMode(LED_SIRA, OUTPUT);
  pinMode(LED_SORU, OUTPUT);
  Serial.begin(9600);
  oyunuBaslat();
}

void loop() {
  int soru = random(1, 6);           // 1, 2, 3, 4 veya 5
  delay(1000);
  for (int i = 0; i < soru; i++) {   // ışığı "soru" kadar yak söndür
    digitalWrite(LED_SORU, HIGH);
    delay(hiz);
    digitalWrite(LED_SORU, LOW);
    delay(hiz);
  }

  digitalWrite(LED_SIRA, HIGH);
  int cevap = basisSay();
  digitalWrite(LED_SIRA, LOW);

  Serial.print("Isik: ");
  Serial.print(soru);
  Serial.print("   Sen: ");
  Serial.println(cevap);

  if (cevap == soru) {
    puan = puan + 1;
    if (hiz > 100) hiz = hiz - 50;
    Serial.print("DOGRU! Puan: ");
    Serial.println(puan);
    bip(80);
  } else {
    Serial.print("YANLIS! Oyun bitti. Puanin: ");
    Serial.println(puan);
    bip(500);
    oyunuBaslat();
  }
}

// Basışları sayar. 2 saniye hiç basılmazsa saymayı bitirir.
int basisSay() {
  int sayi = 0;
  unsigned long sonBasis = millis();
  while (millis() - sonBasis < 2000) {
    if (digitalRead(BUTON) == LOW) {
      sayi = sayi + 1;
      birakmayiBekle();
      sonBasis = millis();
    }
  }
  return sayi;
}

void oyunuBaslat() {
  Serial.println();
  Serial.println("KAC KEZ YANDI? Baslamak icin butona bas");
  while (digitalRead(BUTON) == HIGH) {}
  randomSeed(micros());                       // her oyun farklı olsun
  birakmayiBekle();
  puan = 0;
  hiz = 400;                                  // KOLAY
  if (digitalRead(ANAHTAR) == LOW) hiz = 200; // ZOR
}

void birakmayiBekle() {
  delay(30);
  while (digitalRead(BUTON) == LOW) {}
  delay(30);
}

void bip(int sure) {
  digitalWrite(BUZZER, HIGH);
  delay(sure);
  digitalWrite(BUZZER, LOW);
}
