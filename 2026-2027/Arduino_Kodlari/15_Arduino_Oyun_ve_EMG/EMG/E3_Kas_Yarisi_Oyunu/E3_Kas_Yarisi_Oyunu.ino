/*
  *** OYUN BU DOSYADA ***
  EMG 3 - KAS YARIŞI: Kaplumbağayı kasınla yürüt, tavşanı geç!

  OYUN 4 PARÇADAN OLUŞUR:
     1) ÖLÇ     : kasGucuOlc()  -> kas ne kadar titriyor?
     2) AYARLA  : ayarYap()     -> herkesin kası farklı, önce seni tanır
     3) KARAR   : adimSay()     -> gerçek bir "SIK - TUT - GEVŞET" oldu mu?
     4) OYNA    : loop()        -> kaplumbağa ve tavşan ilerler

  NASIL OYNANIR?
     Seri Monitör'ü aç (115200) ve ekrandaki yönergeyi izle.
     Her SIK - TUT - GEVŞET = 1 adım. 10. adıma ilk varan kazanır.

  BAĞLANTI
     Butonla deneme : EMG_VAR = false, MuciTech kartı, D7 butonu
     MaM Sense ile  : EMG_VAR = true, EMG çıkışı A7, kartın anahtarı "EMG"de

  GÜVENLİK: Elektrot sadece etik onay ve veli izni varsa,
     öğretmenle birlikte takılır. Kart 9 V PİL ile çalışır,
     bilgisayarın şarj kablosu TAKILI OLMAZ. Bu bir tıbbi cihaz değildir.
*/

const bool EMG_VAR = false;  // false = D7 butonuyla oyna   true = MaM Sense

// ----- PİNLER -----
const int EMG_PIN = A7;
const int BUTON   = 7;
const int BUZZER  = 3;       // sadece butonla oynarken kullanılır
const int LED     = 13;      // kas sıkılıyken yanar

// ----- OYUN AYARLARI (değiştir ve dene!) -----
const int YOL = 10;                      // yarış kaç adım?
const unsigned long TAVSAN_HIZI = 3000;  // tavşan kaç ms'de 1 adım atar?

// ----- KARAR KURALI -----
const int UST_ESIK = 70;     // güç 70 ve üstü -> SIKILDI
const int ALT_ESIK = 40;     // güç 40 ve altı -> GEVŞEDİ
const int KAC_KEZ  = 3;      // art arda 3 ölçüm aynı olmalı (her ölçüm 80 ms)
                             // Kısacık kasılmalar böylece adım sayılmaz.

// ----- DEĞİŞKENLER -----
int eski[10];                // son 10 okuma (10 ms), temizOku() kullanır
int sira = 0;
unsigned long sonOkuma = 0;

int dinlenme = 0;            // gevşekken ölçülen kas gücü
int sikma    = 0;            // sıkarken ölçülen kas gücü

bool yarisVar = false;
int kaplumbaga = 0;
int tavsan = 0;
unsigned long sonTavsan = 0;

bool sikildi = false;
int  tekrar  = 0;
bool ustteydi = false;
int  sayA = 0;               // Kural A: 70'i her geçişi sayar (kolay yanılır)

void setup() {
  pinMode(BUTON, INPUT_PULLUP);
  pinMode(LED, OUTPUT);
  if (!EMG_VAR) pinMode(BUZZER, OUTPUT);
  Serial.begin(115200);
  delay(1000);
  ayarYap();
  Serial.println("Yaris icin SIK - TUT - GEVSET");
}

// ========== 4) OYNA ==========
void loop() {
  // Ölçümü 0-100 arasına çevir: 0 = tam gevşek, 100 = ayardaki sıkma
  int guc = kasGucuOlc();
  int seviye = map(guc, dinlenme, sikma, 0, 100);
  bool adim = adimSay(seviye);

  if (!yarisVar) {
    if (adim) yarisiBaslat();
    return;
  }

  if (adim) {
    kaplumbaga++;
    bip(50);
    pistiCiz();
  }
  if (millis() - sonTavsan >= TAVSAN_HIZI) {
    sonTavsan = sonTavsan + TAVSAN_HIZI;
    tavsan++;
    pistiCiz();
  }

  if (kaplumbaga >= YOL)  yarisiBitir("*** KAPLUMBAGA KAZANDI! ***");
  else if (tavsan >= YOL) yarisiBitir("Tavsan kazandi. Tekrar dene!");
}

// ========== 1) ÖLÇ ==========
// 80 ms boyunca okur. KAS GÜCÜ = en büyük değer - en küçük değer
int kasGucuOlc() {
  if (!EMG_VAR) {            // sensör yok: buton kasın yerine geçer
    delay(80);
    if (digitalRead(BUTON) == LOW) return 100;
    return 5;
  }

  int enBuyuk = 0;
  int enKucuk = 1023;
  for (int i = 0; i < 80; i++) {        // 80 okuma = 80 ms
    int deger = temizOku();
    if (i < 10) continue;               // ilk 10 okuma temizleyiciyi hazırlar
    if (deger > enBuyuk) enBuyuk = deger;
    if (deger < enKucuk) enKucuk = deger;
  }
  return enBuyuk - enKucuk;
}

// Prizlerden gelen 50 Hz gürültüyü siler (E1'deki yöntem):
// dalga 10 ms sonra ters döner, ikisinin ortalamasında kaybolur.
int temizOku() {
  while (micros() - sonOkuma < 1000) {}   // saniyede 1000 okuma
  sonOkuma = micros();
  int ham = analogRead(EMG_PIN);
  int temiz = (ham + eski[sira]) / 2;
  eski[sira] = ham;
  sira = (sira + 1) % 10;
  return temiz;
}

// ========== 2) AYARLA (kalibrasyon) ==========
void ayarYap() {
  bool tamam = false;
  while (!tamam) {
    Serial.println();
    Serial.println("AYAR 1: Elini GEVSET, 3 saniye bekle...");
    delay(2000);
    dinlenme = ortalamaGuc();

    Serial.println("AYAR 2: Simdi SIK ve TUT!");
    delay(2000);
    sikma = ortalamaGuc();
    Serial.println("Tamam, GEVSET.");

    Serial.print("Dinlenme: ");
    Serial.print(dinlenme);
    Serial.print("   Sikma: ");
    Serial.println(sikma);

    // Sıkma, dinlenmenin en az 1,5 katı olmalı
    if (sikma > dinlenme + dinlenme / 2 && sikma > dinlenme + 5) tamam = true;
    else Serial.println("Fark cok kucuk! Ogretmenine haber ver. Ayar tekrarlaniyor...");
  }
}

// Yaklaşık 3 saniye ölçüp ortalamasını alır (36 x 80 ms)
int ortalamaGuc() {
  long toplam = 0;
  for (int i = 0; i < 36; i++) toplam = toplam + kasGucuOlc();
  return toplam / 36;
}

// ========== 3) KARAR ==========
// Tam bir "SIK - TUT - GEVŞET" bitince true (evet) verir. (Kural B)
bool adimSay(int seviye) {
  // Kural A: karşılaştırmak için sayıyoruz
  bool ustte = (seviye >= UST_ESIK);
  if (ustte && !ustteydi) sayA++;
  ustteydi = ustte;

  if (!sikildi) {                          // sıkmasını bekliyoruz
    if (seviye >= UST_ESIK) tekrar++;
    else tekrar = 0;
    if (tekrar == KAC_KEZ) {
      sikildi = true;
      tekrar = 0;
      digitalWrite(LED, HIGH);
    }
  } else {                                 // gevşetmesini bekliyoruz
    if (seviye <= ALT_ESIK) tekrar++;
    else tekrar = 0;
    if (tekrar == KAC_KEZ) {
      sikildi = false;
      tekrar = 0;
      digitalWrite(LED, LOW);
      return true;                         // 1 adım tamam!
    }
  }
  return false;
}

// ========== YARDIMCI PARÇALAR ==========
void yarisiBaslat() {
  for (int i = 3; i > 0; i--) {
    Serial.println(i);
    bip(100);
    delay(900);
  }
  Serial.println("BASLA!");
  kaplumbaga = 0;
  tavsan = 0;
  sayA = 0;
  sonTavsan = millis();
  yarisVar = true;
  pistiCiz();
}

void yarisiBitir(const char* mesaj) {
  yarisVar = false;
  Serial.println();
  Serial.println(mesaj);
  Serial.print("Kural A saydi: ");
  Serial.print(sayA);
  Serial.print("   Kural B saydi: ");
  Serial.println(kaplumbaga);
  bip(400);

  // Hâlâ sıkıyorsa gevşemesini bekle, yeni yarış yanlışlıkla başlamasın
  while (map(kasGucuOlc(), dinlenme, sikma, 0, 100) > ALT_ESIK) {}
  sikildi = false;
  ustteydi = false;
  tekrar = 0;
  digitalWrite(LED, LOW);
  Serial.println("Yeni yaris icin SIK - TUT - GEVSET");
}

void pistiCiz() {
  Serial.println();
  seritCiz('K', kaplumbaga);   // K = kaplumbağa (sen)
  seritCiz('T', tavsan);       // T = tavşan (bilgisayar)
}

// Örnek: K |----K......| 4
void seritCiz(char kim, int adim) {
  Serial.print(kim);
  Serial.print(" |");
  for (int i = 0; i <= YOL; i++) {
    if (i < adim)       Serial.print('-');
    else if (i == adim) Serial.print(kim);
    else                Serial.print('.');
  }
  Serial.print("| ");
  Serial.println(adim);
}

void bip(int sure) {
  if (!EMG_VAR) digitalWrite(BUZZER, HIGH);
  delay(sure);
  if (!EMG_VAR) digitalWrite(BUZZER, LOW);
}
