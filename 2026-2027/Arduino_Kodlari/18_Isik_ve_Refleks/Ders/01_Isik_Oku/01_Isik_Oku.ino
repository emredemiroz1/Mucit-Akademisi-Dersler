/*
  ÖRNEK 1 - IŞIK OKU: Işık var mı, yok mu?

  BAĞLANTI: Derste kurduğumuz fototransistör devresi. Çıkışı D4'e bağlı.
            Kabloları USB takılı DEĞİLKEN tak.

  NE ÖĞRENİYORUZ?
     Fototransistör ışığı görünce elektriği geçirir.
     Kart bunu 0 ya da 1 olarak okur.

  GÖREV: Sensörü elinle kapat ve aç. Ekrandaki sayı ne zaman değişiyor?
*/

const int SENSOR = 4;
const int LED    = 11;

void setup() {
  pinMode(SENSOR, INPUT);              // direnci devrede var, INPUT yeterli
  pinMode(LED, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  int deger = digitalRead(SENSOR);
  Serial.print("Sensor: ");
  Serial.println(deger);

  // Bizim devremizde ışık gelince 0 (LOW) okunur.
  if (deger == LOW) digitalWrite(LED, HIGH);
  else              digitalWrite(LED, LOW);
  delay(100);
}
