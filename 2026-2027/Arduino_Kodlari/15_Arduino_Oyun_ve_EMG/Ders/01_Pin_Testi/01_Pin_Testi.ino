/*
  ÖRNEK 1 - PİN TESTİ: Kartımdaki buton ve anahtar çalışıyor mu?

  NE ÖĞRENİYORUZ?  digitalRead = "Bu pinde elektrik var mı?" diye sormak.
     1 (HIGH) = var      0 (LOW) = yok

  DENE: Seri Monitör'ü aç (9600). Butona bas, anahtarı kaydır.
        Hangi sayı değişiyor? Doğru pini böyle buluruz.
*/

void setup() {                 // setup: kart açılınca 1 kez çalışır
  pinMode(2, INPUT_PULLUP);    // INPUT = giriş (bilgi gelir)
  pinMode(4, INPUT_PULLUP);    // PULLUP = boştayken pini 1'de tut
  pinMode(7, INPUT_PULLUP);
  Serial.begin(9600);          // bilgisayarla konuşmaya başla
}

void loop() {                  // loop: sürekli tekrar eder
  Serial.print("D2: ");
  Serial.print(digitalRead(2));
  Serial.print("   D4: ");
  Serial.print(digitalRead(4));
  Serial.print("   D7 (buton): ");
  Serial.println(digitalRead(7));
  delay(200);
}
