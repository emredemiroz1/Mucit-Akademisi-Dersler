/*
  ÖDEV 1 - IŞIK AVCISI                (Önce bak: 01_Isik_Oku)

  TAKMA ADIM: ______________     TARİH: ___________

  NE YAPACAĞIZ?
     Kartın ışığı görecek! Işık kesilince alarm verecek ve kaç kez
     kesildiğini sayacak. Tıpkı kapıdan geçenleri sayan cihazlar gibi.

  GEREKEN: MuciTech kartı, USB kablosu, derste kurduğumuz ışık devresi.

  BAĞLANTI: Devreyi bozma. USB takılı DEĞİLKEN üç kabloyu tak:
     5V -> 5V     GND -> GND     çıkış -> D4

  HAZIR : sensörü okumak ve ekrana yazmak
  EKSİK : ışık var/yok kararı, alarm, sayaç
*/

const int BUZZER = 3;
const int SENSOR = 4;
const int LED1   = 11;                 // ışık var
const int LED3   = 13;                 // ışık yok

// ----- SEN YAZ 1: ÖNCE GÖZLE -----
// Kodu hiç değiştirmeden yükle, Seri Monitör'ü aç (hız 9600).
// Sensör AYDINLIKTAYKEN 0 mı yazıyor, 1 mi?
//    0 yazıyorsa aşağıda LOW kalsın.   1 yazıyorsa LOW yerine HIGH yaz.
const int ISIK_VAR = LOW;

int kesilme = 0;                       // ışık kaç kez kesildi?
int onceki  = ISIK_VAR;                // bir önceki okuma

void setup() {
  pinMode(SENSOR, INPUT);
  pinMode(BUZZER, OUTPUT);
  pinMode(LED1, OUTPUT);
  pinMode(LED3, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  int deger = digitalRead(SENSOR);

  // ----- SEN YAZ 2: IŞIKLAR -----
  // Işık varsa LED1 yansın, LED3 sönsün. Yoksa tam tersi.
  //    if (deger == ISIK_VAR) {
  //      ____
  //    } else {
  //      ____
  //    }


  // ----- SEN YAZ 3: SAY -----
  // Işık AZ ÖNCE vardı, ŞİMDİ yoksa bir kez kesilmiştir.
  // Bu durumda kesilme sayısını 1 artır ve bip(50); komutunu çağır.
  // "VE" için &&, "eşit değil" için != kullanılır:
  //    if (onceki == ISIK_VAR && deger != ____) {


  onceki = deger;                      // HAZIR: şimdiki okumayı hatırla

  // ----- SEN YAZ 4: SENİN FİKRİN! -----
  // Örnek: 10 kesilmede uzun bip çalsın ve sayaç 0 olsun.


  Serial.print("Sensor: ");
  Serial.print(deger);
  Serial.print("   Kesilme: ");
  Serial.println(kesilme);
  delay(100);
}

// HAZIR PARÇA: kısa ses
void bip(int sure) {
  digitalWrite(BUZZER, HIGH);
  delay(sure);
  digitalWrite(BUZZER, LOW);
}

/*
  GÖZLEM TABLOM (ekranda 0 mı 1 mi yazıyor?)

     Sensörün önünde      1. deneme   2. deneme   3. deneme
     Lamba ışığı          _________   _________   _________
     Telefon ekranı       _________   _________   _________
     Elimin gölgesi       _________   _________   _________

  GETİRMEDEN ÖNCE
     [ ] Tablomdaki 9 kutuyu doldurdum. Beklediğim gibi çıkmayanı da yazdım.
     [ ] Telefon ekranı uzaktayken ve yakındayken fark oldu mu? Buraya yaz:

*/
