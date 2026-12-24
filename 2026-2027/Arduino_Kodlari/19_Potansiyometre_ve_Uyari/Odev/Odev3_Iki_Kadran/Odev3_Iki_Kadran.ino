/*
  ÖDEV 3 - İKİ KADRAN                 (Önce bak: 01_Kadran_Oku)

  TAKMA ADIM: ______________     TARİH: ___________

  NE YAPACAĞIZ?
     İki kadran, iki ayrı oda gibi. Biri çok yükselince kart uyaracak.
     İki kural yarışacak:
       ORTALAMA kuralı (D12) : iki sayının ortalaması 60 ya da üstüyse yan
       VEYA kuralı     (D13) : ikisinden BİRİ bile 60 ya da üstüyse yan

  GEREKEN: MuciTech kartı, USB kablosu, 2 potansiyometre, 6 kablo.

  BAĞLANTI (USB takılı DEĞİLKEN):
     İkisinin de bir DIŞ ucu -> 5V     öbür DIŞ ucu -> GND
     A kadranının ORTA ucu -> A0       B kadranının ORTA ucu -> A1

  HAZIR : iki kadranı okumak ve ekrana yazmak
  EKSİK : ortalama ve iki kural
*/

const int KADRAN_A = A0;
const int KADRAN_B = A1;
const int LED_ORTALAMA = 12;
const int LED_VEYA     = 13;
const int ESIK = 60;

void setup() {
  pinMode(LED_ORTALAMA, OUTPUT);
  pinMode(LED_VEYA, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  int a = map(analogRead(KADRAN_A), 0, 1023, 0, 100);
  int b = map(analogRead(KADRAN_B), 0, 1023, 0, 100);
  int ortalama = 0;

  // ----- SEN YAZ 1: ORTALAMA -----
  // İki sayıyı topla, 2'ye böl. Toplamı parantez içine yaz!
  //    ortalama = (____ + ____) / 2;


  // ----- SEN YAZ 2: ORTALAMA KURALI -----
  // ortalama, ESIK kadar ya da daha çoksa LED_ORTALAMA yansın, değilse sönsün.


  // ----- SEN YAZ 3: VEYA KURALI -----
  // a ya da b, ESIK kadar ya da daha çoksa LED_VEYA yansın, değilse sönsün.
  // "VEYA" yazmak için || kullanılır:
  //    if (a >= ESIK || ____) ...


  // ----- SEN YAZ 4: SENİN FİKRİN! -----
  // Örnek: iki kural farklı karar verince ekrana "ANLASAMADILAR" yazsın.


  Serial.print("A: ");
  Serial.print(a);
  Serial.print("   B: ");
  Serial.print(b);
  Serial.print("   Ortalama: ");
  Serial.println(ortalama);
  delay(300);
}

/*
  ÖLÇÜM TABLOM (sayılar 1-2 fazla ya da eksik olabilir)

     A     B     Elle hesap   Ekranda    D12 yandı mı?   D13 yandı mı?
     25    25    __________   ________   _____________   _____________
     85    25    __________   ________   _____________   _____________
     25    85    __________   ________   _____________   _____________
     85    85    __________   ________   _____________   _____________

  GETİRMEDEN ÖNCE
     [ ] Tablomdaki 4 satırı doldurdum.
     [ ] İki kural hangi satırlarda farklı karar verdi? Buraya yaz:

*/
