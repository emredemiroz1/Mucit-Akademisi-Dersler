/*
  ÖDEV 1 - AÇI AVCISI                 (Önce bak: 01_Egim_Oku)

  TAKMA ADIM: ______________     TARİH: ___________

  NE YAPACAĞIZ?
     Sensörü bir karton kapağın üstüne bantla. Kapağı açıölçerle 10, 20 ve
     30 dereceye getir. Kart da aynı açıyı buluyor mu?

  GEREKEN: MuciTech kartı, USB kablosu, MPU-6050, 4 kablo, karton, açıölçer.

  BAĞLANTI (USB takılı DEĞİLKEN, 4 kablo):
     VCC -> 5V     GND -> GND     SDA -> A4     SCL -> A5
     Sensörün üstünde X yazan ok, kapağın açıldığı yöne baksın.

  DİKKAT: Sensörü kendine ya da başkasına takma. Sadece karton!

  HAZIR : açıyı okumak ve ekrana yazmak
  EKSİK : sıfırlama, farkı bulmak, 20 derece ışığı
*/

#include <Wire.h>

const int SENSOR = 0x68;               // sensörün adresi
const int BUTON  = 7;
const int LED    = 12;

float sifir = 0;                       // kapak kapalıyken okunan açı

void setup() {
  pinMode(BUTON, INPUT_PULLUP);
  pinMode(LED, OUTPUT);
  Serial.begin(9600);
  Wire.begin();
  if (!sensoruUyandir()) {
    Serial.println("SENSOR BULUNAMADI! USB'yi cek, 4 kabloya bak.");
    while (true) {}                    // burada dur
  }
}

void loop() {
  float aci = aciOku();                // sensörün şu anki açısı
  float fark = 0;                      // kapak ne kadar açıldı?

  // ----- SEN YAZ 1: SIFIRLA -----
  // Kapak KAPALIYKEN butona basınca bu açıyı "sıfır" say.
  //    if (digitalRead(BUTON) == ____) sifir = ____;


  // ----- SEN YAZ 2: NE KADAR AÇILDI? -----
  // Şimdiki açıdan sıfırı çıkar. abs() eksi sayıyı artıya çevirir.
  //    fark = abs(aci - ____);


  // ----- SEN YAZ 3: 20 DERECE IŞIĞI -----
  // fark 20 ya da daha büyükse LED yansın, değilse sönsün.


  // ----- SEN YAZ 4: SENİN FİKRİN! -----
  // Örnek: 10 dereceyi geçince D11 de yansın.


  Serial.print("Kapak acisi: ");
  Serial.println(fark, 1);             // 1 = virgülden sonra 1 basamak
  delay(200);
}

// ========== HAZIR PARÇALAR (okumaya çalış, değiştirmen gerekmez) ==========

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

// Üç yönün ölçümünden eğim açısını (derece) hesaplar.
float aciOku() {
  float x = yonOku(0x3B);
  float y = yonOku(0x3D);
  float z = yonOku(0x3F);
  return atan2(x, sqrt(y * y + z * z)) * 180.0 / PI;
}

/*
  ÖLÇÜM TABLOM (önce kapağı kapat, butona bas)

     Açıölçer     1. okuma    2. okuma    3. okuma
      0 derece    _________   _________   _________
     10 derece    _________   _________   _________
     20 derece    _________   _________   _________
     30 derece    _________   _________   _________

  GETİRMEDEN ÖNCE
     [ ] Tablomdaki 12 ölçümü doldurdum.
     [ ] Kart ile açıölçer en çok kaç derece farklı çıktı? Buraya yaz:

*/
