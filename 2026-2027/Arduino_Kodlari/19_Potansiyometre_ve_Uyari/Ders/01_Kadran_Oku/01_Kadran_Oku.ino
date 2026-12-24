/*
  ÖRNEK 1 - KADRAN OKU: Düğmeyi çevir, sayı 0 ile 100 arasında değişsin.

  BAĞLANTI (USB takılı DEĞİLKEN):
     Potansiyometrenin bir DIŞ ucu -> 5V     öbür DIŞ ucu -> GND
     ORTA ucu -> A0

  NE ÖĞRENİYORUZ?
     analogRead() 0 ile 1023 arasında bir sayı okur.
     map() bu sayıyı bizim istediğimiz aralığa çevirir: 0 ile 100.
     EŞİK = "bu sayıyı geçerse uyar" dediğimiz sınır.

  GÖREV: ESIK sayısını 80 yap. Işık şimdi nerede yanıyor?
*/

const int KADRAN = A0;
const int LED    = 12;
const int ESIK   = 60;

void setup() {
  pinMode(LED, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  int ham   = analogRead(KADRAN);            // 0 ile 1023 arası
  int deger = map(ham, 0, 1023, 0, 100);     // 0 ile 100 arası

  Serial.print("Ham: ");
  Serial.print(ham);
  Serial.print("   Deger: ");
  Serial.println(deger);

  if (deger >= ESIK) digitalWrite(LED, HIGH);
  else               digitalWrite(LED, LOW);
  delay(200);
}
