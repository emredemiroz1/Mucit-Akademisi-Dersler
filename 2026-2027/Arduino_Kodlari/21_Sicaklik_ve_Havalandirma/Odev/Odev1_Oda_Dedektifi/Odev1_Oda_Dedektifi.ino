/*
  ÖDEV 1 - ODA DEDEKTİFİ              (Önce bak: 01_Sicaklik_Oku)

  TAKMA ADIM: ______________     TARİH: ___________

  NE YAPACAĞIZ?
     Evin her yeri aynı sıcaklıkta mı? Sensörü 3 ayrı yere koyup ölçeceksin.
     Kart en düşük ve en yüksek sıcaklığı aklında tutacak.

  GEREKEN: MuciTech kartı, USB kablosu, DHT sensörü, 3 kablo.

  BAĞLANTI (USB takılı DEĞİLKEN, 3 kablo):
     VCC (+) -> 5V     GND (-) -> GND     DATA (S ya da OUT) -> D4

  DİKKAT: Sensörü ocak, mum, soba ya da suyun yanına koyma, pencereden sarkıtma.

  HAZIR : sensörü okumak ve ekrana yazmak
  EKSİK : en yüksek, en düşük, rahat oda ışığı
*/

const int DATA = 4;                    // sensörün veri kablosu
const int TUR  = 11;                   // mavi sensör (DHT11): 11, beyaz sensör (DHT22): 22
const int LED_RAHAT  = 11;
const int LED_DIKKAT = 12;

float sicaklik = 0;
float nem = 0;
float enYuksek = -100;                 // çok küçük başlar, ilk ölçüm onu geçer
float enDusuk  = 100;                  // çok büyük başlar, ilk ölçüm altına iner

void setup() {
  pinMode(LED_RAHAT, OUTPUT);
  pinMode(LED_DIKKAT, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  delay(2000);                         // sensör yavaştır, 2 saniye bekle
  if (!olcumAl()) {
    Serial.println("OLCUM YOK! USB'yi cek, 3 kabloya bak.");
    return;                            // başa dön, yeniden dene
  }

  // ----- SEN YAZ 1: EN YÜKSEK -----
  // sicaklik, enYuksek'ten büyükse enYuksek artık sicaklik olsun.
  //    if (sicaklik > ____) enYuksek = ____;


  // ----- SEN YAZ 2: EN DÜŞÜK -----
  // Bunun tersini enDusuk için yaz.


  // ----- SEN YAZ 3: RAHAT ODA IŞIĞI -----
  // Sıcaklık 20 ile 24 arasındaysa LED_RAHAT yansın, LED_DIKKAT sönsün.
  // Değilse tam tersi. İpucu: "ve" demek için && kullanılır.
  //    if (sicaklik >= 20 && sicaklik <= ____) {


  // ----- SEN YAZ 4: SENİN FİKRİN! -----
  // Örnek: nem 60'tan yüksekse ekrana "NEMLI" yaz.


  Serial.print("Sicaklik: ");
  Serial.print(sicaklik, 1);           // 1 = virgülden sonra 1 basamak
  Serial.print("   Nem: %");
  Serial.print(nem, 0);
  Serial.print("   En dusuk: ");
  Serial.print(enDusuk, 1);
  Serial.print("   En yuksek: ");
  Serial.println(enYuksek, 1);
}

// ========== HAZIR PARÇA (okumaya çalış, değiştirmen gerekmez) ==========

// Sensörden bir ölçüm alır. Ölçüm doğruysa true (evet) döner,
// sonuçları "sicaklik" ve "nem" kutularına yazar.
bool olcumAl() {
  byte veri[5] = {0, 0, 0, 0, 0};

  // 1) Sensöre "uyan, ölçüm ver" de
  pinMode(DATA, OUTPUT);
  digitalWrite(DATA, LOW);
  delay(19);
  pinMode(DATA, INPUT_PULLUP);

  // 2) Sensör önce "hazırım" der, sonra 40 işaret yollar: kısa = 0, uzun = 1
  if (pulseIn(DATA, HIGH, 1000) == 0) return false;
  for (int b = 0; b < 5; b++) {
    for (int i = 0; i < 8; i++) {
      unsigned long uzunluk = pulseIn(DATA, HIGH, 1000);
      if (uzunluk == 0) return false;
      veri[b] = veri[b] * 2;
      if (uzunluk > 45) veri[b] = veri[b] + 1;
    }
  }

  // 3) Son sayı sağlama sayısıdır. Tutmuyorsa ölçüm bozuktur.
  int toplam = veri[0] + veri[1] + veri[2] + veri[3];
  if (toplam % 256 != veri[4]) return false;

  // 4) Sayıları sıcaklığa ve neme çevir
  if (TUR == 11) {
    nem = veri[0];
    sicaklik = veri[2] + veri[3] * 0.1;
  } else {
    nem = (veri[0] * 256 + veri[1]) * 0.1;
    sicaklik = ((veri[2] % 128) * 256 + veri[3]) * 0.1;
    if (veri[2] >= 128) sicaklik = -sicaklik;       // sıfırın altı
  }
  return true;
}

/*
  ÖLÇÜM TABLOM (sensörü koy, 3 dakika bekle, sonra 3 ölçüm yaz)

     Yer                      1. ölçüm   2. ölçüm   3. ölçüm   Nem
     __________________       ________   ________   ________   _____
     __________________       ________   ________   ________   _____
     __________________       ________   ________   ________   _____

     Yeni yere geçince kartın RESET düğmesine bas, en düşük ve en yüksek sıfırlansın.

  GETİRMEDEN ÖNCE
     [ ] Üç yeri de ölçtüm, tabloyu doldurdum.
     [ ] En sıcak ve en serin yer neresi? Neden? Buraya yaz:

*/
