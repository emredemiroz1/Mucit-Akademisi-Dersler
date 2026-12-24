/*
  ÖRNEK 1 - SICAKLIK OKU: Oda kaç derece?

  BAĞLANTI (USB takılı DEĞİLKEN, 3 kablo):
     VCC (+) -> 5V     GND (-) -> GND     DATA (S ya da OUT) -> D4

  NE ÖĞRENİYORUZ?
     DHT sensörü sıcaklığı (derece) ve nemi (yüzde) ölçer. Yavaş bir
     sensördür, iki ölçüm arasında 2 saniye bekleriz.
     Ek kütüphane gerekmez.

  GÖREV: Sensörü 10 saniye avucunun içinde tut. Hangi sayılar değişti?
*/

const int DATA = 4;                    // sensörün veri kablosu
const int TUR  = 11;                   // mavi sensör (DHT11): 11, beyaz sensör (DHT22): 22

float sicaklik = 0;
float nem = 0;

void setup() {
  Serial.begin(9600);
}

void loop() {
  delay(2000);                         // sensör yavaştır, 2 saniye bekle

  if (olcumAl()) {
    Serial.print("Sicaklik: ");
    Serial.print(sicaklik, 1);         // 1 = virgülden sonra 1 basamak
    Serial.print("   Nem: %");
    Serial.println(nem, 0);
  } else {
    Serial.println("OLCUM YOK! USB'yi cek, 3 kabloya bak.");
  }
}

// ========== HAZIR PARÇA ==========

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
