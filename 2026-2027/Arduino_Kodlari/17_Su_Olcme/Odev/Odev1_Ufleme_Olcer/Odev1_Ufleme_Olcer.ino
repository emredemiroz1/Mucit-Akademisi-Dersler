/*
  ÖDEV 1 - ÜFLEME ÖLÇER               (Önce bak: 01_Darbe_Say)

  TAKMA ADIM: ______________     TARİH: ___________

  NE YAPACAĞIZ?
     Sensöre pipetle üfleyeceksin. Çark dönecek, kart darbeleri sayacak.
     En çok darbe yapan üflemen REKOR olacak.

  GEREKEN: MuciTech kartı, USB kablosu, su akış sensörü, KENDİ pipetin.

  BAĞLANTI (USB takılı DEĞİLKEN):
     Kırmızı kablo -> 5V     Siyah kablo -> GND     Sarı kablo -> D2
     Karttaki ANAHTAR KAPALI kalsın. O da D2'ye bağlı, açarsan sayım durur.

  DİKKAT: Sensörün içinden SU GEÇİRME. Evde sadece hava!

  HAZIR : darbe sayma, sıfırlama parçası, ekrana yazma
  EKSİK : ışık, buton, rekor
*/

const int SENSOR = 2;
const int BUZZER = 3;
const int BUTON  = 7;
const int LED1   = 11;                 // çark döndü ışığı
const int LED3   = 13;                 // rekor ışığı

volatile unsigned long darbe = 0;      // sensörden gelen darbe sayısı
unsigned long rekor = 0;               // en çok darbe

void setup() {
  pinMode(SENSOR, INPUT_PULLUP);
  pinMode(BUTON, INPUT_PULLUP);
  pinMode(BUZZER, OUTPUT);
  pinMode(LED1, OUTPUT);
  pinMode(LED3, OUTPUT);
  Serial.begin(9600);
  attachInterrupt(digitalPinToInterrupt(SENSOR), darbeSay, RISING);
  Serial.println("Ufle bakalim! Yeni deneme icin butona bas.");
}

void loop() {
  unsigned long sayi = darbeOku();     // HAZIR: şu ana kadar kaç darbe geldi?

  // ----- SEN YAZ 1: ÇARK DÖNDÜ IŞIĞI -----
  // sayi 0'dan büyükse LED1 yansın, değilse sönsün.
  //    if (sayi > ____) digitalWrite(LED1, HIGH);
  //    else             digitalWrite(____, LOW);


  // ----- SEN YAZ 2: YENİ REKOR -----
  // sayi, rekor'dan büyükse iki iş yap:  rekor = ____;  ve LED3'ü yak.
  // İki iş varsa { } içine yazılır.


  // ----- SEN YAZ 3: YENİ DENEME -----
  // Butona basılıysa sifirla(); komutunu çağır ve LED3'ü söndür.
  // İpucu: butona basınca LOW okunur.


  // ----- SEN YAZ 4: SENİN FİKRİN! -----
  // Örnek: 100 darbeyi geçince buzzer kısa bir bip desin.


  Serial.print("Darbe: ");
  Serial.print(sayi);
  Serial.print("   Rekor: ");
  Serial.println(rekor);
  delay(200);
}

// ========== HAZIR PARÇALAR (okumaya çalış, değiştirmen gerekmez) ==========

// Her darbede kendiliğinden çalışır.
void darbeSay() {
  darbe = darbe + 1;
}

// Sayıyı okurken yeni darbe araya girmesin diye kısa süre durdurur.
unsigned long darbeOku() {
  noInterrupts();
  unsigned long kopya = darbe;
  interrupts();
  return kopya;
}

void sifirla() {
  noInterrupts();
  darbe = 0;
  interrupts();
}

/*
  ÖLÇÜM TABLOM (her üflemeden önce butona bas, sayı 0 olsun)

     Üfleme            1. deneme   2. deneme   3. deneme
     Kısa (1 saniye)   _________   _________   _________
     Uzun (3 saniye)   _________   _________   _________

  GETİRMEDEN ÖNCE
     [ ] Tablomdaki 6 ölçümü doldurdum.
     [ ] Üç deneme aynı çıktı mı? Çıkmadıysa sence neden? Buraya yaz:

*/
