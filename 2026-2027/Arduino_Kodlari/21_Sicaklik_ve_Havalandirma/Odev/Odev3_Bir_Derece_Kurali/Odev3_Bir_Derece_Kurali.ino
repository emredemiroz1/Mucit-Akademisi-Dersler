/*
  ÖDEV 3 - BİR DERECE KURALI          (Önce bak: 15. konu, Ders 04)

  TAKMA ADIM: ______________     TARİH: ___________

  NE YAPACAĞIZ?
     Pencere açılınca oda soğur. Kuralımız: oda, başlangıca göre
     1 derece ya da daha çok soğuyunca kart uyarsın.
     Evde sensör yok, sıcaklığı butonla SEN değiştireceksin.

  GEREKEN: Sadece MuciTech kartı ve USB kablosu.
     Butona bas: Anahtar AÇIK ise yarım derece soğur, KAPALI ise yarım derece ısınır.

  DİKKAT: Buradaki dereceler UYDURMA. Ölçüm diye hiçbir tabloya yazılmaz.

  ÖNCE KÂĞIDA ÇİZ: Sıcaklığı ölç -> 1 derece düştü mü? -> evet / hayır -> ne olsun?

  HAZIR : butonla sıcaklığı değiştirmek, ekrana yazmak
  EKSİK : düşüşü bulmak, uyarı
*/

const int ANAHTAR = 2;
const int BUZZER  = 3;
const int BUTON   = 7;
const int LED_NORMAL = 11;
const int LED_SOGUDU = 12;

float baslangic = 22.0;                // pencere açılmadan önceki sıcaklık
float sicaklik  = 22.0;                // şimdiki (uydurma) sıcaklık

void setup() {
  pinMode(ANAHTAR, INPUT_PULLUP);
  pinMode(BUTON, INPUT_PULLUP);
  pinMode(BUZZER, OUTPUT);
  pinMode(LED_NORMAL, OUTPUT);
  pinMode(LED_SOGUDU, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  // HAZIR: butona basılınca sıcaklığı yarım derece değiştir
  if (digitalRead(BUTON) == LOW) {
    if (digitalRead(ANAHTAR) == LOW) sicaklik = sicaklik - 0.5;
    else                             sicaklik = sicaklik + 0.5;
    while (digitalRead(BUTON) == LOW) {}      // parmağını çekmeni bekle
    delay(50);
  }

  float dusus = 0;                     // oda kaç derece soğudu?

  // ----- SEN YAZ 1: KAÇ DERECE SOĞUDU? -----
  // Başlangıçtaki sıcaklıktan şimdikini çıkar.
  //    dusus = ____ - ____;


  // ----- SEN YAZ 2: UYAR -----
  // dusus 1 ya da daha büyükse: LED_SOGUDU yansın, LED_NORMAL sönsün, BUZZER ötsün.
  // Değilse: LED_NORMAL yansın, ötekiler kapansın.


  // ----- SEN YAZ 3: SENİN FİKRİN! -----
  // Örnek: 2 derece soğuyunca D13 de yansın.


  Serial.print("Uydurma sicaklik: ");
  Serial.print(sicaklik, 1);           // 1 = virgülden sonra 1 basamak
  Serial.print("   Dusus: ");
  Serial.println(dusus, 1);
  delay(100);
}

/*
  GÖZLEM TABLOM (uyardı / uyarmadı yaz)

     Sıcaklık     Önce tahminim     Kart ne yaptı?
     22.0         ____________      ____________
     21.5         ____________      ____________
     21.0         ____________      ____________
     20.0         ____________      ____________
     23.0         ____________      ____________

  GETİRMEDEN ÖNCE
     [ ] Kuralımı kâğıda çizdim, tabloyu doldurdum.
     [ ] Kural 1 yerine 5 derece olsaydı ne olurdu? Buraya yaz:

*/
