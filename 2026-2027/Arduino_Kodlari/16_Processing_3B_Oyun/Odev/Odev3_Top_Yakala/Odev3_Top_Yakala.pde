/*
  3B ÖDEV 3 - TOP YAKALA                      (Önce Ders 4 ve Ders 5'e bak)

  TAKMA ADIM: ______________     TARİH: ___________

  NE YAPACAĞIZ?  Gökten top düşecek, sen fareyle sepeti altına getireceksin.
     HAZIR   : sepetin fareyle hareketi, çizimler, yazılar, yeniTop()
     EKSİK   : topun düşmesi, yakalama, kaçırma, oyunun bitmesi

  GERÇEK OYUNLARIN ORTAK 3 PARÇASI
     1) HAREKET   : bir şeyler yer değiştirir
     2) KURAL     : "eğer ... ise puan ver / can al"
     3) ÇİZİM     : her karede yeni yerine çiz

  "SEN YAZ" yazan yerleri sırayla tamamla. Her adımdan sonra çalıştır.
*/

float sepetX = 450;            // sepetin yeri
float topX = 450;              // topun sağ - sol yeri
float topY = 0;                // topun yüksekliği: 0 yukarıda, 450 yerde
float hiz = 4;                 // top her karede ne kadar düşsün?

int puan = 0;
int can = 3;

void setup() {
  size(900, 600, P3D);
  textSize(28);
}

void draw() {
  background(30, 40, 70);
  lights();

  // ========== 1) HAREKET ==========
  sepetX = constrain(mouseX, 150, 750);   // HAZIR: sepet fareyi izler

  if (can > 0) {                          // canımız varsa oyun sürer

    // ----- SEN YAZ 1: TOP DÜŞSÜN -----
    // y aşağı doğru büyür. Top düşerken topY büyümeli mi, küçülmeli mi?
    //    topY = topY ____ hiz;


    // ========== 2) KURALLAR ==========
    // abs(topX - sepetX) = top ile sepet arasındaki sağ-sol uzaklık.
    // abs eksiyi atar: top sepetin solunda da olsa sağında da olsa artı çıkar.
    float uzaklik = abs(topX - sepetX);

    // ----- SEN YAZ 2: YAKALADIM! -----
    // Eğer top sepetin hizasına indiyse (topY 400'den büyük)
    // VE uzaklık 60'tan küçükse:
    //    a) puanı 1 artır   b) hızı 0.3 artır   c) yeniTop() komutunu çağır
    // İpucu: "VE" için && kullanılır.
    //    if (topY > ____ && uzaklik < ____) {


    // ----- SEN YAZ 3: KAÇIRDIM! -----
    // Eğer topY 500'den büyükse: 1 can azalt ve yeniTop() çağır.

  }

  // ========== 3) ÇİZİM (HAZIR) ==========
  camera(450, 150, 750,   450, 280, 0,   0, 1, 0);
  kutu(450, 455, 0, 800, 10, 300, color(90, 90, 110));       // yer
  kutu(sepetX, 430, 0, 120, 30, 80, color(200, 140, 70));    // sepet
  pushMatrix();                                              // top
  translate(topX, topY, 0);
  fill(230, 80, 70);
  noStroke();
  sphere(22);
  stroke(0);
  popMatrix();

  camera();
  noLights();
  fill(255);
  text("Puan: " + puan + "   Can: " + can, 30, 45);

  // ----- SEN YAZ 4: OYUN BİTTİ -----
  // Can 0 olunca ekranın ortasına OYUN BITTI yaz.
  // Dikkat: "eşit mi?" diye sorarken iki tane eşittir (==) kullanılır.

}

// HAZIR: topu yukarıda, rastgele bir yere koyar
void yeniTop() {
  topY = 0;
  topX = random(170, 730);
}

// ----- SEN YAZ 5: SENİN FİKRİN! -----
// Örnek: R tuşuna basınca oyun yeniden başlasın.
//    void keyPressed() {
//      if (key == 'r') {  puan = ____;  can = ____;  hiz = ____;  yeniTop();  }
//    }


void kutu(float x, float y, float z, float en, float boy, float derinlik, color renk) {
  pushMatrix();
  translate(x, y, z);
  fill(renk);
  box(en, boy, derinlik);
  popMatrix();
}

/*
  TESLİM ETMEDEN ÖNCE KENDİNE SOR
     [ ] Yakalayınca puan, kaçırınca can değişiyor mu?
     [ ] En yüksek puanım: ______
     [ ] "SEN YAZ 2" bölümünde && yerine || (VEYA) yazarsam ne olur?
     Cevabım:

*/
