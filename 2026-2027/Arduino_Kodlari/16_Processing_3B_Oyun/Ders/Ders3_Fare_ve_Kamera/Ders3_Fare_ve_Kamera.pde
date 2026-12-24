/*
  3B DERS 3 - FARE VE KAMERA: Fareyi oynat, sahneye başka yerden bak.

  YENİ KOMUTLAR
     mouseX, mouseY : farenin yeri
     map(sayı, eskiEnAz, eskiEnÇok, yeniEnAz, yeniEnÇok)
                    : sayıyı başka bir aralığa çevirir
                      (Arduino'daki map ile aynı!)
     camera(...)    : 9 sayı ister, üçer üçer düşün:
                      1) kamera NEREDE duruyor?   x, y, z
                      2) kamera NEREYE bakıyor?   x, y, z
                      3) hep 0, 1, 0 yaz          (kamera dik dursun)

  GÖREV
     1) Dördüncü bir kutu ekle, en arkaya koy.
     2) Kamera daha uzaktan baksın. Hangi sayıyı değiştirdin?
*/

void setup() {
  size(900, 600, P3D);
}

void draw() {
  background(30, 40, 70);
  lights();

  // Fare solda ise kamera sola, sağda ise sağa gider
  float kameraX = map(mouseX, 0, width, -300, 1200);
  float kameraY = map(mouseY, 0, height, -200, 400);
  camera(kameraX, kameraY, 700,   450, 350, -100,   0, 1, 0);

  // Üç kutu: yalnızca z'leri farklı. Uzaktaki daha KÜÇÜK görünür.
  kutu(300, 400,  100, 80, 80, 80, color(230, 80, 70));    // yakın, kırmızı
  kutu(450, 400, -100, 80, 80, 80, color(80, 200, 120));   // orta, yeşil
  kutu(600, 400, -300, 80, 80, 80, color(80, 140, 230));   // uzak, mavi

  // Yer: çok geniş ama çok ince bir kutu
  kutu(450, 445, -100, 900, 10, 900, color(90, 90, 110));
}

// Kendi komutumuz: istediğim yere, istediğim boyda, istediğim renkte kutu.
// Bundan sonraki derslerde hep bunu kullanacağız.
void kutu(float x, float y, float z, float en, float boy, float derinlik, color renk) {
  pushMatrix();                // yeri hatırla
  translate(x, y, z);          // kutunun yerine git
  fill(renk);                  // boya
  box(en, boy, derinlik);      // çiz
  popMatrix();                 // geri dön
}
