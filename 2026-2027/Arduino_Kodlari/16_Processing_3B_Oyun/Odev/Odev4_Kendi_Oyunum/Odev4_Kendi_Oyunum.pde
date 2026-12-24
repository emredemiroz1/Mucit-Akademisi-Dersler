/*
  3B ÖDEV 4 - KENDİ OYUNUM

  TAKMA ADIM: ______________     TARİH: ___________

  Bu ödevin tek bir doğru cevabı YOK. Oyunu sen tasarlıyorsun!

  ÖNCE KÂĞITTA PLANLA, SONRA BURAYA YAZ
     Oyunumun adı            :
     Oyuncu kim?             :
     Ne yapmaya çalışıyor?   :
     Nasıl puan kazanıyor?   :
     Nasıl can kaybediyor?   :
     Hangi tuşları kullanıyor?:

  OYUNUNDA BUNLAR OLSUN
     [ ] En az 3 farklı 3B şekil
     [ ] Tuş ya da fareyle hareket
     [ ] En az bir "eğer" kuralı (puan ya da can)
     [ ] Kendi seçtiğin renkler
     [ ] Her bölümün üstünde, ne yaptığını anlatan kendi açıklama satırın

  İPUCU: Hepsini birden yazma! Önce sadece oyuncuyu çiz ve çalıştır.
         Sonra hareketi ekle ve çalıştır. Sonra kuralı ekle...
         Her çalışan hâlini ayrı kaydet: oyun_v1, oyun_v2, oyun_v3

  Aşağıdaki iskelet çalışır, ama şimdilik sadece bir küp gösterir.
*/

// ========== DEĞİŞKENLER ==========
// Oyununda değişen her şey için bir değişken: yerler, hız, puan, can...
float benX = 450;
int puan = 0;

void setup() {
  size(900, 600, P3D);
  textSize(28);
}

// Oyunun her karede yaptığı 3 iş. Bu sıra bütün oyunlarda aynıdır.
void draw() {
  hareketEt();
  kurallaraBak();
  ciz();
}

// ========== 1) HAREKET ==========
void hareketEt() {
  // SEN YAZ: tuşlara ya da fareye bak, yerleri değiştir

}

// ========== 2) KURALLAR ==========
void kurallaraBak() {
  // SEN YAZ: "eğer ... ise puan ver", "eğer ... ise can al"

}

// ========== 3) ÇİZİM ==========
void ciz() {
  background(30, 40, 70);
  lights();
  camera(450, 100, 750,   450, 380, 0,   0, 1, 0);

  kutu(450, 455, 0, 800, 10, 600, color(90, 90, 110));     // yer
  kutu(benX, 420, 0, 50, 50, 50, color(80, 200, 120));     // oyuncu
  // SEN YAZ: diğer şekillerini buraya ekle


  camera();
  noLights();
  fill(255);
  text("Puan: " + puan, 30, 45);
}

// HAZIR: kutu(x, y, z,  en, boy, derinlik,  renk)
void kutu(float x, float y, float z, float en, float boy, float derinlik, color renk) {
  pushMatrix();
  translate(x, y, z);
  fill(renk);
  box(en, boy, derinlik);
  popMatrix();
}
