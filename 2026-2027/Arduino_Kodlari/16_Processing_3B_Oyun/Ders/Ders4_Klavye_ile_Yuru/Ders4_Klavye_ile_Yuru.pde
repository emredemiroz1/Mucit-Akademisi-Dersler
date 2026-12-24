/*
  3B DERS 4 - KLAVYE İLE YÜRÜ: Ok tuşlarıyla küpü gezdir.

  YENİ KOMUTLAR
     keyPressed : şu an bir tuş basılı mı? (true = evet, false = hayır)
     keyCode    : hangi özel tuş? LEFT, RIGHT, UP, DOWN
     constrain(sayı, enAz, enÇok) : sayıyı sınırların içinde tutar

  FİKİR
     Küpün yerini değişkenlerde tutuyoruz: benX ve benZ.
     Tuşa basınca çizimi değil, DEĞİŞKENİ değiştiriyoruz.
     draw() zaten her karede küpü yeni yerine çiziyor.

  GÖREV
     1) Küp iki kat hızlı yürüsün.
     2) Yolun üzerine bir ağaç yap (kahverengi kutu + yeşil kutu).
*/

float benX = 450;              // sağ - sol yerim
float benZ = 0;                // ileri - geri yerim
float adim = 6;                // her karede kaç birim yürüyeyim?

void setup() {
  size(900, 600, P3D);
  textSize(24);
}

void draw() {
  background(30, 40, 70);
  lights();

  // 1) TUŞLARA BAK, yeri değiştir
  if (keyPressed) {
    if (keyCode == LEFT)  benX = benX - adim;   // sola  : x küçülür
    if (keyCode == RIGHT) benX = benX + adim;   // sağa  : x büyür
    if (keyCode == UP)    benZ = benZ - adim;   // ileri : z küçülür (uzaklaşır)
    if (keyCode == DOWN)  benZ = benZ + adim;   // geri  : z büyür (yaklaşır)
  }

  // 2) SINIR: küp yerden dışarı düşmesin
  benX = constrain(benX, 80, 820);
  benZ = constrain(benZ, -370, 370);

  // 3) ÇİZ
  camera(450, 0, 800,   450, 400, 0,   0, 1, 0);
  kutu(450, 450, 0, 800, 10, 800, color(90, 90, 110));     // yer
  kutu(benX, 420, benZ, 50, 50, 50, color(80, 200, 120));  // ben

  // 4) YAZI: kamerayı eski yerine al, yazı düz dursun
  camera();
  noLights();
  fill(255);
  text("x: " + int(benX) + "   z: " + int(benZ), 30, 40);
}

void kutu(float x, float y, float z, float en, float boy, float derinlik, color renk) {
  pushMatrix();
  translate(x, y, z);
  fill(renk);
  box(en, boy, derinlik);
  popMatrix();
}
