/*
  3B OYUN - KAS KOŞUSU: Engeller gelir, kasını sık ve zıpla!

  NASIL OYNANIR?
     KART_VAR = false : BOŞLUK tuşuyla zıpla
     KART_VAR = true  : Arduino'ya "Kumanda" kodunu yükle.
                        D7 butonuyla ya da kasınla zıpla.
     Her engel 1 puan. 3 canın var. Oyun gittikçe hızlanır.
     R = yeniden başla    YUKARI / AŞAĞI ok = eşiği değiştir

  OYUN 3 PARÇA
     1) kartiOku()   -> Arduino'dan kas gücünü al, eşiği geçtiyse zıpla
     2) ilerlet()    -> küpü ve engeli hareket ettir, çarpışmaya bak
     3) sahneyiCiz() -> her şeyi 3 boyutlu çiz

  NOT: Arduino IDE'de Seri Monitör açıksa kapat. Portu aynı anda
       yalnızca bir program kullanabilir.

  GÖREV: Oyunu kendin yap! Renkleri, engelin boyunu, hızı ve
         oyunun adını sen seç. İkinci bir engel ekleyebilir misin?
*/

import processing.serial.*;

boolean KART_VAR = false;   // false = BOŞLUK tuşu   true = Arduino
int PORT_NO = 0;            // alttaki listede Arduino kaçıncı sırada? (0'dan başlar)
int ESIK = 50;              // kas gücü bunu geçerse "sıktı" diyoruz

Serial kart;
int guc = 0;
boolean sikili = false;

float YERCEKIMI = 0.6;
float yukseklik = 0;
float hizY = 0;

float engelZ = -1500;       // engel uzakta (eksi) doğar, bana (0) gelir
float hiz = 10;
int puan = 0;
int can = 3;

void setup() {
  size(900, 600, P3D);
  textSize(28);
  printArray(Serial.list());            // portları alttaki siyah alana yaz
  if (KART_VAR) kart = new Serial(this, Serial.list()[PORT_NO], 115200);
}

void draw() {
  kartiOku();
  if (can > 0) ilerlet();
  sahneyiCiz();
}

// ========== 1) KARTI OKU ==========
void kartiOku() {
  if (!KART_VAR) return;
  while (kart.available() > 0) {
    String satir = kart.readStringUntil('\n');
    if (satir == null) return;          // satır daha tamamlanmamış
    guc = int(trim(satir));             // yazıyı sayıya çevir

    boolean simdi = (guc > ESIK);
    if (simdi && !sikili) zipla();      // yeni sıktı. Sıkılı tutmak sayılmaz.
    sikili = simdi;
  }
}

// ========== 2) İLERLET ==========
void ilerlet() {
  yukseklik = yukseklik + hizY;
  hizY = hizY - YERCEKIMI;
  if (yukseklik < 0) {
    yukseklik = 0;
    hizY = 0;
  }

  engelZ = engelZ + hiz;

  // Çarpışma: engel yanımda mı VE ben alçakta mıyım?
  if (abs(engelZ) < 50 && yukseklik < 50) {
    can = can - 1;
    yeniEngel();
  }
  // Engel arkamda kaldı: 1 puan!
  if (engelZ > 100) {
    puan = puan + 1;
    if (hiz < 18) hiz = hiz + 0.5;
    yeniEngel();
  }
}

void zipla() {
  if (yukseklik == 0) hizY = 14;        // sadece yerdeyken zıplanır
}

void yeniEngel() {
  engelZ = random(-2200, -1500);
}

// ========== 3) SAHNEYİ ÇİZ ==========
void sahneyiCiz() {
  background(30, 40, 70);
  lights();
  // Kamera: önce durduğu yer, sonra baktığı yer (x, y, z). Son üç sayı hep 0, 1, 0
  camera(width / 2 + 220, 130, 420,   width / 2, 380, -150,   0, 1, 0);
  kutu(width / 2, 450, -500, 300, 10, 2400, color(90, 90, 110));        // yol
  kutu(width / 2, 420, engelZ, 120, 50, 50, color(230, 80, 70));        // engel
  kutu(width / 2, 420 - yukseklik, 0, 50, 50, 50, color(80, 200, 120)); // ben

  // Yazılar: kamerayı eski yerine al, yazılar düz dursun
  camera();
  noLights();
  fill(255);
  text("Puan: " + puan + "    Can: " + can, 30, 50);
  if (KART_VAR) text("Kas gucu: " + guc + "    Esik: " + ESIK, 30, 90);
  if (can == 0) text("OYUN BITTI!  R = yeniden basla", 260, 200);
}

void kutu(float x, float y, float z, float en, float boy, float derinlik, color renk) {
  pushMatrix();
  translate(x, y, z);
  fill(renk);
  box(en, boy, derinlik);
  popMatrix();
}

// ========== TUŞLAR ==========
void keyPressed() {
  if (key == ' ') zipla();
  if (key == 'r' || key == 'R') {
    puan = 0;
    can = 3;
    hiz = 10;
    yeniEngel();
  }
  if (keyCode == UP)   ESIK = ESIK + 5;
  if (keyCode == DOWN) ESIK = ESIK - 5;
}
