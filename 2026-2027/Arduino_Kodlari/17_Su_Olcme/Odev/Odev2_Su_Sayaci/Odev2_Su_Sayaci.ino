/*
  ÖDEV 2 - SU SAYACI                  (Önce bak: 15. konu, Ders 04)

  TAKMA ADIM: ______________     TARİH: ___________

  NE YAPACAĞIZ?
     Kartın bir su sayacı olacak. Butona her basış 100 mL su demek.
     1000 mL olunca kart "çok su kullandın" diye uyaracak.

  GEREKEN: Sadece MuciTech kartı ve USB kablosu. Su yok!

  EKRANDA (Araçlar > Seri Monitör, hız 9600):
     Su: 100 mL
     Su: 200 mL
     ...
     Su: 1000 mL
     COK SU KULLANDIN!

  HAZIR : butonu okumak ve bir basışı bir kez saymak
  EKSİK : suyu toplamak, ekrana yazmak, uyarı
*/

const int BUZZER = 3;
const int BUTON  = 7;
const int LED    = 13;

const int BIR_BASIS = 100;             // her basış kaç mL?
const int SINIR     = 1000;            // kaç mL olunca uyarsın?

int su = 0;                            // toplam su (mL)

void setup() {
  pinMode(BUTON, INPUT_PULLUP);
  pinMode(BUZZER, OUTPUT);
  pinMode(LED, OUTPUT);
  Serial.begin(9600);
  Serial.println("Su sayaci hazir. Butona bas!");
}

void loop() {
  if (digitalRead(BUTON) == LOW) {         // butona basıldı

    // ----- SEN YAZ 1: SUYU TOPLA -----
    // su değişkenine BIR_BASIS ekle.
    //    su = su + ____;


    // ----- SEN YAZ 2: EKRANA YAZ -----
    // Ekranda "Su: 100 mL" gibi görünsün. 3 satır:
    //    Serial.print("Su: ");
    //    Serial.print(____);
    //    Serial.println(" mL");


    while (digitalRead(BUTON) == LOW) {}   // HAZIR: bırakana kadar bekle.
    delay(30);                             // Yoksa 1 basış yüzlerce sayılır!
  }

  // ----- SEN YAZ 3: ÇOK SU! -----
  // su, SINIR kadar ya da daha çoksa uyari(); komutunu çağır.
  //    if (su >= ____) ____;


}

// ----- SEN YAZ 4: UYARI -----
// Sırayla yaz:
//    ekrana "COK SU KULLANDIN!" yaz
//    LED ve BUZZER'ı aç (HIGH),  1 saniye bekle,  ikisini de kapat (LOW)
//    su = 0;   yaz ki sayaç baştan başlasın
void uyari() {

}

// ----- SEN YAZ 5: SENİN FİKRİN! -----
// Birini seç ve yukarıda uygun yere ekle:
//   * 500 mL olunca D11 yansın (yolun yarısı)
//   * Uyarıda buzzer 3 kez kesik kesik ötsün
//   * Toplam kaç kez uyarı verdiğini say
// Ne ekledin? Buraya yaz:


/*
  GETİRMEDEN ÖNCE
     [ ] Tam 10 basışta uyarı geldi ve sayaç 0'dan başladı.
     [ ] Butona uzun basınca kaç mL ekledi? Buraya yaz:

*/
