/*
  EMG 1 - SİNYALİ GÖR: Kasın elektriğini çizelim.

  EMG NEDİR?  Kas çalışırken çok küçük elektrik sinyalleri üretir.
     Elektrot  : bu sinyali deriden alır.
     MaM Sense : sinyali büyütür, Arduino'nun okuyabileceği hale getirir.
     A7 pini   : sinyali 0 - 1023 arası bir sayıya çevirir (analogRead).

  DENE: Araçlar > Seri Çizici (115200).
     Kas gevşekken çizgi sakindir. Kas sıkılınca çizgi çok TİTRER.

  GÜVENLİK: Elektrot sadece etik onay ve veli izni varsa,
     öğretmenle birlikte takılır. Kart 9 V PİL ile çalışır,
     bilgisayarın şarj kablosu TAKILI OLMAZ.
*/

const int EMG_PIN = A7;

void setup() {
  Serial.begin(115200);
}

void loop() {
  int deger = analogRead(EMG_PIN);
  Serial.print("Sinyal:");
  Serial.println(deger);
  delay(2);
}
