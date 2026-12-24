/*
  ÖRNEK 1 - PİN TESTİ: Kartımdaki buton ve anahtar çalışıyor mu?

  MUCITECH KARTIMIZ:  LED'ler D11, D12, D13   Buzzer D3
                      Anahtar D2              Buton D7

  NE ÖĞRENİYORUZ?  digitalRead = "Bu pinde elektrik var mı?" diye sormak.
     1 (HIGH) = var      0 (LOW) = yok

  DENE: Seri Monitör'ü aç (9600). Butona bas, anahtarı kaydır.
        Hangi sayı değişiyor? Butona basınca 0 mı, 1 mi oluyor?
*/

void setup() {                 // setup: kart açılınca 1 kez çalışır
  pinMode(2, INPUT_PULLUP);    // INPUT = giriş (bilgi gelir)
  pinMode(7, INPUT_PULLUP);    // PULLUP = boştayken pini 1'de tut
  Serial.begin(9600);          // bilgisayarla konuşmaya başla
}

void loop() {                  // loop: sürekli tekrar eder
  Serial.print("D2 (anahtar): ");
  Serial.print(digitalRead(2));
  Serial.print("   D7 (buton): ");
  Serial.println(digitalRead(7));
  delay(200);
}
