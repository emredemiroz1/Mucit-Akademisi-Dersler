/*
  3B ÖDEV 1 - KARDAN ADAM                     (Önce Ders 1 ve Ders 2'ye bak)

  TAKMA ADIM: ______________     TARİH: ___________

  NE YAPACAĞIZ?  Kardan adamın alt topu hazır. Gerisini sen tamamlayacaksın.
     Fareyi sağa sola oynatınca kardan adam döner, her yanını görebilirsin.

  NASIL ÇALIŞACAKSIN?
     "SEN YAZ" yazan yerleri sırayla bul ve altına kodunu yaz.
     ____ gördüğün yere bir sayı gelecek.
     Her adımdan sonra çalıştır düğmesine bas ve sonuca bak.

  HATIRLATMA:  yukarı = eksi y      öne (sana doğru) = artı z
*/

void setup() {
  size(900, 600, P3D);
  noStroke();                         // çizgiler kapalı, toplar pürüzsüz dursun
}

void draw() {
  background(120, 180, 230);          // gökyüzü mavisi
  lights();

  translate(width / 2, 430, 0);       // kalem artık alt topun ortasında
  rotateY(map(mouseX, 0, width, -PI, PI));  // fare ile döndür (PI = yarım tur)

  // ----- ALT TOP (HAZIR, örnek olarak incele) -----
  pushMatrix();                       // 1) kalemin yerini hatırla
  translate(0, 0, 0);                 // 2) topun yerine git (burada kıpırdamıyoruz)
  fill(255);                          // 3) beyaz boya
  sphere(100);                        // 4) yarıçapı 100 olan top
  popMatrix();                        // 5) geri dön

  // ----- SEN YAZ 1: ORTA TOP -----
  // Alt topun 130 YUKARISINDA, yarıçapı 70 olan beyaz bir top.
  // İpucu: alt topun 5 satırını kopyala, sadece iki sayıyı değiştir.
  //    translate(0, ____, 0);
  //    sphere(____);


  // ----- SEN YAZ 2: KAFA -----
  // Alt topun 230 yukarısında, yarıçapı 50 olan beyaz top.


  // ----- SOL GÖZ (HAZIR) -----
  // Şimdilik havada duruyor. Kafayı yapınca yerine oturacak.
  pushMatrix();
  translate(-18, -240, 46);           // sola (eksi x), yukarı (eksi y), öne (artı z)
  fill(0);                            // siyah
  sphere(7);
  popMatrix();

  // ----- SEN YAZ 3: SAĞ GÖZ -----
  // Sol gözün aynısı, ama sağda. Hangi sayının işareti değişmeli?


  // ----- SEN YAZ 4: HAVUÇ BURUN -----
  // Turuncu bir kutu: box(10, 10, 40)     Yeri: 0, -228, 60
  // Turuncu yapmak için kırmızı çok, yeşil orta, mavi az olmalı.


  // ----- SEN YAZ 5: SENİN FİKRİN! -----
  // Şapka, kol, düğme, atkı... En az bir şey ekle.
  // Buraya ne eklediğini bir cümleyle yaz:

}

/*
  TESLİM ETMEDEN ÖNCE KENDİNE SOR
     [ ] Program hatasız çalışıyor mu?
     [ ] Her pushMatrix() için bir popMatrix() var mı?
     [ ] popMatrix() satırını silersem ne olur? Dene, gördüğünü buraya yaz:

*/
