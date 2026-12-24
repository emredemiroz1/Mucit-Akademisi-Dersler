/*
  ÖDEV 1 - SAYI AVCISI                (Önce bak: 01_Kadran_Oku)

  TAKMA ADIM: ______________     TARİH: ___________

  NE YAPACAĞIZ?
     Kart sana bir sayı söyleyecek, örneğin 75. Sen düğmeyi 75'e
     geldiğini DÜŞÜNDÜĞÜN yere çevirip butona basacaksın.
     Kart gerçek sayıyı o zaman gösterecek. Kaç sayı yanıldın?

  GEREKEN: MuciTech kartı, USB kablosu, 1 potansiyometre, 3 kablo.

  BAĞLANTI (USB takılı DEĞİLKEN):
     Bir DIŞ uç -> 5V     öbür DIŞ uç -> GND     ORTA uç -> A0

  HAZIR : hedefler, butonu beklemek, ekrana yazmak
  EKSİK : sayıyı 0-100'e çevirmek, farkı bulmak, kazandın ışığı
*/

const int BUZZER = 3;
const int BUTON  = 7;
const int LED    = 13;
const int KADRAN = A0;

int hedefler[] = {0, 25, 50, 75, 100};       // sırayla bulacağın sayılar
int sira = 0;                                // şu an kaçıncı hedefteyiz?

void setup() {
  pinMode(BUTON, INPUT_PULLUP);
  pinMode(BUZZER, OUTPUT);
  pinMode(LED, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  int hedef = hedefler[sira];
  Serial.println();
  Serial.print("Hedef: ");
  Serial.print(hedef);
  Serial.println("   Cevir, sonra butona bas.");

  butonuBekle();                             // HAZIR: basılana kadar bekler
  digitalWrite(LED, LOW);

  int ham = analogRead(KADRAN);              // 0 ile 1023 arası
  int deger = 0;
  int fark = 0;

  // ----- SEN YAZ 1: 0-100'E ÇEVİR -----
  // ham sayısını 0-100 arasına çevir.
  //    deger = map(ham, 0, 1023, ____, ____);


  // ----- SEN YAZ 2: KAÇ YANILDIN? -----
  // Farkı bul. abs() eksi çıkan sayıyı artıya çevirir.
  //    fark = abs(hedef - ____);


  Serial.print("Okunan: ");
  Serial.print(deger);
  Serial.print("   Fark: ");
  Serial.println(fark);

  // ----- SEN YAZ 3: YAKLAŞTIN MI? -----
  // fark 5 ya da daha küçükse LED yansın ve bip(100); çalsın.
  // İpucu: "küçük ya da eşit" demek için <= yazılır.


  // ----- SEN YAZ 4: SENİN FİKRİN! -----
  // Örnek: tam isabette (fark 0) iki kez bip çalsın
  //        ya da beş farkı toplayıp sonunda ekrana yazsın.


  sira = sira + 1;                           // HAZIR: sonraki hedef
  if (sira == 5) sira = 0;                   // beşi de bitince başa dön
}

// ========== HAZIR PARÇALAR (okumaya çalış, değiştirmen gerekmez) ==========

void butonuBekle() {
  while (digitalRead(BUTON) == HIGH) {}      // basılmasını bekle
  delay(30);
  while (digitalRead(BUTON) == LOW) {}       // bırakılmasını bekle
  delay(30);
}

void bip(int sure) {
  digitalWrite(BUZZER, HIGH);
  delay(sure);
  digitalWrite(BUZZER, LOW);
}

/*
  ÖLÇÜM TABLOM

     Hedef     0       25      50      75      100
     Okunan  _____   _____   _____   _____   _____
     Fark    _____   _____   _____   _____   _____

  GETİRMEDEN ÖNCE
     [ ] Tablomdaki 5 hedefi doldurdum.
     [ ] En çok hangi hedefte yanıldım? Sence neden? Buraya yaz:

*/
