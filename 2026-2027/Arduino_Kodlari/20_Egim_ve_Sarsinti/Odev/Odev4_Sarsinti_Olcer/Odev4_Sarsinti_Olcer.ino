/*
  ÖDEV 4 - SARSINTI ÖLÇER             (Önce bak: 02_Sarsinti_Oku)

  TAKMA ADIM: ______________     TARİH: ___________

  NE YAPACAĞIZ?
     Sensör masada duracak. Yanına silgi bırakacaksın. Kart 3 saniye
     dinleyip en büyük sarsıntıyı (TEPE) bulacak.

  GEREKEN: MuciTech kartı, USB kablosu, MPU-6050, 4 kablo, silgi, cetvel, bant.

  BAĞLANTI (USB takılı DEĞİLKEN, 4 kablo):
     VCC -> 5V     GND -> GND     SDA -> A4     SCL -> A5
     Sensörü masaya düz bantla. Silgiyi sensörün ÜSTÜNE değil, YANINA bırak.

  HAZIR : sensörü okumak, 3 saniye ölçmek
  EKSİK : farkı bulmak, tepeyi saklamak, ışıklar
*/

#include <Wire.h>

const int SENSOR = 0x68;               // sensörün adresi
const int BUZZER = 3;
const int BUTON  = 7;
const int LED1   = 11;                 // sakin
const int LED2   = 12;                 // hafif sarsıntı
const int LED3   = 13;                 // sert sarsıntı

void setup() {
  pinMode(BUTON, INPUT_PULLUP);
  pinMode(BUZZER, OUTPUT);
  pinMode(LED1, OUTPUT);
  pinMode(LED2, OUTPUT);
  pinMode(LED3, OUTPUT);
  Serial.begin(9600);
  Wire.begin();
  if (!sensoruUyandir()) {
    Serial.println("SENSOR BULUNAMADI! USB'yi cek, 4 kabloya bak.");
    while (true) {}                    // burada dur
  }
  Serial.println("Butona bas, bipten sonra silgiyi birak.");
}

void loop() {
  while (digitalRead(BUTON) == HIGH) {}    // HAZIR: butona basılmasını bekle
  while (digitalRead(BUTON) == LOW) {}
  isiklariSondur();
  delay(500);                              // elini çek, masa dursun

  float durgun = ivmeOku();                // masa dururken okunan
  float tepe = 0;                          // en büyük sarsıntı
  bip(100);

  unsigned long baslangic = millis();
  while (millis() - baslangic < 3000) {    // 3 saniye boyunca tekrar tekrar
    float ivme = ivmeOku();
    float fark = 0;

    // ----- SEN YAZ 1: NE KADAR SARSILDI? -----
    // Şimdiki ivmeden durgun hâli çıkar. abs() eksiyi artıya çevirir.
    //    fark = abs(ivme - ____);


    // ----- SEN YAZ 2: EN BÜYÜĞÜNÜ SAKLA -----
    // fark, tepe'den büyükse tepe artık fark olsun.
    //    if (____ > ____) tepe = ____;

  }

  Serial.print("Tepe sarsinti: ");
  Serial.println(tepe, 1);                 // 1 = virgülden sonra 1 basamak

  // ----- SEN YAZ 3: IŞIKLAR -----
  // tepe 1'den küçükse LED1, 1 ile 5 arasındaysa LED2, 5 ve üstüyse LED3 yansın.
  //    if (tepe < 1)      digitalWrite(LED1, HIGH);
  //    else if (____)     ____
  //    else               ____


  // ----- SEN YAZ 4: SENİN FİKRİN! -----
  // Örnek: şimdiye kadarki en büyük tepeyi REKOR olarak yaz.

}

// ========== HAZIR PARÇALAR (okumaya çalış, değiştirmen gerekmez) ==========

void isiklariSondur() {
  digitalWrite(LED1, LOW);
  digitalWrite(LED2, LOW);
  digitalWrite(LED3, LOW);
}

void bip(int sure) {
  digitalWrite(BUZZER, HIGH);
  delay(sure);
  digitalWrite(BUZZER, LOW);
}

// Sensörü uyandırır. Sensör cevap verirse true (evet) döner.
bool sensoruUyandir() {
  Wire.beginTransmission(SENSOR);
  Wire.write(0x6B);
  Wire.write(0);
  return (Wire.endTransmission() == 0);
}

// Sensörden bir yönün ölçümünü okur. Sonuç "g" cinsindendir, 1 g = yer çekimi.
float yonOku(int adres) {
  Wire.beginTransmission(SENSOR);
  Wire.write(adres);
  Wire.endTransmission(false);
  Wire.requestFrom(SENSOR, 2);
  int ust = Wire.read();
  int alt = Wire.read();
  int16_t ham = (int16_t)((ust << 8) | alt);
  return ham / 16384.0;
}

// Yukarı-aşağı ivmeyi m/s2 cinsinden verir. Sensör düz dururken yaklaşık 9.8 çıkar.
float ivmeOku() {
  return yonOku(0x3F) * 9.8;
}

/*
  ÖLÇÜM TABLOM (silgiyi hep AYNI yükseklikten bırak: ______ cm)

     Silgi nereye düştü?       1       2       3       4       5
     Masaya                  _____   _____   _____   _____   _____
     Katlanmış havluya       _____   _____   _____   _____   _____

  GETİRMEDEN ÖNCE
     [ ] En az masa satırındaki 5 ölçümü doldurdum.
     [ ] Aynı yükseklikten bıraktığım hâlde sayılar neden farklı? Buraya yaz:

*/
