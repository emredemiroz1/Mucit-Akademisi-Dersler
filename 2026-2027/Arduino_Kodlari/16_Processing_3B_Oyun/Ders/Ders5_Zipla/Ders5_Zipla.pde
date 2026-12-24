/*
  3B DERS 5 - ZIPLA: BOŞLUK tuşuna basınca küp zıplar.

  ZIPLAMA NASIL OLUYOR?
     yukseklik : küp yerden ne kadar yukarıda? (0 = yerde)
     hizY      : yukarı doğru hız. Zıplayınca 14 olur.
     YERCEKIMI : her karede hızı 0.6 azaltır.

     kare    hız     ne oluyor?
      1      14      hızla yükselir
      12     7.4     yavaşlar
      24     0.2     en tepede, neredeyse durur
      35    -6.4     hız EKSİ oldu, düşüyor!

  YENİ: void keyPressed() bir tuşa basıldığı AN 1 kez çalışır.
     Basılı tutma: Ders 4'teki gibi draw() içinde "if (keyPressed)".

  GÖREV
     1) Ay'da zıpla! YERCEKIMI değerini küçült. Ne değişti?
     2) Kameranın yerini değiştir, yola tam yukarıdan bak.
*/

float YERCEKIMI = 0.6;
float yukseklik = 0;
float hizY = 0;

void setup() {
  size(900, 600, P3D);
}

void draw() {
  background(30, 40, 70);
  lights();
  camera(670, 130, 420,   450, 380, -150,   0, 1, 0);

  // HAREKET
  yukseklik = yukseklik + hizY;  // hız kadar yüksel (hız eksi ise alçal)
  hizY = hizY - YERCEKIMI;       // yerçekimi hızı azaltır
  if (yukseklik < 0) {           // yerin altına indiysek: yere değdik
    yukseklik = 0;
    hizY = 0;                    // dur
  }

  // ÇİZİM  (y aşağı doğru büyür, o yüzden yükselmek için ÇIKARIYORUZ)
  kutu(450, 450, -500, 300, 10, 2400, color(90, 90, 110));         // yol
  kutu(450, 420 - yukseklik, 0, 50, 50, 50, color(80, 200, 120));  // ben
}

void keyPressed() {
  // Tuş BOŞLUK ise VE yerdeysek zıpla. Yoksa havada tekrar zıplardık!
  if (key == ' ' && yukseklik == 0) hizY = 14;
}

void kutu(float x, float y, float z, float en, float boy, float derinlik, color renk) {
  pushMatrix();
  translate(x, y, z);
  fill(renk);
  box(en, boy, derinlik);
  popMatrix();
}
