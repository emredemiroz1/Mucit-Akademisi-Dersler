/*
  ÖDEV 4 - FLAPPY KUŞ                 (Önce bak: Ders 09, 10)

  TAKMA ADIM: ______________     TARİH: ___________

  NE YAPACAĞIZ?
     Flappy Bird'ü yan çevirdik! Kuş ekranda aşağı doğru uçuyor.
     Butona BASINCA kuş SAĞA, BIRAKINCA SOLA gider.
     Önce duvarı görürsün. 8 adım sonra kuş o duvara varır,
     o zamana kadar boşluğun hizasına gelmelisin.

  EKRANDA (Seri Monitör, hız 9600):
     ######....##   <- duvar geliyor! Boşluk nerede?
     ...K........
     ....K.......   <- butona bastın, kuş sağa gidiyor
     .....K......

  HAZIR : duvarın ve kuşun çizimi, başlangıç
  EKSİK : kuşun hareketi, sınırlar, çarpışma, oyunun sonu
*/

const int BUZZER = 3;
const int BUTON  = 7;
const int LED    = 13;

const int EN     = 12;       // oyun alanının genişliği: 0'dan 11'e 12 yer
const int BOSLUK = 4;        // duvardaki boşluk kaç yer?
const int MESAFE = 8;        // duvar kaç adım sonra gelir?

int kus = 5;                 // kuşun yeri (0 = en sol, 11 = en sağ)
int boslukYeri = 4;          // boşluğun başladığı yer
int kalan = MESAFE;          // duvara kaç adım kaldı?
int hiz = 350;               // bir adım kaç ms? (küçük = hızlı)
int puan = 0;
int can = 3;

void setup() {
  pinMode(BUTON, INPUT_PULLUP);
  pinMode(BUZZER, OUTPUT);
  pinMode(LED, OUTPUT);
  Serial.begin(9600);
  oyunuBaslat();
}

void loop() {
  delay(hiz);                              // adımlar arasında bekle

  // ========== 1) KUŞU HAREKET ETTİR ==========
  if (digitalRead(BUTON) == LOW) {
    kus = kus + 1;                         // HAZIR: basılı -> sağa
  } else {
    // ----- SEN YAZ 1: SOLA GİT -----
    // Buton bırakıldıysa kuş 1 sola gitsin.
    //    kus = ____;

  }

  // ----- SEN YAZ 2: SINIRLAR -----
  // Kuş 0'dan küçük ya da 11'den (EN - 1) büyük olamaz.
  //    if (kus < 0) kus = ____;
  //    if (kus > EN - 1) kus = ____;


  kusuCiz();                               // HAZIR
  kalan = kalan - 1;                       // duvara 1 adım daha yaklaştık

  // ========== 2) DUVARA GELDİK Mİ? ==========
  if (kalan == 0) {

    // ----- SEN YAZ 3: BOŞLUKTA MIYIM? -----
    // Boşluk boslukYeri'nden başlar ve BOSLUK kadar sürer.
    // Örnek: boslukYeri = 6 ise boşluk 6, 7, 8, 9'dur. (10 değil!)
    // Kuş boşluktaysa 'gectim' true olmalı. İki şart birden doğru olmalı:
    //    kuş, boşluğun başından küçük değil   VE   kuş, boşluğun sonundan küçük
    //    gectim = (kus >= ____ && kus < boslukYeri + ____);
    bool gectim = false;


    if (gectim) {
      // ----- SEN YAZ 4: GEÇTİM! -----
      // 1) Puanı 1 artır.   2) Oyun hızlansın diye hiz değişkenini 10 azalt.
      // 3) Ekrana "GECTIN! Puan: " ve puanı yazdır.
      //    Serial.print("...") aynı satırda kalır, Serial.println(...) alt satıra geçer.

      bip(30);
    } else {
      // ----- SEN YAZ 5: ÇARPTIM! -----
      // Canı 1 azalt. Ekrana "CARPTIN! Can: " ve canı yazdır.

      bip(300);
    }

    // ----- SEN YAZ 6: OYUN BİTTİ -----
    // Can 0 olduysa oyunBitti(); komutunu çağır.


    yeniDuvar();                           // HAZIR: sıradaki duvar
  }
}

// ----- SEN YAZ 7: SENİN FİKRİN! -----
// Örnek: anahtar (D2) açıkken boşluk daralsın, bonus duvarda can kazan...
// Ne ekledin? Buraya yaz:

// ========== HAZIR PARÇALAR ==========

// Kuşun satırını çizer: kuşun yerine K, diğer yerlere nokta
void kusuCiz() {
  for (int i = 0; i < EN; i++) {
    if (i == kus) Serial.print("K");
    else          Serial.print(".");
  }
  Serial.println();
}

// Boşluğu rastgele bir yere koyar ve duvarı çizer
void yeniDuvar() {
  kalan = MESAFE;
  boslukYeri = random(0, EN - BOSLUK + 1);
  Serial.println();
  for (int i = 0; i < EN; i++) {
    if (i >= boslukYeri && i < boslukYeri + BOSLUK) Serial.print(".");
    else                                            Serial.print("#");
  }
  Serial.println("   <- duvar geliyor!");
}

void oyunuBaslat() {
  Serial.println();
  Serial.println("FLAPPY KUS! Baslamak icin butona bas");
  while (digitalRead(BUTON) == LOW) {}    // önce bırak
  while (digitalRead(BUTON) == HIGH) {}   // sonra bas
  randomSeed(micros());                   // her oyunda duvarlar farklı olsun
  kus = 5;
  hiz = 350;
  puan = 0;
  can = 3;
  yeniDuvar();
}

void oyunBitti() {
  Serial.print("OYUN BITTI! Puanin: ");
  Serial.println(puan);
  bip(600);
  oyunuBaslat();
}

void bip(int sure) {
  digitalWrite(LED, HIGH);
  digitalWrite(BUZZER, HIGH);
  delay(sure);
  digitalWrite(BUZZER, LOW);
  digitalWrite(LED, LOW);
}

/*
  GETİRMEDEN ÖNCE
     [ ] En yüksek puanım: ______
     [ ] BOSLUK değerini 3 yaparsam oyun nasıl değişir?
     [ ] Neden 8 adım bekliyoruz? MESAFE 3 olsaydı ne olurdu? Buraya yaz:

*/
