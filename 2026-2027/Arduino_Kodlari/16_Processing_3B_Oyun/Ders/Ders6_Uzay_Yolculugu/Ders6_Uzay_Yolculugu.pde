/*
  3B DERS 6 - UZAY YOLCULUĞU: 200 yıldızın arasından geç!

  SORUN: 200 yıldız için 200 tane x değişkeni mi yazacağız?
  ÇÖZÜM: DİZİ (liste). Bir isim, içinde 200 kutucuk.
     float[] x = new float[200];   -> 200 kutucuklu liste
     x[0]  ilk kutucuk,  x[199]  son kutucuk  (saymaya 0'dan başlanır!)

  for döngüsü ile bütün kutucukları tek tek geziyoruz.

  GÖREV
     1) Yıldız sayısını 500 yap. Kaç yeri değiştirmen gerekti?
     2) Fareyi sağa çekince daha hızlı git. (İpucu: hiz = mouseX / 20)
*/

int SAYI = 200;                    // kaç yıldız var?
float[] x = new float[SAYI];       // yıldızların x yerleri
float[] y = new float[SAYI];       // yıldızların y yerleri
float[] z = new float[SAYI];       // yıldızların z yerleri (derinlik)
float hiz = 12;

void setup() {
  size(900, 600, P3D);
  noStroke();
  for (int i = 0; i < SAYI; i++) { // i sırayla 0, 1, 2 ... 199 olur
    x[i] = random(-600, 1500);     // rastgele bir yere koy
    y[i] = random(-500, 1100);
    z[i] = random(-3000, 400);
  }
}

void draw() {
  background(5, 5, 20);            // simsiyaha yakın uzay
  lights();

  for (int i = 0; i < SAYI; i++) {
    z[i] = z[i] + hiz;             // yıldız bize yaklaşır
    if (z[i] > 400) {              // arkamızda kaldıysa
      z[i] = -3000;                // en uzağa geri gönder
    }

    pushMatrix();
    translate(x[i], y[i], z[i]);
    fill(255, 240, 180);
    box(8);
    popMatrix();
  }
}
