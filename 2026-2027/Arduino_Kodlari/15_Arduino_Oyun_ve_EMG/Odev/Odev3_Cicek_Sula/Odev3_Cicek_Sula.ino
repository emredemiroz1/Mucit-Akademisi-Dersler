/*
  ÖDEV 3 - ÇİÇEK SULA                 (Önce bak: Ders 06, 08)

  TAKMA ADIM: ______________     TARİH: ___________

  NE YAPACAĞIZ?
     Butona basınca çiçeğe su gider. Güneş ise toprağı kurutur.
     Toprağı ne kuru ne de çok ıslak tut, çiçeğin büyüyüp açsın!

  IŞIKLAR SANA YARDIM EDER
     D11 yanıyor = toprak KURU, sula!
     D12 yanıyor = TAM KIVAMINDA, çiçek büyüyor
     D13 yanıyor = ÇOK ISLAK, bekle!

  EKRANDA (Seri Monitör, hız 9600):
     Su: 54   Saglik: 10   |======*

  HAZIR : güneş, çizim, başlangıç
  EKSİK : sulama, ışıklar, büyüme, oyunun sonu
*/

const int BUZZER = 3;
const int BUTON  = 7;
const int KURU   = 11;       // LED: toprak kuru
const int IYI    = 12;       // LED: tam kıvamında
const int ISLAK  = 13;       // LED: çok ıslak

const int HEDEF = 40;        // çiçek kaç boya gelince açsın?

int su = 50;                 // topraktaki su: 0 = kupkuru, 100 = göl gibi
int boy = 0;                 // çiçeğin boyu
int saglik = 10;             // 0 olursa çiçek solar

void setup() {
  pinMode(BUTON, INPUT_PULLUP);
  pinMode(BUZZER, OUTPUT);
  pinMode(KURU, OUTPUT);
  pinMode(IYI, OUTPUT);
  pinMode(ISLAK, OUTPUT);
  Serial.begin(9600);
  oyunuBaslat();
}

// loop her turda 300 ms bekler. Yani saniyede yaklaşık 3 tur atar.
void loop() {
  // ========== 1) GÜNEŞ VE SU ==========
  su = su - 4;                             // HAZIR: güneş toprağı kurutur

  // ----- SEN YAZ 1: SULA -----
  // Buton basılıysa (LOW) su 10 artsın.
  //    if (digitalRead(BUTON) == ____) su = ____;


  su = constrain(su, 0, 100);              // HAZIR: su 0-100 arasında kalsın

  // ========== 2) TOPRAK NASIL? ==========
  // Üç durumdan yalnızca biri doğru olur.
  bool kuru  = (su < 30);                  // HAZIR: 30'dan azsa kuru
  bool islak = false;
  bool iyi   = false;

  // ----- SEN YAZ 2: ISLAK MI, İYİ Mİ? -----
  // Su 70'ten çoksa ıslak. Ne kuru ne ıslaksa iyi. (! = değil)
  //    islak = (su > ____);
  //    iyi   = (!kuru && !____);


  digitalWrite(KURU, kuru);                // HAZIR: kuruysa D11 yanar

  // ----- SEN YAZ 3: DİĞER IŞIKLAR -----
  // IYI ve ISLAK LED'leri için de aynısını yaz (2 satır).


  // ========== 3) KURAL ==========
  // ----- SEN YAZ 4: BÜYÜ YA DA HASTALAN -----
  // Toprak iyiyse boy 1 artsın, DEĞİLSE saglik 1 azalsın.
  //    if (iyi) boy = ____;
  //    else     saglik = ____;


  cicegiCiz();                             // HAZIR

  // ========== 4) OYUN BİTTİ Mİ? ==========
  // ----- SEN YAZ 5: ÇİÇEK AÇTI -----
  // Boy HEDEF'e ulaştıysa:  oyunuBitir("CICEGIN ACTI! Tebrikler");


  // ----- SEN YAZ 6: ÇİÇEK SOLDU -----
  // Sağlık 0 olduysa:  oyunuBitir("Cicek soldu. Tekrar dene");
  // Dikkat: "eşit mi?" diye sorarken iki eşittir (==) yazılır.


  delay(300);
}

// ----- SEN YAZ 7: SENİN FİKRİN! -----
// Örnek: anahtar (D2) açıkken yaz mevsimi olsun, güneş daha çok kurutsun.
// Ne ekledin? Buraya yaz:

// ========== HAZIR PARÇALAR ==========

void cicegiCiz() {
  Serial.print("Su: ");
  Serial.print(su);
  Serial.print("   Saglik: ");
  Serial.print(saglik);
  Serial.print("   |");
  for (int i = 0; i < boy; i++) Serial.print("=");   // sap uzadıkça uzar
  Serial.println("*");                               // tepedeki çiçek
}

void oyunuBaslat() {
  Serial.println();
  Serial.println("CICEK SULA! Baslamak icin butona bas");
  while (digitalRead(BUTON) == LOW) {}    // önce bırak
  while (digitalRead(BUTON) == HIGH) {}   // sonra bas
  su = 50;
  boy = 0;
  saglik = 10;
}

void oyunuBitir(const char* mesaj) {
  Serial.println(mesaj);
  digitalWrite(BUZZER, HIGH);
  delay(500);
  digitalWrite(BUZZER, LOW);
  oyunuBaslat();
}

/*
  GETİRMEDEN ÖNCE
     [ ] Üç LED'in de yandığını gördüm.
     [ ] Çiçeğim en az bir kez açtı, bir kez soldu.
     [ ] Butonu hiç bırakmazsam ne oluyor? Neden? Buraya yaz:

*/
