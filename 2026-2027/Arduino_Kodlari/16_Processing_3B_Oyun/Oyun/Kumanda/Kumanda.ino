/*
  3B OYUNUN KUMANDASI: Kas gücünü ölçer, bilgisayardaki oyuna gönderir.

     KAS -> MaM SENSE -> ARDUINO (bu kod) -> USB -> PROCESSING -> 3B OYUN

  Yaklaşık 80 ms'de bir satır sayı gönderir. Örnek:  5  5  100  100  5
  Oyun, sayı eşiği geçince küpü zıplatır.

  GÜVENLİK: Elektrot sadece etik onay ve veli izni varsa,
     öğretmenle birlikte takılır. Kart 9 V PİL ile çalışır,
     bilgisayarın şarj kablosu TAKILI OLMAZ.
*/

const bool EMG_VAR = false;  // false = D7 butonuyla dene   true = MaM Sense

const int EMG_PIN = A7;
const int BUTON   = 7;

int eski[10];                // son 10 okuma (10 ms), temizOku() kullanır
int sira = 0;
unsigned long sonOkuma = 0;

void setup() {
  pinMode(BUTON, INPUT_PULLUP);
  Serial.begin(115200);
}

void loop() {
  Serial.println(kasGucuOlc());
}

int kasGucuOlc() {
  if (!EMG_VAR) {                       // sensör yok: buton kasın yerine geçer
    delay(80);
    if (digitalRead(BUTON) == LOW) return 100;
    return 5;
  }

  int enBuyuk = 0;
  int enKucuk = 1023;
  for (int i = 0; i < 80; i++) {        // 80 okuma = 80 ms
    int deger = temizOku();
    if (i < 10) continue;               // ilk 10 okuma temizleyiciyi hazırlar
    if (deger > enBuyuk) enBuyuk = deger;
    if (deger < enKucuk) enKucuk = deger;
  }
  return enBuyuk - enKucuk;
}

// Prizlerden gelen 50 Hz gürültüyü siler (E1 örneğindeki yöntem):
// dalga 10 ms sonra ters döner, ikisinin ortalamasında kaybolur.
int temizOku() {
  while (micros() - sonOkuma < 1000) {}   // saniyede 1000 okuma
  sonOkuma = micros();
  int ham = analogRead(EMG_PIN);
  int temiz = (ham + eski[sira]) / 2;
  eski[sira] = ham;
  sira = (sira + 1) % 10;
  return temiz;
}
