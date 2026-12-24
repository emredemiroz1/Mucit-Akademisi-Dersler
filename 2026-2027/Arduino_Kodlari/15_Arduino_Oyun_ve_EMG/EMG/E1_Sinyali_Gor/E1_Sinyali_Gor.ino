/*
  EMG 1 - SİNYALİ GÖR: Kasın elektriğini çizelim. (Bu bir oyun değil, ısınma!)

  EMG NEDİR?  Kas çalışırken çok küçük elektrik sinyalleri üretir.
     Elektrot  : bu sinyali deriden alır.
     MaM Sense : sinyali büyütür, Arduino'nun okuyabileceği hale getirir.
     A7 pini   : sinyali 0 - 1023 arası bir sayıya çevirir (analogRead).

  İKİ ÇİZGİ GÖRECEKSİN (Araçlar > Seri Çizici, 115200)
     Ham   : sensörden gelen sinyal. İçinde prizlerden gelen gürültü de var.
     Temiz : gürültüsü silinmiş sinyal. (Görünsün diye 100 yukarı çizilir.)

  GÜRÜLTÜYÜ NASIL SİLİYORUZ?
     Prizdeki elektrik saniyede 50 kez dalgalanır. Bu dalga 10 ms sonra
     TERS döner: +5 ise -5 olur. Şimdiki değer ile 10 ms önceki değerin
     ortalamasını alınca +5 ile -5 birbirini götürür, kas sinyali kalır.

  DENE: Gevşekken çizgi sakindir. Kasını sıkınca çizgi çok TİTRER.

  GÜVENLİK: Elektrot sadece etik onay ve veli izni varsa,
     öğretmenle birlikte takılır. Kart 9 V PİL ile çalışır,
     bilgisayarın şarj kablosu TAKILI OLMAZ.
*/

const int EMG_PIN = A7;

int eski[10];                // son 10 okuma (10 ms)
int sira = 0;                // en eski okumanın yeri
int sayac = 0;
unsigned long sonOkuma = 0;

void setup() {
  Serial.begin(115200);
}

void loop() {
  while (micros() - sonOkuma < 1000) {}   // saniyede 1000 okuma
  sonOkuma = micros();

  int ham = analogRead(EMG_PIN);
  int temiz = (ham + eski[sira]) / 2;     // şimdiki ile 10 ms öncekinin ortalaması
  eski[sira] = ham;
  sira = (sira + 1) % 10;

  sayac++;
  if (sayac == 4) {                       // 4 okumadan birini çiz
    sayac = 0;
    Serial.print("Ham:");
    Serial.print(ham);
    Serial.print(",Temiz:");
    Serial.println(temiz + 100);
  }
}
