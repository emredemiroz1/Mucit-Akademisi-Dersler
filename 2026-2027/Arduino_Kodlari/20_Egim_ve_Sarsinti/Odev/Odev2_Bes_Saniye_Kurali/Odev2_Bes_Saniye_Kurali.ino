/*
  ÖDEV 2 - BEŞ SANİYE KURALI          (Önce bak: 15. konu, Ders 03 ve 08)

  TAKMA ADIM: ______________     TARİH: ___________

  NE YAPACAĞIZ?
     Yere düşen kalemi almak için eğilince alarm çalsın istemeyiz.
     Ama uzun süre eğik kalınca uyarsın. Kural: 5 saniye KESİNTİSİZ eğik
     kalırsa uyar. Erken doğrulursa süre baştan başlasın.

  GEREKEN: Sadece MuciTech kartı ve USB kablosu.
     Anahtar AÇIK = "eğildi"     Anahtar KAPALI = "dik"

  HAZIR : eğilme anını hatırlamak, ekrana yazmak
  EKSİK : süreyi bulmak, uyarı, sayaç
*/

const int ANAHTAR = 2;
const int BUZZER  = 3;
const int LED_EGIK  = 12;
const int LED_UYARI = 13;

const unsigned long BEKLE = 5000;      // kaç ms sonra uyarsın?

bool onceki = false;                   // az önce eğik miydi?
unsigned long baslangic = 0;           // ne zaman eğildi?

void setup() {
  pinMode(ANAHTAR, INPUT_PULLUP);
  pinMode(BUZZER, OUTPUT);
  pinMode(LED_EGIK, OUTPUT);
  pinMode(LED_UYARI, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  bool egik = (digitalRead(ANAHTAR) == LOW);
  unsigned long sure = 0;              // kaç ms'dir eğik? (dikken 0)

  // HAZIR: şimdi eğildiyse saati yaz
  if (egik && !onceki) baslangic = millis();
  onceki = egik;

  // ----- SEN YAZ 1: EĞİK IŞIĞI -----
  // egik ise LED_EGIK yansın, değilse sönsün.


  // ----- SEN YAZ 2: SÜREYİ BUL -----
  // egik ise: süre = şimdiki saat - eğildiği saat
  //    if (egik) sure = millis() - ____;


  // ----- SEN YAZ 3: UYAR -----
  // sure, BEKLE kadar ya da daha çoksa LED_UYARI yansın ve BUZZER ötsün.
  // Değilse ikisi de kapansın. İki iş varsa { } kullan.


  // ----- SEN YAZ 4: SENİN FİKRİN! -----
  // Örnek: son 2 saniyede ışık yanıp sönerek önceden haber versin.


  Serial.print("Egik kalma (saniye): ");
  Serial.println(sure / 1000);
  delay(100);
}

/*
  GÖZLEM TABLOM (uyardı / uyarmadı yaz)

     Ne yaptım?                                       Ne oldu?
     2 saniye eğik                                    ____________
     4 saniye eğik                                    ____________
     7 saniye eğik                                    ____________
     3 saniye eğik, bir an dik, yine 3 saniye eğik    ____________

  GETİRMEDEN ÖNCE
     [ ] Tablomdaki 4 satırı doldurdum.
     [ ] Son satırda toplam 6 saniye eğildim. Neden öyle oldu? Buraya yaz:

*/
