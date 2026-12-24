/*
  ÖRNEK 6 - IŞIĞI YAKALA: Ortadaki ışık (D12) yanarken bas!

  NASIL OYNANIR?
   Işık D11 - D12 - D13 arasında gidip gelir.
   D12 yanarken basarsan 1 puan alırsın ve ışık hızlanır.
   Yanlış ışıkta basarsan 1 canın gider. 3 canın var.
   Anahtar AÇIK = ZOR (hızlı başlar), KAPALI = KOLAY

  NE ÖĞRENİYORUZ?  Puan, can ve seviye. Gerçek oyunların 3 temel parçası!

  GÖREV: Can sayısını 5 yap. Doğru basınca 2 puan ver.
*/

const int ANAHTAR = 2;
const int BUTON   = 7;
const int BUZZER  = 3;

int puan = 0;
int can  = 3;
int hiz  = 400;           // ışık kaç ms yanık kalsın? (küçük = hızlı)
int led  = 11;            // şu an yanan ışık
int yon  = 1;             // 1 = sağa git, -1 = sola git

void setup() {
  pinMode(ANAHTAR, INPUT_PULLUP);
  pinMode(BUTON, INPUT_PULLUP);
  pinMode(BUZZER, OUTPUT);
  pinMode(11, OUTPUT);
  pinMode(12, OUTPUT);
  pinMode(13, OUTPUT);
  Serial.begin(9600);
  oyunuBaslat();
}

void loop() {
  digitalWrite(led, HIGH);
  bool basildi = basildiMi(hiz);   // ışık yanarken butonu gözle

  if (basildi) {
    if (led == 12) {
      puan = puan + 1;
      if (hiz > 100) hiz = hiz - 25;   // her puanda hızlan
      bip(60);
    } else {
      can = can - 1;
      bip(400);
    }
    Serial.print("Puan: ");
    Serial.print(puan);
    Serial.print("   Can: ");
    Serial.println(can);
    birakmayiBekle();
  }
  digitalWrite(led, LOW);

  if (can == 0) {
    Serial.print("OYUN BITTI! Toplam puanin: ");
    Serial.println(puan);
    oyunuBaslat();
    return;
  }

  // Sıradaki ışığa geç
  if (led == 13) yon = -1;
  if (led == 11) yon = 1;
  led = led + yon;
}

void oyunuBaslat() {
  Serial.println();
  Serial.println("ISIGI YAKALA! Baslamak icin butona bas");
  while (digitalRead(BUTON) == HIGH) {}
  birakmayiBekle();

  puan = 0;
  can = 3;
  led = 11;
  hiz = 400;                                  // KOLAY
  if (digitalRead(ANAHTAR) == LOW) hiz = 250; // ZOR
}

// Verilen süre boyunca butona bakar. Basılırsa true (evet) verir.
bool basildiMi(int sure) {
  unsigned long baslangic = millis();
  while (millis() - baslangic < sure) {
    if (digitalRead(BUTON) == LOW) return true;
  }
  return false;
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
