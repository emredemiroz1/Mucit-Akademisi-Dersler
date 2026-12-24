/*
  3B DERS 1 - DÖNEN KÜP: İlk 3 boyutlu çizimimiz.

  ARDUINO İLE BENZERLİK
     setup() : program açılınca 1 kez çalışır        (Arduino'da da aynı)
     draw()  : saniyede yaklaşık 60 kez çalışır      (Arduino'daki loop gibi)

  3 BOYUT NE DEMEK?  Her noktanın 3 adresi var:
     x : sağa gittikçe BÜYÜR
     y : AŞAĞI gittikçe BÜYÜR  (dikkat, matematikteki gibi yukarı değil!)
     z : sana yaklaştıkça BÜYÜR, uzaklaştıkça küçülür

  GÖREV
     1) Küpün rengini değiştir.
     2) Küpü iki kat büyüt.
     3) Daha yavaş dönsün.
*/

float aci = 0;                 // küpün dönme açısı (float = virgüllü sayı)

void setup() {
  size(900, 600, P3D);         // 900 genişlik, 600 yükseklik, P3D = 3 boyutlu
}

void draw() {
  background(30, 40, 70);      // ekranı boya: kırmızı, yeşil, mavi (0-255)
                               // Bu satır olmazsa eski çizimler silinmez.
  lights();                    // ışıkları aç. Kapalıyken küp düz görünür.

  // Kalemi ekranın ortasına götür. Şekiller hep kalemin olduğu yere çizilir.
  translate(width / 2, height / 2, 0);

  rotateX(aci);                // öne arkaya döndür
  rotateY(aci);                // sağa sola döndür

  fill(80, 200, 120);          // boyayı seç (yeşil)
  box(150);                    // kenarı 150 olan küp çiz

  aci = aci + 0.02;            // her karede biraz daha dön
}
