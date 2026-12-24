/*
  ÖDEV 5 - SİYAH MI BEYAZ MI?         (Önce bak: 9. konu, Çizgi Algılama)

  TAKMA ADIM: ______________     TARİH: ___________

  NE YAPACAĞIZ?
     TCRT5000 sensörü görünmez bir ışık yollar. Beyaz kâğıt ışığı geri
     yansıtır, siyah bant yansıtmaz. Kart kaç siyah çizgiden geçtiğini sayacak.

  GEREKEN: MuciTech kartı, USB kablosu, TCRT5000, 3 kablo, beyaz kâğıt, siyah bant.

  BAĞLANTI (USB takılı DEĞİLKEN, 3 kablo):
     VCC -> 5V     GND -> GND     D0 (dijital çıkış) -> D4

  HAZIR : sensörü okumak ve ekrana yazmak
  EKSİK : siyah/beyaz kararı, çizgi sayacı
*/

const int BUZZER = 3;
const int SENSOR = 4;
const int LED    = 12;                 // siyah gördüm ışığı

// ----- SEN YAZ 1: ÖNCE GÖZLE -----
// Kodu hiç değiştirmeden yükle, Seri Monitör'ü aç (hız 9600).
// Sensörü siyah banda 1 cm yaklaştır. 0 mı yazıyor, 1 mi?
//    1 yazıyorsa aşağıda HIGH kalsın.   0 yazıyorsa HIGH yerine LOW yaz.
const int SIYAH = HIGH;

int cizgi  = 0;                        // kaç çizgi geçtik?
int onceki = SIYAH;                    // bir önceki okuma

void setup() {
  pinMode(SENSOR, INPUT);
  pinMode(BUZZER, OUTPUT);
  pinMode(LED, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  int deger = digitalRead(SENSOR);

  // ----- SEN YAZ 2: SİYAH IŞIĞI -----
  // deger SIYAH'a eşitse LED yansın, değilse sönsün.
  // İpucu: "eşit mi?" diye sormak için == kullanılır.


  // ----- SEN YAZ 3: ÇİZGİ SAY -----
  // Az önce siyah DEĞİLDİ, şimdi siyahsa yeni bir çizgiye geldik.
  // Bu durumda cizgi sayısını 1 artır ve bip(50); çağır.
  //    if (onceki != SIYAH && deger == ____) {


  onceki = deger;                      // HAZIR: şimdiki okumayı hatırla

  // ----- SEN YAZ 4: SENİN FİKRİN! -----
  // Örnek: 5 çizgi geçince ekrana "VARDIK" yaz ve sayacı sıfırla.


  Serial.print("Sensor: ");
  Serial.print(deger);
  Serial.print("   Cizgi: ");
  Serial.println(cizgi);
  delay(50);
}

// HAZIR PARÇA: kısa ses
void bip(int sure) {
  digitalWrite(BUZZER, HIGH);
  delay(sure);
  digitalWrite(BUZZER, LOW);
}

/*
  GÖZLEM TABLOM (ekranda 0 mı 1 mi yazıyor?)

     Sensörün uzaklığı    Beyaz kâğıt   Siyah bant
     Yarım santim         ___________   __________
     1 santim             ___________   __________
     3 santim             ___________   __________

  GETİRMEDEN ÖNCE
     [ ] Tablomdaki 6 kutuyu doldurdum.
     [ ] En iyi ayırt eden uzaklık hangisi? Buraya yaz:

*/
