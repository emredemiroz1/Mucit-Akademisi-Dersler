/*
  EMG 4 - FLAPPY KUŞ: Kuşu kasınla uçur, boruların arasından geç!

  NASIL OYNANIR?
     SIK     -> kuş yükselir
     GEVŞET  -> kuş alçalır
     Geçtiğin her boru 1 puan. 3 canın var. Oyun gittikçe hızlanır.

  OYUN HER KAREDE 4 İŞ YAPAR (loop):
     1) OKU     : kas sıkılı mı?
     2) HAREKET : kuş yukarı ya da aşağı, boru sola
     3) KURAL   : çarptı mı? geçti mi?
     4) ÇİZ     : her şeyi yeni yerine çiz

  BAĞLANTI
     OLED ekran (0,96 inç, 128x64, I2C)
        GND -> GND    VCC -> 5V    SDA -> A4    SCL -> A5
     Butonla deneme : EMG_VAR = false, kartın D7 butonu kasın yerine geçer
     MaM Sense ile  : EMG_VAR = true, EMG çıkışı A7, kartın anahtarı "EMG"de

  KÜTÜPHANE (Arduino IDE: Araçlar > Kütüphaneleri Yönet)
     "Adafruit SSD1306" kur. "Adafruit GFX" de istenirse "Tümünü kur" de.

  GÜVENLİK: Elektrot sadece etik onay ve veli izni varsa,
     öğretmenle birlikte takılır. Kart 9 V PİL ile çalışır,
     bilgisayarın şarj kablosu TAKILI OLMAZ. Bu bir tıbbi cihaz değildir.
*/

#include <Wire.h>               // ekranla konuşma yolu (I2C)
#include <Adafruit_GFX.h>       // çizim komutları: daire, kutu, yazı
#include <Adafruit_SSD1306.h>   // bizim ekranımızın kütüphanesi

const bool EMG_VAR = false;     // false = D7 butonuyla oyna   true = MaM Sense

// ----- PİNLER (MuciTech kartı) -----
const int EMG_PIN = A7;
const int BUTON   = 7;
const int BUZZER  = 3;          // sadece butonla oynarken kullanılır
const int LED     = 13;         // kas sıkılıyken yanar

// Ekran 128 nokta geniş, 64 nokta yüksek. Sol üst köşe (0, 0).
// y AŞAĞI doğru büyür: y = 0 en üst, y = 63 en alt.
Adafruit_SSD1306 ekran(128, 64, &Wire, -1);

// ----- OYUN AYARLARI (değiştir ve dene!) -----
const int BOSLUK  = 30;         // borudaki boşluğun yüksekliği. Küçült: zorlaşır
const int YUKSEL  = 3;          // sıkınca bir karede kaç nokta çıkar?
const int ALCAL   = 2;          // gevşeyince bir karede kaç nokta iner?

// ----- SABİT ÖLÇÜLER -----
const int KUS_X   = 24;         // kuş hep burada durur, borular ona gelir
const int KUS_BOY = 7;          // kuşun eni ve boyu
const int BORU_EN = 10;         // borunun kalınlığı

// ----- OYUNDA DEĞİŞENLER -----
int kusY    = 28;               // kuşun yüksekliği (küçük sayı = yukarıda)
int boruX   = 128;              // borunun yeri. 128 = ekranın sağ dışı
int boslukY = 20;               // boşluğun başladığı yer
int hiz     = 3;                // boru bir karede kaç nokta gelir?
int puan    = 0;
int can     = 3;

// ----- KAS ÖLÇÜMÜ İÇİN DEĞİŞKENLER -----
const int ESIK = 50;            // seviye 50 ve üstü -> SIKILI (0-100 arası)
int eski[10];                   // son 10 okuma (10 ms), temizOku() kullanır
int sira = 0;
unsigned long sonOkuma = 0;
int dinlenme = 0;               // gevşekken ölçülen kas gücü
int sikma    = 0;               // sıkarken ölçülen kas gücü

void setup() {
  pinMode(BUTON, INPUT_PULLUP);
  pinMode(LED, OUTPUT);
  if (!EMG_VAR) pinMode(BUZZER, OUTPUT);
  randomSeed(analogRead(A0));   // her açılışta borular farklı gelsin

  ekraniAc();
  ayarYap();
  mesaj("FLAPPY KUS", "Baslamak icin SIK");
  sikmasiniBekle();
}

void loop() {
  // 1) OKU
  bool sikili = kasSikiliMi();

  // 2) HAREKET
  if (sikili) kusY = kusY - YUKSEL;       // yukarı = y KÜÇÜLÜR
  else        kusY = kusY + ALCAL;        // aşağı  = y BÜYÜR
  kusY = constrain(kusY, 0, 64 - KUS_BOY);  // ekrandan çıkmasın
  boruX = boruX - hiz;                    // boru sola gelir

  // 3) KURALLAR
  if (carptiMi()) {
    can = can - 1;
    bip(200);
    yeniBoru();
  }
  if (boruX < -BORU_EN) {                 // boru soldan çıktı: geçtik!
    puan = puan + 1;
    if (puan % 5 == 0 && hiz < 5) hiz++;  // her 5 puanda biraz hızlan
    bip(20);
    yeniBoru();
  }

  // 4) ÇİZ
  sahneyiCiz(sikili);

  if (can == 0) oyunBitti();
}

// Çarpışma: iki soruya birden EVET ise kuş boruya değmiştir.
bool carptiMi() {
  // Soru 1: Boru şu an kuşun hizasında mı? (sağ - sol)
  bool ayniHiza = (boruX < KUS_X + KUS_BOY) && (boruX + BORU_EN > KUS_X);
  // Soru 2: Kuş boşluğun dışında mı? (yukarı - aşağı)
  bool disarida = (kusY < boslukY) || (kusY + KUS_BOY > boslukY + BOSLUK);
  return ayniHiza && disarida;
}

void yeniBoru() {
  boruX = 128;                            // sağdan yeniden başla
  boslukY = random(4, 60 - BOSLUK);       // boşluk rastgele bir yerde olsun
}

void sahneyiCiz(bool sikili) {
  ekran.clearDisplay();                   // eski kareyi sil

  // Boru: boşluğun üstünde ve altında birer kutu
  ekran.fillRect(boruX, 0, BORU_EN, boslukY, SSD1306_WHITE);
  ekran.fillRect(boruX, boslukY + BOSLUK, BORU_EN, 64 - boslukY - BOSLUK, SSD1306_WHITE);

  // Kuş: gövde, gaga ve kanat
  ekran.fillRoundRect(KUS_X, kusY, KUS_BOY, KUS_BOY, 2, SSD1306_WHITE);
  ekran.drawPixel(KUS_X + 4, kusY + 2, SSD1306_BLACK);              // göz
  ekran.drawFastHLine(KUS_X + KUS_BOY, kusY + 4, 3, SSD1306_WHITE); // gaga
  if (sikili) ekran.drawLine(KUS_X + 1, kusY + 3, KUS_X - 4, kusY + 7, SSD1306_WHITE);
  else        ekran.drawLine(KUS_X + 1, kusY + 3, KUS_X - 4, kusY - 1, SSD1306_WHITE);

  // Puan ve can
  ekran.setTextSize(1);
  ekran.setCursor(56, 0);
  ekran.print("P:");
  ekran.print(puan);
  ekran.setCursor(98, 0);
  ekran.print("Can:");
  ekran.print(can);

  ekran.display();                        // hazırladığımız kareyi göster
}

void oyunBitti() {
  ekran.clearDisplay();
  ekran.setTextSize(2);
  ekran.setCursor(0, 4);
  ekran.print("OYUN BITTI");
  ekran.setCursor(0, 26);
  ekran.print("Puan: ");
  ekran.print(puan);
  ekran.setTextSize(1);
  ekran.setCursor(0, 52);
  ekran.print("Tekrar icin SIK");
  ekran.display();
  bip(500);

  sikmasiniBekle();
  puan = 0;                               // her şeyi başa al
  can = 3;
  hiz = 3;
  kusY = 28;
  yeniBoru();
}

// ========== KASI OKU (iki oyunda da aynı) ==========

// Kas şu an sıkılı mı?  true = evet, false = hayır
bool kasSikiliMi() {
  // Ölçümü 0-100 arasına çevir: 0 = tam gevşek, 100 = ayardaki sıkma
  int seviye = map(kasGucuOlc(), dinlenme, sikma, 0, 100);
  bool sikili = (seviye >= ESIK);
  digitalWrite(LED, sikili);      // sıkılıysa LED yansın
  return sikili;
}

// KAS GÜCÜ = en büyük değer - en küçük değer (50 ms boyunca)
// Sıkılan kasın sinyali çok titrer, bu yüzden aradaki fark büyür.
int kasGucuOlc() {
  if (!EMG_VAR) {                 // sensör yok: buton kasın yerine geçer
    delay(50);
    if (digitalRead(BUTON) == LOW) return 100;
    return 5;
  }

  int enBuyuk = 0;
  int enKucuk = 1023;
  for (int i = 0; i < 50; i++) {  // 50 okuma = 50 ms
    int deger = temizOku();
    if (i < 10) continue;         // ilk 10 okuma temizleyiciyi hazırlar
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

// AYAR: herkesin kası farklı. Oyun önce seni tanır.
void ayarYap() {
  bool tamam = false;
  while (!tamam) {
    mesaj("GEVSET", "Elini rahat birak");
    delay(2000);
    dinlenme = ortalamaGuc();

    mesaj("SIK ve TUT", "Birakma...");
    delay(1500);
    sikma = ortalamaGuc();

    // Sıkma, dinlenmenin en az 1,5 katı olmalı. Değilse baştan ölç.
    if (sikma > dinlenme + dinlenme / 2 && sikma > dinlenme + 5) tamam = true;
    else {
      mesaj("OLMADI", "Fark az, tekrar");
      delay(2000);
    }
  }
  mesaj("TAMAM", "Simdi gevset");
  delay(1500);
}

// Yaklaşık 2 saniye ölçüp ortalamasını alır (40 x 50 ms)
int ortalamaGuc() {
  long toplam = 0;
  for (int i = 0; i < 40; i++) toplam = toplam + kasGucuOlc();
  return toplam / 40;
}

// ========== YARDIMCI PARÇALAR ==========

void ekraniAc() {
  // 0x3C = ekranın adresi. Ekran bulunamazsa LED hızlı hızlı yanıp söner.
  if (!ekran.begin(SSD1306_SWITCHCAPVCC, 0x3C)) {
    while (true) {
      digitalWrite(LED, HIGH);
      delay(100);
      digitalWrite(LED, LOW);
      delay(100);
    }
  }
  ekran.setTextColor(SSD1306_WHITE);
}

// Ekrana bir büyük, bir küçük yazı yazar
void mesaj(const char* buyuk, const char* kucuk) {
  ekran.clearDisplay();
  ekran.setTextSize(2);
  ekran.setCursor(0, 12);
  ekran.print(buyuk);
  ekran.setTextSize(1);
  ekran.setCursor(0, 42);
  ekran.print(kucuk);
  ekran.display();
}

// Önce gevşemesini, sonra sıkmasını bekler.
// Böylece hâlâ sıkılı duran kas yeni oyunu yanlışlıkla başlatmaz.
void sikmasiniBekle() {
  while (kasSikiliMi()) {}
  while (!kasSikiliMi()) {}
}

void bip(int sure) {
  if (!EMG_VAR) digitalWrite(BUZZER, HIGH);
  delay(sure);
  if (!EMG_VAR) digitalWrite(BUZZER, LOW);
}

/*
  GÖREV
     1) BOSLUK değerini 24 yap. Oyun nasıl değişti?
     2) Boşluğu en kolay hangi YUKSEL ve ALCAL değerleriyle geçiyorsun?
     3) Kuşu kendin çiz: gövdesini daire yap (fillCircle).
     4) Kuş yere değince de can gitsin. Hangi satırı eklersin?
*/
