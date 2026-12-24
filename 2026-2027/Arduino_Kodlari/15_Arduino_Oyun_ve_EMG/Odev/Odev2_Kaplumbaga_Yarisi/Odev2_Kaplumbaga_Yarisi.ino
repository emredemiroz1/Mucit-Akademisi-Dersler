/*
  ÖDEV 2 - KAPLUMBAĞA YARIŞI          (Önce bak: Ders 04, 05)

  TAKMA ADIM: ______________     TARİH: ___________

  NE YAPACAĞIZ?
     Her basışta kaplumbağan 1 adım gidecek. Tavşan kendi kendine koşuyor.
     20. adıma ilk varan kazanır. Hızlı bas!

  EKRANDA (Araçlar > Seri Monitör, hız 9600):
     K |-----K...............| 5      K = kaplumbağa (sen)
     T |---T.................| 3      T = tavşan (bilgisayar)

  HAZIR : pistin çizimi ve başlangıç
  EKSİK : kaplumbağanın ve tavşanın hareketi, kazananı bulmak
*/

const int BUZZER = 3;
const int BUTON  = 7;
const int LED    = 13;

const int YOL = 20;                // yarış kaç adım?
const int TAVSAN_HIZI = 300;       // tavşan kaç ms'de 1 adım atar? (küçük = hızlı)

int kaplumbaga = 0;                // kaplumbağanın yeri
int tavsan = 0;                    // tavşanın yeri
unsigned long sonTavsan = 0;       // tavşan en son ne zaman adım attı?

void setup() {
  pinMode(BUTON, INPUT_PULLUP);
  pinMode(BUZZER, OUTPUT);
  pinMode(LED, OUTPUT);
  Serial.begin(9600);              // bilgisayara yazı göndermeye başla
  yarisiBaslat();
}

void loop() {
  // ========== 1) KAPLUMBAĞA ==========
  if (digitalRead(BUTON) == LOW) {        // butona basıldı

    // ----- SEN YAZ 1: ADIM AT -----
    // kaplumbaga değişkenini 1 artır, sonra pistiCiz(); komutunu çağır.
    //    kaplumbaga = ____;


    while (digitalRead(BUTON) == LOW) {}  // HAZIR: bırakana kadar bekle.
    delay(30);                            // Yoksa 1 basış yüzlerce sayılır!
  }

  // ========== 2) TAVŞAN ==========
  // millis() = kart açıldığından beri geçen süre (ms).
  // Son adımdan beri yeterince süre geçtiyse tavşan 1 adım atar.
  if (millis() - sonTavsan >= TAVSAN_HIZI) {
    sonTavsan = sonTavsan + TAVSAN_HIZI;  // HAZIR: yeni adımın saatini yaz

    // ----- SEN YAZ 2: TAVŞAN ADIM ATSIN -----
    // SEN YAZ 1'in aynısı, ama tavşan için.

  }

  // ========== 3) KİM KAZANDI? ==========
  // ----- SEN YAZ 3: KAPLUMBAĞA KAZANDI MI? -----
  // Kaplumbağa YOL kadar ya da daha çok gittiyse:
  //    if (kaplumbaga >= ____) yarisiBitir("KAPLUMBAGA KAZANDI!");


  // ----- SEN YAZ 4: TAVŞAN KAZANDI MI? -----

}

// ----- SEN YAZ 5: BİP SESİ -----
// Yarış başlarken ve biterken bu parça çalışır. 3 satır yaz:
//    BUZZER'ı aç (HIGH),  delay(sure) kadar bekle,  BUZZER'ı kapat (LOW)
void bip(int sure) {

}

// ----- SEN YAZ 6: SENİN FİKRİN! -----
// Birini seç ve yukarıda uygun yere ekle:
//   * Kaplumbağa her adımda bip desin           (bip(20); yaz)
//   * Kaplumbağa öndeyken LED yansın
//   * Yarışı uzat, tavşanı hızlandır
// Ne ekledin? Buraya yaz:

// ========== HAZIR PARÇALAR (okumaya çalış, değiştirmen gerekmez) ==========

void yarisiBaslat() {
  Serial.println();
  Serial.println("KAPLUMBAGA YARISI! Baslamak icin butona bas");
  while (digitalRead(BUTON) == LOW) {}    // önce bırak
  while (digitalRead(BUTON) == HIGH) {}   // sonra bas
  while (digitalRead(BUTON) == LOW) {}    // ve bırak
  delay(30);
  kaplumbaga = 0;
  tavsan = 0;
  Serial.println("BASLA!");
  bip(300);
  sonTavsan = millis();
}

void yarisiBitir(const char* mesaj) {
  Serial.println(mesaj);
  bip(600);
  yarisiBaslat();
}

void pistiCiz() {
  Serial.println();
  seritCiz('K', kaplumbaga);
  seritCiz('T', tavsan);
}

// Bir yarışçının şeridini çizer: K |-----K......| 5
void seritCiz(char kim, int yer) {
  Serial.print(kim);
  Serial.print(" |");
  for (int i = 0; i <= YOL; i++) {
    if (i < yer)       Serial.print('-');   // geçtiği yol
    else if (i == yer) Serial.print(kim);   // şu an burada
    else               Serial.print('.');   // kalan yol
  }
  Serial.print("| ");
  Serial.println(yer);
}


/*
  GETİRMEDEN ÖNCE
     [ ] Hem kazandım hem kaybettim, ikisinde de doğru yazı çıktı.
     [ ] "bırakana kadar bekle" satırının başına // koyarsam ne olur? Dene, yaz:

*/
