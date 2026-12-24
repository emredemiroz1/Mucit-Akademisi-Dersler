/*
  ÖRNEK 3 - ANAHTAR İLE MOD SEÇ

  NE ÖĞRENİYORUZ?  Buton ile anahtarın farkı:
     Buton   : bastığın sürece çalışır, bırakınca geri döner.
     Anahtar : bıraktığın yerde KALIR. Oyunlarda mod seçmek için uygundur.

  Anahtar AÇIK  -> butona basınca ışık hızlı yanıp söner (ZOR mod)
  Anahtar KAPALI -> butona basınca ışık yavaş yanıp söner (KOLAY mod)

  GÖREV: Zor modda D13 yerine D11 yansın.
*/

const int ANAHTAR = 2;    // Örnek 1'de anahtar D4 çıktıysa buraya 4 yaz
const int BUTON   = 7;
const int LED     = 13;

int hiz = 500;            // değişken: içindeki sayı değişebilen kutu

void setup() {
  pinMode(ANAHTAR, INPUT_PULLUP);
  pinMode(BUTON, INPUT_PULLUP);
  pinMode(LED, OUTPUT);
}

void loop() {
  if (digitalRead(ANAHTAR) == LOW) {
    hiz = 100;            // ZOR: hızlı
  } else {
    hiz = 500;            // KOLAY: yavaş
  }

  if (digitalRead(BUTON) == LOW) {
    digitalWrite(LED, HIGH);
    delay(hiz);
    digitalWrite(LED, LOW);
    delay(hiz);
  }
}
