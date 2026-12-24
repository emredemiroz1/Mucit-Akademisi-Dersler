/*
  ÖDEV 5 - KENDİ OYUNUM               (Önce bak: bütün dersler)

  TAKMA ADIM: ______________     TARİH: ___________

  Bu ödevin tek bir doğru cevabı YOK. Oyunu sen tasarlıyorsun!

  ÖNCE KÂĞITTA PLANLA, SONRA BURAYA YAZ
     Oyunumun adı           :
     Oyuncu ne yapıyor?     :
     Nasıl puan kazanıyor?  :
     Nasıl kaybediyor?      :
     Buton ne işe yarıyor?  :
     Anahtar ne işe yarıyor?:

  OYUNUNDA BUNLAR OLSUN
     [ ] Buton ya da anahtar (ikisi de olabilir)
     [ ] En az 2 LED ve buzzer
     [ ] Puan ya da can
     [ ] Her bölümün üstünde kendi yazdığın bir açıklama satırı

  İPUCU: Hepsini birden yazma! Önce tek bir ışık yaksın, çalıştır.
         Sonra butonu ekle, çalıştır. Sonra puanı ekle...

  FİKİR LAZIMSA: trafik ışığı oyunu, "Simon diyor ki", basketbol,
         bomba etkisiz hâle getirme, iki kişilik bilgi yarışması zili
*/

const int ANAHTAR = 2;
const int BUZZER  = 3;
const int BUTON   = 7;
const int LED1    = 11;
const int LED2    = 12;
const int LED3    = 13;

// Oyununda değişen her şey için bir değişken: puan, can, hız...
int puan = 0;

void setup() {
  pinMode(ANAHTAR, INPUT_PULLUP);
  pinMode(BUTON, INPUT_PULLUP);
  pinMode(BUZZER, OUTPUT);
  pinMode(LED1, OUTPUT);
  pinMode(LED2, OUTPUT);
  pinMode(LED3, OUTPUT);
  Serial.begin(9600);
  Serial.println("Oyunum basladi!");
}

void loop() {
  // SEN YAZ: oyununun kuralları buraya.
  // Aşağıdaki örnek çalışır. Üzerine ekle ya da silip kendininkini yaz.
  if (butonaBasildi()) {
    puan = puan + 1;
    Serial.print("Puan: ");
    Serial.println(puan);
    isikYak(LED1, 100);
  }

}

// ========== HAZIR ARAÇLARIN (oyununda kullanabilirsin) ==========

// Butona basılıp bırakıldıysa true (evet) verir. 1 basış 1 kez sayılır.
bool butonaBasildi() {
  if (digitalRead(BUTON) == HIGH) return false;   // basılmamış
  while (digitalRead(BUTON) == LOW) {}            // bırakmasını bekle
  delay(30);
  return true;
}

// Bir LED'i istediğin süre yakar.  Örnek: isikYak(LED2, 500);
void isikYak(int led, int sure) {
  digitalWrite(led, HIGH);
  delay(sure);
  digitalWrite(led, LOW);
}

// Buzzer'ı istediğin süre öttürür.  Örnek: bip(200);
void bip(int sure) {
  digitalWrite(BUZZER, HIGH);
  delay(sure);
  digitalWrite(BUZZER, LOW);
}
