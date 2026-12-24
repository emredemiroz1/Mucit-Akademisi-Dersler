/*
  ÖRNEK 10 - ENGELDEN ZIPLA: Dinozor oyunu gibi, ama Seri Monitör'de!

  EKRANDA (Seri Monitör, 9600):
     __o_________#____      o = sen (yerde)   # = engel
     __^___#__________      ^ = sen (havada)

  NASIL OYNANIR?
   Engel sana gelir. Tam gelmeden butona bas ve zıpla.
   Zıplayınca 3 adım havada kalırsın. Erken basarsan engele düşersin!
   Geçtiğin her engel 1 puan. 3 canın var. Oyun gittikçe hızlanır.
   Anahtar AÇIK = ZOR (hızlı başlar), KAPALI = KOLAY

  NE ÖĞRENİYORUZ?  Çarpışma kontrolü:
     "Engel benim yerimde mi? Ben havada mıyım?"

  GÖREV: Havada kalma süresini 2 yap. Oyun nasıl değişti?
*/

const int ANAHTAR = 2;
const int BUTON   = 7;
const int BUZZER  = 3;
const int LED     = 13;      // havadayken yanar

const int YOL    = 17;       // yolun uzunluğu
const int YERIM  = 2;        // ben hep 2. karedeyim

int engel  = 16;             // engelin yeri
int havada = 0;              // kaç adım daha havadayım? (0 = yerde)
int puan   = 0;
int can    = 3;
int hiz    = 300;            // bir adım kaç ms? (küçük = hızlı)
bool basiliydi = false;

void setup() {
  pinMode(ANAHTAR, INPUT_PULLUP);
  pinMode(BUTON, INPUT_PULLUP);
  pinMode(BUZZER, OUTPUT);
  pinMode(LED, OUTPUT);
  Serial.begin(9600);
  oyunuBaslat();
}

void loop() {
  yoluCiz();
  bool basildi = basildiMi(hiz);

  // Ben
  if (havada > 0) havada = havada - 1;
  else if (basildi) havada = 3;
  if (havada > 0) digitalWrite(LED, HIGH);
  else            digitalWrite(LED, LOW);

  // Engel
  engel = engel - 1;
  if (engel == YERIM) {                  // engel tam benim yerimde!
    if (havada > 0) {
      puan = puan + 1;
      if (hiz > 120) hiz = hiz - 15;
    } else {
      can = can - 1;
      Serial.print("CARPTIN! Kalan can: ");
      Serial.println(can);
      digitalWrite(BUZZER, HIGH);
      delay(200);
      digitalWrite(BUZZER, LOW);
    }
  }
  if (engel < 0) engel = random(10, YOL);  // yeni engel

  if (can == 0) {
    Serial.print("OYUN BITTI! Puanin: ");
    Serial.println(puan);
    oyunuBaslat();
  }
}

void yoluCiz() {
  for (int i = 0; i < YOL; i++) {
    if (i == YERIM && havada > 0) Serial.print("^");
    else if (i == YERIM)          Serial.print("o");
    else if (i == engel)          Serial.print("#");
    else                          Serial.print("_");
  }
  Serial.print("  ");
  Serial.println(puan);
}

// "sure" boyunca butona bakar. YENİ bir basış olursa true verir.
// Butonu basılı tutmak sayılmaz.
bool basildiMi(int sure) {
  bool sonuc = false;
  unsigned long baslangic = millis();
  while (millis() - baslangic < sure) {
    bool basili = (digitalRead(BUTON) == LOW);
    if (basili && !basiliydi) sonuc = true;
    basiliydi = basili;
  }
  return sonuc;
}

void oyunuBaslat() {
  digitalWrite(LED, LOW);
  Serial.println();
  Serial.println("ENGELDEN ZIPLA! Baslamak icin butona bas");
  delay(500);
  while (digitalRead(BUTON) == LOW) {}   // önce bırak
  while (digitalRead(BUTON) == HIGH) {}  // sonra bas
  randomSeed(micros());
  basiliydi = true;
  engel = YOL - 1;
  havada = 0;
  puan = 0;
  can = 3;
  hiz = 300;                                  // KOLAY
  if (digitalRead(ANAHTAR) == LOW) hiz = 180; // ZOR
}
