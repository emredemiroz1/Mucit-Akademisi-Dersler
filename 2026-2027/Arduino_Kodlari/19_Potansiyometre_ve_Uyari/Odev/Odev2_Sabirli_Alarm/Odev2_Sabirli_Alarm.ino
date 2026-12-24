/*
  ÖDEV 2 - SABIRLI ALARM              (Önce bak: 15. konu, Ders 03 ve 08)

  TAKMA ADIM: ______________     TARİH: ___________

  NE YAPACAĞIZ?
     Kartında iki alarm olacak:
       ACELECİ alarm (D12) : anahtar açılır açılmaz yanar.
       SABIRLI alarm (D13) : anahtar 2 saniye AÇIK KALIRSA yanar ve öter.
     Hangisi boş yere daha çok alarm veriyor?

  GEREKEN: Sadece MuciTech kartı ve USB kablosu.
     Anahtarın AÇIK olması "değer yükseldi" demek.

  HAZIR : anahtarın ne zaman açıldığını hatırlamak, ekrana yazmak
  EKSİK : iki alarmın kuralı
*/

const int ANAHTAR = 2;
const int BUZZER  = 3;
const int LED_ACELECI = 12;
const int LED_SABIRLI = 13;

const unsigned long BEKLE = 2000;      // sabırlı alarm kaç ms beklesin?

bool onceki = false;                   // anahtar az önce açık mıydı?
unsigned long baslangic = 0;           // anahtar ne zaman açıldı?

void setup() {
  pinMode(ANAHTAR, INPUT_PULLUP);
  pinMode(BUZZER, OUTPUT);
  pinMode(LED_ACELECI, OUTPUT);
  pinMode(LED_SABIRLI, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  bool acik = (digitalRead(ANAHTAR) == LOW);

  // HAZIR: anahtar şimdi açıldıysa saati yaz
  if (acik && !onceki) baslangic = millis();
  onceki = acik;

  // ----- SEN YAZ 1: ACELECİ ALARM -----
  // Anahtar açıksa LED_ACELECI yansın, değilse sönsün.


  unsigned long sure = 0;              // HAZIR: anahtar kapalıysa süre 0

  // ----- SEN YAZ 2: KAÇ MS'DİR AÇIK? -----
  // Anahtar açıksa geçen süreyi bul: şimdiki saat - açıldığı saat
  //    if (acik) sure = millis() - ____;


  // ----- SEN YAZ 3: SABIRLI ALARM -----
  // sure, BEKLE kadar ya da daha çoksa LED_SABIRLI yansın ve BUZZER ötsün.
  // Değilse ikisi de kapansın. İki iş varsa { } kullan.


  // ----- SEN YAZ 4: SENİN FİKRİN! -----
  // Örnek: beklerken D11 yanıp sönsün
  //        ya da her alarmın kaç kez çaldığını say.


  Serial.print("Acik kalma (ms): ");
  Serial.println(sure);
  delay(50);
}

/*
  GÖZLEM TABLOM (yandı / yanmadı yaz)

     Ne yaptım?                         Aceleci (D12)   Sabırlı (D13)
     Hemen açıp kapattım                _____________   _____________
     1 saniye açık tuttum               _____________   _____________
     3 saniye açık tuttum               _____________   _____________
     5 kez hızlı hızlı açıp kapattım    _____________   _____________

  GETİRMEDEN ÖNCE
     [ ] Tablomdaki 4 satırı doldurdum.
     [ ] Sabırlı alarmın kötü yanı ne olabilir? Buraya yaz:

*/
