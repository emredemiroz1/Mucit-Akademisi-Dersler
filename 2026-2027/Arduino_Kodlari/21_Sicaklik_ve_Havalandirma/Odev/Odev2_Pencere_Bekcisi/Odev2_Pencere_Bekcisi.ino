/*
  ÖDEV 2 - PENCERE BEKÇİSİ            (Önce bak: 15. konu, Ders 03 ve 08)

  TAKMA ADIM: ______________     TARİH: ___________

  NE YAPACAĞIZ?
     Pencereyi açtık, kapatmayı unuttuk, oda buz gibi oldu! Kart, pencere
     10 saniye açık kalınca "kapatmayı unutma" diye ötsün.
     (Gerçekte 10 dakika olurdu, denemesi kolay olsun diye 10 saniye.)

  GEREKEN: Sadece MuciTech kartı ve USB kablosu.
     Anahtar AÇIK = "pencere açık"     Anahtar KAPALI = "pencere kapalı"

  HAZIR : anahtarı okumak, ekrana yazmak
  EKSİK : açılma anı ve sayacı, ışıklar, uyarı
*/

const int ANAHTAR = 2;
const int BUZZER  = 3;
const int LED_KAPALI = 11;
const int LED_ACIK   = 12;

const unsigned long BEKLE = 10000;     // kaç ms sonra uyarsın?

bool onceki = false;                   // az önce açık mıydı?
unsigned long baslangic = 0;           // ne zaman açıldı?
int kacKez = 0;                        // pencere kaç kez açıldı?

void setup() {
  pinMode(ANAHTAR, INPUT_PULLUP);
  pinMode(BUZZER, OUTPUT);
  pinMode(LED_KAPALI, OUTPUT);
  pinMode(LED_ACIK, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  bool acik = (digitalRead(ANAHTAR) == LOW);
  unsigned long sure = 0;              // kaç ms'dir açık? (kapalıyken 0)

  // ----- SEN YAZ 1: ŞİMDİ Mİ AÇILDI? -----
  // Şimdi açık, az önce açık DEĞİLDİ: demek ki yeni açıldı.
  // Saati baslangic'a yaz ve kacKez sayısını 1 artır.
  //    if (acik && !onceki) {


  onceki = acik;                       // HAZIR: şimdiki durumu hatırla

  // HAZIR: açıksa kaç ms geçtiğini bul
  if (acik) sure = millis() - baslangic;

  // ----- SEN YAZ 2: IŞIKLAR -----
  // Pencere açıksa LED_ACIK yansın, LED_KAPALI sönsün. Kapalıysa tam tersi.


  // ----- SEN YAZ 3: UYAR -----
  // sure, BEKLE kadar ya da daha çoksa BUZZER ötsün, değilse sussun.


  // ----- SEN YAZ 4: SENİN FİKRİN! -----
  // Örnek: uyarıdan 3 saniye önce D13 yanıp haber versin.


  Serial.print("Acik kalma (saniye): ");
  Serial.print(sure / 1000);
  Serial.print("   Kac kez acildi: ");
  Serial.println(kacKez);
  delay(100);
}

/*
  GÖZLEM TABLOM (öttü / ötmedi yaz)

     Ne yaptım?                                      Ne oldu?
     5 saniye açık                                   ____________
     15 saniye açık                                  ____________
     8 saniye açık, kapattım, yine 8 saniye açık     ____________

  GETİRMEDEN ÖNCE
     [ ] Tablomdaki 3 satırı doldurdum.
     [ ] Sınıfta 10 saniye yerine kaç dakika olmalı? Neden? Buraya yaz:

*/
