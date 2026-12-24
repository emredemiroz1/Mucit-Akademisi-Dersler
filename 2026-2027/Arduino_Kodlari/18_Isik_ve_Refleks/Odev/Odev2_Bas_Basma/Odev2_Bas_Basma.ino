/*
  ÖDEV 2 - BAS, BASMA!                (Önce bak: 15. konu, Ders 05)

  TAKMA ADIM: ______________     TARİH: ___________

  NE YAPACAĞIZ?
     D11 yanınca butona HEMEN BAS.
     D13 yanınca sakın BASMA!  Kendini tutabilecek misin?

  GEREKEN: Sadece MuciTech kartı ve USB kablosu.
  EKRAN  : Araçlar > Seri Monitör, hız 9600

  HAZIR : ışığı rastgele seçmek, süreyi ölçmek, erken basanı yakalamak
  EKSİK : dört durumun puanı ve oyunun bitişi

  DÖRT DURUM VAR:
                      BASTIN              BASMADIN
     D11 (bas)        doğru  (SEN YAZ 1)  geç kaldın (SEN YAZ 2)
     D13 (basma)      yanlış (SEN YAZ 3)  doğru      (SEN YAZ 4)
*/

const int BUZZER    = 3;
const int BUTON     = 7;
const int LED_BAS   = 11;
const int LED_BASMA = 13;

const int SURE_SINIRI = 800;           // ışık kaç ms yanık kalsın?

int puan = 0;
int hata = 0;

void setup() {
  pinMode(BUTON, INPUT_PULLUP);
  pinMode(BUZZER, OUTPUT);
  pinMode(LED_BAS, OUTPUT);
  pinMode(LED_BASMA, OUTPUT);
  Serial.begin(9600);
  oyunuBaslat();
}

void loop() {
  // ========== HAZIR: ışık yanmadan önce rastgele bekle ==========
  unsigned long bekleme = random(1000, 3000);
  unsigned long baslangic = millis();
  while (millis() - baslangic < bekleme) {
    if (digitalRead(BUTON) == LOW) {
      Serial.println("ERKEN BASTIN! Bu tur sayilmadi.");
      birakmayiBekle();
      return;                          // loop'un başına dön
    }
  }

  // ========== HAZIR: hangi ışık? 3 turun yaklaşık 2'si BAS ==========
  bool basTuru = (random(0, 3) > 0);   // true = D11, false = D13
  int isik = LED_BASMA;
  if (basTuru) isik = LED_BAS;

  // ========== HAZIR: ışığı yak, basacak mı diye bak ==========
  bool basti = false;
  unsigned long sure = 0;
  digitalWrite(isik, HIGH);
  baslangic = millis();
  while (millis() - baslangic < SURE_SINIRI && !basti) {
    if (digitalRead(BUTON) == LOW) {
      basti = true;
      sure = millis() - baslangic;     // kaç ms'de bastı?
    }
  }
  digitalWrite(isik, LOW);

  // ----- SEN YAZ 1: D11 YANDI, BASTIN -----
  // puanı 1 artır, ekrana "DOGRU!" ve süreni yaz.
  //    if (basTuru && basti) {
  //      puan = ____;
  //      Serial.print("DOGRU! Suren (ms): ");
  //      Serial.println(____);
  //    }


  // ----- SEN YAZ 2: D11 YANDI, BASMADIN -----
  // hatayı 1 artır, ekrana "GEC KALDIN!" yaz.
  // İpucu: "basmadı" demek için  !basti  yazılır.


  // ----- SEN YAZ 3: D13 YANDI, BASTIN -----
  // hatayı 1 artır, "YANLIS ISIK!" yaz, bip(300); çağır.


  // ----- SEN YAZ 4: D13 YANDI, BASMADIN -----
  // puanı 1 artır, "KENDINI TUTTUN!" yaz.


  Serial.print("Puan: ");
  Serial.print(puan);
  Serial.print("   Hata: ");
  Serial.println(hata);

  // ----- SEN YAZ 5: OYUN BİTTİ -----
  // hata 3 olduysa ekrana "OYUN BITTI" yaz ve oyunuBaslat(); çağır.


  birakmayiBekle();
}

// ----- SEN YAZ 6: SENİN FİKRİN! -----
// Birini seç ve yukarıda uygun yere ekle:
//   * Puan arttıkça süre kısalsın (SURE_SINIRI'nın başındaki const'u sil)
//   * En iyi süreni rekor olarak tut
// Ne ekledin? Buraya yaz:

// ========== HAZIR PARÇALAR (okumaya çalış, değiştirmen gerekmez) ==========

void oyunuBaslat() {
  Serial.println();
  Serial.println("BAS, BASMA! Baslamak icin butona bas");
  birakmayiBekle();
  while (digitalRead(BUTON) == HIGH) {}   // basılmasını bekle
  randomSeed(micros());                   // her oyun farklı olsun
  birakmayiBekle();
  puan = 0;
  hata = 0;
  Serial.println("BASLA!");
}

void birakmayiBekle() {
  delay(50);
  while (digitalRead(BUTON) == LOW) {}
  delay(50);
}

void bip(int sure) {
  digitalWrite(BUZZER, HIGH);
  delay(sure);
  digitalWrite(BUZZER, LOW);
}

/*
  GETİRMEDEN ÖNCE
     [ ] Dört durumu da en az bir kez gördüm.
     [ ] En çok hangi hatayı yaptım: erken, geç, yanlış ışık? Buraya yaz:

  NOT: Buradaki süreler sadece oyun içindir, deney sonucu değildir.
*/
