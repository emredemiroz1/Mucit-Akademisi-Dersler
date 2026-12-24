/*
  3B DERS 2 - ŞEKİLLER: Kutu ve küreden robot yapalım.

  YENİ KOMUTLAR
     box(en, boy, derinlik) : istediğin ölçüde kutu
     sphere(r)              : yarıçapı r olan küre (top)
     noStroke()             : çizgileri kapat
     pushMatrix()           : kalemin yerini HATIRLA
     popMatrix()            : kalemi hatırladığın yere GERİ GETİR

  NEDEN pushMatrix / popMatrix?
     translate() kalemi olduğu yerden kaydırır ve kaymalar üst üste eklenir.
     Her parçadan önce "hatırla", sonra "geri dön" dersek
     parçalar birbirini bozmaz.

  GÖREV
     1) Robota iki bacak ekle. (İpucu: y = 130, x = -35 ve 35)
     2) Gözlerin rengini değiştir.
*/

void setup() {
  size(900, 600, P3D);
}

void draw() {
  background(30, 40, 70);
  lights();
  noStroke();

  translate(width / 2, 300, 0);      // robotun gövdesi burada olacak
  rotateY(frameCount * 0.01);        // frameCount = kaçıncı kare? Robot yavaşça döner

  // GÖVDE: tam kalemin olduğu yerde
  fill(80, 140, 230);
  box(130, 160, 80);

  // KAFA: gövdenin 130 yukarısında (yukarı = eksi y)
  pushMatrix();                      // yeri hatırla
  translate(0, -130, 0);
  fill(200, 200, 210);
  box(90, 80, 80);
  popMatrix();                       // gövdenin yerine geri dön

  // SOL GÖZ: kafanın ön yüzünde (öne = artı z)
  pushMatrix();
  translate(-20, -135, 42);
  fill(255, 220, 60);
  sphere(10);
  popMatrix();

  // SAĞ GÖZ: aynısı, sadece x artı
  pushMatrix();
  translate(20, -135, 42);
  fill(255, 220, 60);
  sphere(10);
  popMatrix();

  // KOLLAR: aynı işi iki kez yapmak yerine kendi komutumuzu yazdık
  kol(-85);
  kol(85);
}

// Kendi komutumuz: verilen x yerine bir kol çizer
void kol(float x) {
  pushMatrix();
  translate(x, -10, 0);
  fill(230, 90, 80);
  box(30, 120, 30);
  popMatrix();
}
