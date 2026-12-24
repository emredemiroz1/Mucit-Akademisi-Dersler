/*
  ÖRNEK 4 - BUTON SAYACI: Her basış 1 puan!

  NE ÖĞRENİYORUZ?  Puan tutmak ve 1 basışı 1 kez saymak.
     loop çok hızlı döner. Butonun bırakılmasını beklemezsek
     tek basış yüzlerce kez sayılır!

  DENE: Aşağıdaki while satırının başına // koy, yükle, tekrar bas.
        Puana ne oldu? (EMG oyununda da aynı sorunu çözeceğiz.)

  GÖREV: 10 puana ulaşınca ekrana "KAZANDIN" yazdır.
*/

const int BUTON  = 7;
const int BUZZER = 3;

int puan = 0;

void setup() {
  pinMode(BUTON, INPUT_PULLUP);
  pinMode(BUZZER, OUTPUT);
  Serial.begin(9600);
  Serial.println("Butona bas, puan topla!");
}

void loop() {
  if (digitalRead(BUTON) == LOW) {
    puan = puan + 1;
    Serial.print("Puan: ");
    Serial.println(puan);

    digitalWrite(BUZZER, HIGH);          // kısa bip
    delay(50);
    digitalWrite(BUZZER, LOW);

    while (digitalRead(BUTON) == LOW) {} // bırakana kadar bekle
    delay(50);                           // butonun titremesi geçsin
  }
}
