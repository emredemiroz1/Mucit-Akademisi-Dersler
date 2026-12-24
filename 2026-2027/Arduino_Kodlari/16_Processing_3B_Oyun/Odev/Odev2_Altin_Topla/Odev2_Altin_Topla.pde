/*
  3B ÖDEV 2 - ALTIN TOPLA                     (Önce Ders 3 ve Ders 4'e bak)

  TAKMA ADIM: ______________     TARİH: ___________

  NE YAPACAĞIZ?  Yeşil küp ok tuşlarıyla yürüyüp sarı altınları toplayacak.
     HAZIR   : sahne, küp, altın ve SAĞA yürümek
     EKSİK   : diğer yönler, sınırlar, altını toplamak

  NASIL ÇALIŞACAKSIN?
     "SEN YAZ" yazan yerleri sırayla tamamla. ____ yerine kodu sen bul.
     Her adımdan sonra çalıştır ve dene.
*/

float benX = 450;              // küpün sağ - sol yeri
float benZ = 0;                // küpün ileri - geri yeri
float adim = 6;                // yürüme hızı

float altinX = 650;            // altının yeri
float altinZ = -200;

int puan = 0;

void setup() {
  size(900, 600, P3D);
  textSize(28);
}

void draw() {
  background(30, 40, 70);
  lights();

  // ========== 1) YÜRÜ ==========
  if (keyPressed) {                              // bir tuş basılıysa
    if (keyCode == RIGHT) benX = benX + adim;    // HAZIR: sağa git, x büyür

    // ----- SEN YAZ 1: DİĞER YÖNLER -----
    // Sol (LEFT)    : x küçülür
    // İleri (UP)    : z küçülür
    // Geri (DOWN)   : z büyür
    //    if (keyCode == LEFT) benX = ____;

  }

  // ========== 2) SINIR ==========
  if (benX > 820) benX = 820;                    // HAZIR: sağdan düşme

  // ----- SEN YAZ 2: DİĞER SINIRLAR -----
  // Soldan düşme      : benX 80'den küçük olamaz
  // Arkadan ve önden  : benZ -370 ile 370 arasında kalmalı


  // ========== 3) ALTINI TOPLA ==========
  // dist(x1, z1, x2, z2) iki nokta arasındaki UZAKLIĞI bulur.
  float uzaklik = dist(benX, benZ, altinX, altinZ);

  // ----- SEN YAZ 3: TOPLAMA KURALI -----
  // Eğer uzaklık 45'ten küçükse (yani altına değdiysek):
  //    a) puanı 1 artır
  //    b) altını rastgele yeni bir yere koy
  // İpucu:
  //    if (uzaklik < ____) {
  //      puan = ____;
  //      altinX = random(100, 800);
  //      altinZ = random(____, ____);
  //    }


  // ========== 4) ÇİZ (HAZIR) ==========
  camera(450, 0, 800,   450, 400, 0,   0, 1, 0);
  kutu(450, 450, 0, 800, 10, 800, color(90, 90, 110));       // yer
  kutu(benX, 420, benZ, 50, 50, 50, color(80, 200, 120));    // ben
  kutu(altinX, 425, altinZ, 30, 30, 30, color(255, 210, 40)); // altın

  camera();                                      // yazı için kamerayı düzelt
  noLights();
  fill(255);
  text("Altin: " + puan + "   Uzaklik: " + int(uzaklik), 30, 45);

  // ----- SEN YAZ 4: SENİN FİKRİN! -----
  // Birini seç ya da kendin bul:
  //   * 10 altın toplayınca ekrana "KAZANDIN" yaz
  //   * Her altında küp biraz hızlansın
  //   * Değince puan düşüren kırmızı bir kutu ekle

}

// HAZIR: istediğim yere, boyda ve renkte kutu çizer (Ders 3)
void kutu(float x, float y, float z, float en, float boy, float derinlik, color renk) {
  pushMatrix();
  translate(x, y, z);
  fill(renk);
  box(en, boy, derinlik);
  popMatrix();
}

/*
  TESLİM ETMEDEN ÖNCE KENDİNE SOR
     [ ] Dört yöne de gidebiliyor muyum? Yerden düşüyor muyum?
     [ ] Toplama uzaklığını 45 yerine 200 yaparsam oyun nasıl değişir?
     Cevabım:

*/
