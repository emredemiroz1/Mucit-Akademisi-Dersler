/*
  ÖRNEK 8 - TAM 5 SANİYE: İçinden say, tam 5. saniyede bas!

  NASIL OYNANIR?
   1) Butona bas, süre başlar (D13 yanar).
   2) 5 saniye geçti dediğin an tekrar bas. 5'e en yakın olan kazanır.
   Anahtar KAPALI = KOLAY (ilk 3 saniye D11 her saniye göz kırpar)
   Anahtar AÇIK   = ZOR   (hiç ipucu yok)

  NE ÖĞRENİYORUZ?
     millis() ile süre ölçmek
     abs()    = eksiyi at. 200 ms erken de, 200 ms geç de "200 hata"dır.

  GÖREV: HEDEF'i 10 saniye yap. Arkadaşınla 3'er kez dene,
         hatalarınızın ortalamasını deftere yaz.
*/

const int ANAHTAR   = 2;
const int BUTON     = 7;
const int BUZZER    = 3;
const int LED_IPUCU = 11;
const int LED_SURE  = 13;

const long HEDEF = 5000;     // 5000 ms = 5 saniye
long rekor = 9999;           // en küçük hata

void setup() {
  pinMode(ANAHTAR, INPUT_PULLUP);
  pinMode(BUTON, INPUT_PULLUP);
  pinMode(BUZZER, OUTPUT);
  pinMode(LED_IPUCU, OUTPUT);
  pinMode(LED_SURE, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  Serial.println();
  Serial.println("Baslamak icin bas, tam 5 saniye sonra tekrar bas");
  while (digitalRead(BUTON) == HIGH) {}
  unsigned long baslangic = millis();
  digitalWrite(LED_SURE, HIGH);
  birakmayiBekle();

  bool kolay = (digitalRead(ANAHTAR) == HIGH);
  while (digitalRead(BUTON) == HIGH) {
    long gecen = millis() - baslangic;
    // KOLAY: 1., 2. ve 3. saniyede kısa bir göz kırpma
    if (kolay && gecen >= 1000 && gecen < 3200 && gecen % 1000 < 100) {
      digitalWrite(LED_IPUCU, HIGH);
    } else {
      digitalWrite(LED_IPUCU, LOW);
    }
  }
  long sure = millis() - baslangic;
  digitalWrite(LED_SURE, LOW);
  digitalWrite(LED_IPUCU, LOW);

  long hata = abs(sure - HEDEF);
  Serial.print("Suren: ");
  Serial.print(sure);
  Serial.print(" ms   Hatan: ");
  Serial.print(hata);
  Serial.println(" ms");

  if (hata <= 200) {
    Serial.println("SUPER! Saat gibisin.");
    bip(80);
    delay(80);
    bip(80);
  } else {
    if (sure < HEDEF) Serial.println("Erken bastin.");
    else              Serial.println("Gec bastin.");
    bip(400);
  }
  if (hata < rekor) {
    rekor = hata;
    Serial.println("YENI REKOR!");
  }
  birakmayiBekle();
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
