/*
  EMG 2 - KAS GÜCÜ: Titremeyi tek bir sayıya çevirelim.

  FİKİR: 80 ms boyunca sinyali oku. En büyük ve en küçük değeri bul.
         KAS GÜCÜ = en büyük - en küçük
         Kas sıkılınca sinyal çok titrer, aradaki fark büyür.

  Ekranda (Seri Monitör, 115200):
     12  ##
     95  ###################

  GÖREV: Gevşekken ve sıkarken çıkan sayıları deftere yaz.
         ESIK değerini ikisinin ortasına ayarla. LED sıkınca yansın.

  GÜVENLİK: Elektrot sadece onay ve veli izniyle, öğretmenle takılır.
*/

const bool EMG_VAR = false;  // false = D7 butonuyla dene   true = MaM Sense

const int EMG_PIN = A7;
const int BUTON   = 7;
const int LED     = 13;

int ESIK = 50;               // bundan büyükse "kas sıkıldı" diyoruz

void setup() {
  pinMode(BUTON, INPUT_PULLUP);
  pinMode(LED, OUTPUT);
  Serial.begin(115200);
}

void loop() {
  int guc = kasGucuOlc();

  if (guc > ESIK) digitalWrite(LED, HIGH);
  else            digitalWrite(LED, LOW);

  Serial.print(guc);
  Serial.print("  ");
  for (int i = 0; i < guc; i = i + 5) Serial.print("#");
  Serial.println();
}

int kasGucuOlc() {
  if (!EMG_VAR) {                       // sensör yok: buton kasın yerine geçer
    delay(80);
    if (digitalRead(BUTON) == LOW) return 100;
    return 5;
  }

  int enBuyuk = 0;
  int enKucuk = 1023;
  unsigned long baslangic = millis();
  while (millis() - baslangic < 80) {
    int deger = analogRead(EMG_PIN);
    if (deger > enBuyuk) enBuyuk = deger;
    if (deger < enKucuk) enKucuk = deger;
  }
  return enBuyuk - enKucuk;
}
