/*
  ÖDEV 4 - BİRİ YETER Mİ?             (Önce bak: 15. konu, Ders 03)

  TAKMA ADIM: ______________     TARİH: ___________

  NE YAPACAĞIZ?
     Kartında iki nöbetçi var: A = ANAHTAR, B = BUTON.
     Nöbetçi haber verince (anahtar açık ya da buton basılı) kart karar verecek:
       BİRİ bile haber verirse  D13 yansın        (VEYA kuralı)
       İKİSİ BİRDEN haber verirse  D12 de yansın  (VE kuralı)

  GEREKEN: Sadece MuciTech kartı ve USB kablosu.

  HAZIR : iki nöbetçiyi okumak
  EKSİK : kurallar
*/

const int ANAHTAR = 2;
const int BUZZER  = 3;
const int BUTON   = 7;
const int LED_SAKIN = 11;              // her şey yolunda
const int LED_VE    = 12;              // ikisi birden
const int LED_VEYA  = 13;              // en az biri

void setup() {
  pinMode(ANAHTAR, INPUT_PULLUP);
  pinMode(BUTON, INPUT_PULLUP);
  pinMode(BUZZER, OUTPUT);
  pinMode(LED_SAKIN, OUTPUT);
  pinMode(LED_VE, OUTPUT);
  pinMode(LED_VEYA, OUTPUT);
}

void loop() {
  bool a = (digitalRead(ANAHTAR) == LOW);    // A haber veriyor mu?
  bool b = (digitalRead(BUTON) == LOW);      // B haber veriyor mu?

  // ----- SEN YAZ 1: VEYA KURALI -----
  // a VEYA b doğruysa LED_VEYA yansın, değilse sönsün.
  // "VEYA" yazmak için || kullanılır:
  //    if (a || ____) digitalWrite(LED_VEYA, HIGH);
  //    else           digitalWrite(____, LOW);


  // ----- SEN YAZ 2: VE KURALI -----
  // a VE b doğruysa LED_VE yansın, değilse sönsün.
  // "VE" yazmak için && kullanılır.


  // ----- SEN YAZ 3: HER ŞEY YOLUNDA -----
  // Kimse haber vermiyorsa LED_SAKIN yansın, değilse sönsün.
  // İpucu: "değil" demek için başına ! konur.  !a = A haber vermiyor


  // ----- SEN YAZ 4: SENİN FİKRİN! -----
  // Örnek: ikisi birden haber verince buzzer kesik kesik ötsün.

}

/*
  GÖZLEM TABLOM (yandı / yanmadı yaz)

     Anahtar   Buton     D11       D12       D13
     kapalı    boşta     _______   _______   _______
     açık      boşta     _______   _______   _______
     kapalı    basılı    _______   _______   _______
     açık      basılı    _______   _______   _______

  GETİRMEDEN ÖNCE
     [ ] Tablomdaki 4 satırı doldurdum.
     [ ] Nöbetçilerden biri bozulursa hangi kural daha güvenli? Buraya yaz:

*/
