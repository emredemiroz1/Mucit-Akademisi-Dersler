/*
  EMG 5 - ÇİÇEK SULA: Kasını sık, kovadan su dök, çiçeği büyüt!

  NASIL OYNANIR?
     SIK     -> kovadaki su dökülür, çiçek uzar
     GEVŞET  -> kova yeniden dolar
     Çiçek tam boya gelince açar ve 1 puan alırsın.
     60 saniyede kaç çiçek açtırabilirsin?

  NEDEN KOVA VAR?
     Kası sürekli sıkmak yorar. Kova boşalınca su biter,
     dolması için GEVŞEMEN gerekir. Oyun seni dinlendirir.

  OYUN HER KAREDE 4 İŞ YAPAR (loop):
     1) OKU     : kas sıkılı mı?
     2) HAREKET : su dökülsün ya da kova dolsun
     3) KURAL   : çiçek açtı mı? süre bitti mi?
     4) ÇİZ     : saksı, çiçek, kova ve damlalar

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
const unsigned long SURE = 60000;  // oyun kaç ms sürsün? 60000 = 60 saniye
const int TAM_BOY  = 30;        // çiçek kaç noktaya gelince açsın?
const int BOSALMA  = 5;         // sıkarken kova bir karede ne kadar boşalır?
const int DOLMA    = 5;         // gevşekken kova bir karede ne kadar dolar?

// ----- OYUNDA DEĞİŞENLER -----
int kova  = 100;                // kovadaki su: 0 = boş, 100 = dolu
int boy   = 0;                  // çiçeğin boyu
int cicek = 0;                  // açan çiçek sayısı (puan)
unsigned long baslangic = 0;    // oyun ne zaman başladı?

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

  ekraniAc();
  ayarYap();
  mesaj("CICEK SULA", "Baslamak icin SIK");
  sikmasiniBekle();
  baslangic = millis();         // süreyi başlat
}

void loop() {
  // 1) OKU
  bool sikili = kasSikiliMi();

  // 2) HAREKET
  bool suAkiyor = false;
  if (sikili && kova > 0) {     // sıkılı VE kovada su var
    suAkiyor = true;
    kova = kova - BOSALMA;
    boy = boy + 1;
  }
  if (!sikili) kova = kova + DOLMA;   // gevşedi: kova dolar
  kova = constrain(kova, 0, 100);     // 0'dan az, 100'den çok olmasın

  // 3) ÇİZ ve KURALLAR
  sahneyiCiz(suAkiyor);

  if (boy >= TAM_BOY) {         // çiçek tam boya geldi: açtı!
    cicek = cicek + 1;
    bip(150);
    delay(500);                 // açan çiçeği biraz seyredelim
    boy = 0;                    // yeni tohum
  }
  if (millis() - baslangic >= SURE) oyunBitti();
}

void sahneyiCiz(bool suAkiyor) {
  ekran.clearDisplay();                   // eski kareyi sil

  // Saksı
  ekran.fillRect(50, 54, 28, 10, SSD1306_WHITE);

  // Sap: saksının üstünden (y = 53) yukarı doğru uzar
  ekran.drawLine(64, 53, 64, 53 - boy, SSD1306_WHITE);

  // Yapraklar: çiçek yarı boya gelince çıkar
  if (boy > TAM_BOY / 2) {
    ekran.fillCircle(59, 45, 3, SSD1306_WHITE);
    ekran.fillCircle(69, 41, 3, SSD1306_WHITE);
  }

  // Tepe: önce tomurcuk, tam boyda açmış çiçek
  int tepe = 53 - boy;
  if (boy < TAM_BOY) {
    ekran.fillCircle(64, tepe, 2, SSD1306_WHITE);
  } else {
    ekran.fillCircle(58, tepe, 4, SSD1306_WHITE);      // sol yaprak
    ekran.fillCircle(70, tepe, 4, SSD1306_WHITE);      // sağ yaprak
    ekran.fillCircle(64, tepe - 6, 4, SSD1306_WHITE);  // üst yaprak
    ekran.fillCircle(64, tepe + 6, 4, SSD1306_WHITE);  // alt yaprak
    ekran.fillCircle(64, tepe, 3, SSD1306_BLACK);      // çiçeğin ortası
  }

  // Su damlaları: her karede başka yerde, akıyormuş gibi görünür
  if (suAkiyor) {
    for (int i = 0; i < 6; i++) {
      ekran.drawFastVLine(random(48, 80), random(14, 50), 3, SSD1306_WHITE);
    }
  }

  // Kova: sağdaki kutu. İçi, kalan su kadar dolu.
  int suBoyu = map(kova, 0, 100, 0, 40);
  ekran.drawRect(110, 14, 14, 42, SSD1306_WHITE);
  ekran.fillRect(111, 55 - suBoyu, 12, suBoyu, SSD1306_WHITE);

  // Yazılar
  int kalan = 0;
  unsigned long gecen = millis() - baslangic;
  if (gecen < SURE) kalan = (SURE - gecen) / 1000;
  ekran.setTextSize(1);
  ekran.setCursor(0, 0);
  ekran.print("Cicek:");
  ekran.print(cicek);
  ekran.setCursor(0, 12);
  ekran.print("Sure:");
  ekran.print(kalan);
  ekran.setCursor(104, 0);
  ekran.print("Kova");

  ekran.display();                        // hazırladığımız kareyi göster
}

void oyunBitti() {
  ekran.clearDisplay();
  ekran.setTextSize(2);
  ekran.setCursor(0, 4);
  ekran.print("SURE BITTI");
  ekran.setCursor(0, 26);
  ekran.print("Cicek: ");
  ekran.print(cicek);
  ekran.setTextSize(1);
  ekran.setCursor(0, 52);
  ekran.print("Tekrar icin SIK");
  ekran.display();
  bip(500);

  sikmasiniBekle();
  kova = 100;                             // her şeyi başa al
  boy = 0;
  cicek = 0;
  baslangic = millis();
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
     1) TAM_BOY değerini 40 yap. Skorun nasıl değişti?
     2) Kova daha çabuk dolsun. Hangi sayıyı değiştirdin?
     3) Çiçeğin yapraklarını sen tasarla.
     4) Düşün: Sürekli sıkmak mı, sık-gevşet yapmak mı daha çok puan getiriyor?
*/
