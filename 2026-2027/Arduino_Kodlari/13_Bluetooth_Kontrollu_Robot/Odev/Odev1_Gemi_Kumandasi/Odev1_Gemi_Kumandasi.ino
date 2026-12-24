/*
  ÖDEV 1 - GEMİ KUMANDASI             (Önce bak: 13. konu, ders_13)

  TAKMA ADIM: ______________     TARİH: ___________

  NE YAPACAĞIZ?
     Bilgisayardan harf yollayarak kartını kumanda edeceksin.
     Evde motor yok, onun yerine ışıklar yanacak:
       F = ileri  -> D13 yanar        S = dur -> hepsi söner
       L = sol    -> D11 yanar        R = sağ -> D12 yanar

  GEREKEN: Sadece MuciTech kartı ve USB kablosu.

  NASIL DENERİM?
     Araçlar > Seri Monitör (hız 9600). Üstteki kutuya F yaz, Enter'a bas.
     Harfler BÜYÜK olsun.

  DİKKAT: Bu kod evdeki kartın içindir. Gemiye ya da robota yükleme,
          orada aynı pinlere motor bağlı olabilir!

  HAZIR : gelen harfi okumak
  EKSİK : harflerin anlamı ve güvenlik
*/

const int SOL   = 11;
const int SAG   = 12;
const int ILERI = 13;

unsigned long sonKomut = 0;            // son harf ne zaman geldi?

void setup() {
  pinMode(SOL, OUTPUT);
  pinMode(SAG, OUTPUT);
  pinMode(ILERI, OUTPUT);
  Serial.begin(9600);
  Serial.println("Kumanda hazir: F, S, L, R");
}

void loop() {
  if (Serial.available() > 0) {        // HAZIR: harf geldi mi?
    char komut = Serial.read();        // HAZIR: harfi al
    sonKomut = millis();

    // ----- SEN YAZ 1: İLERİ -----
    // F gelirse ILERI ışığı yansın. Harf tek tırnak içine yazılır: 'F'
    //    if (komut == 'F') digitalWrite(____, HIGH);


    // ----- SEN YAZ 2: DUR -----
    // S gelirse hepsiniKapat(); komutunu çağır.


    // ----- SEN YAZ 3: SOL VE SAĞ -----
    // L gelirse SOL yansın, SAG sönsün. R gelirse tam tersi.
    // İki iş varsa { } içine yazılır.

  }

  // ----- SEN YAZ 4: GÜVENLİK -----
  // Kumandanın bağlantısı koparsa gemi sonsuza kadar gitmesin!
  // 5 saniyedir harf gelmediyse hepsini kapat.
  //    if (millis() - sonKomut >= ____) hepsiniKapat();


}

// HAZIR PARÇA
void hepsiniKapat() {
  digitalWrite(SOL, LOW);
  digitalWrite(SAG, LOW);
  digitalWrite(ILERI, LOW);
}

// ----- SEN YAZ 5: SENİN FİKRİN! -----
// Birini seç ve yukarıda uygun yere ekle:
//   * K gelince korna (buzzer D3) çalsın
//   * Gelen harfi ekrana yazsın
// Ne ekledin? Buraya yaz:


/*
  HARF LİSTEM
     Harf    Ne yapıyor?
     F       ____________________
     S       ____________________
     L       ____________________
     R       ____________________
     ___     ____________________  (benim eklediğim)

  GETİRMEDEN ÖNCE
     [ ] Her harfi en az bir kez denedim.
     [ ] Küçük f yazınca ne oldu? Neden? Buraya yaz:

*/
