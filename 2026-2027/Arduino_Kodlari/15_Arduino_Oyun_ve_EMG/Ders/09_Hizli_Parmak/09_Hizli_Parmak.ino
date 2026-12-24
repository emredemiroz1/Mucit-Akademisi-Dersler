/*
  ÖRNEK 9 - HIZLI PARMAK (2 KİŞİLİK): Sürede en çok kim basacak?

  NASIL OYNANIR?
   1. oyuncu butona basınca süresi başlar (D11 yanar). Hızlı hızlı bas!
   Süre bitince buton 2. oyuncuya geçer (D13 yanar). Çok basan kazanır.
   Anahtar KAPALI = 5 saniye, AÇIK = 10 saniye

  NE ÖĞRENİYORUZ?
     Fonksiyon = bir işi bir kez yaz, istediğin kadar kullan.
     oyna(11) ve oyna(13) aynı kodu iki oyuncu için çalıştırır.

  GÖREV: 3. oyuncuyu ekle (ışığı D12 olsun).
*/

const int ANAHTAR = 2;
const int BUTON   = 7;
const int BUZZER  = 3;

void setup() {
  pinMode(ANAHTAR, INPUT_PULLUP);
  pinMode(BUTON, INPUT_PULLUP);
  pinMode(BUZZER, OUTPUT);
  pinMode(11, OUTPUT);
  pinMode(13, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  Serial.println();
  Serial.println("1. OYUNCU: hazirsan basmaya basla!");
  int birinci = oyna(11);

  Serial.println("2. OYUNCU: hazirsan basmaya basla!");
  int ikinci = oyna(13);

  Serial.print("SONUC  ");
  Serial.print(birinci);
  Serial.print(" - ");
  Serial.println(ikinci);
  if (birinci > ikinci)      Serial.println("1. OYUNCU KAZANDI!");
  else if (ikinci > birinci) Serial.println("2. OYUNCU KAZANDI!");
  else                       Serial.println("BERABERE!");
}

// Bir oyuncunun turu. Kaç kez bastığını geri verir.
int oyna(int led) {
  unsigned long oyunSuresi = 5000;
  if (digitalRead(ANAHTAR) == LOW) oyunSuresi = 10000;

  while (digitalRead(BUTON) == HIGH) {}   // ilk basış süreyi başlatır
  digitalWrite(led, HIGH);
  int sayi = 0;
  unsigned long baslangic = millis();
  while (millis() - baslangic < oyunSuresi) {
    if (digitalRead(BUTON) == LOW) {
      sayi = sayi + 1;
      birakmayiBekle();
    }
  }
  digitalWrite(led, LOW);

  Serial.print("Sure bitti! Basis: ");
  Serial.println(sayi);
  bip(500);
  delay(1500);                            // buton el değiştirsin
  birakmayiBekle();
  return sayi;
}

void birakmayiBekle() {
  delay(20);
  while (digitalRead(BUTON) == LOW) {}
  delay(20);
}

void bip(int sure) {
  digitalWrite(BUZZER, HIGH);
  delay(sure);
  digitalWrite(BUZZER, LOW);
}
