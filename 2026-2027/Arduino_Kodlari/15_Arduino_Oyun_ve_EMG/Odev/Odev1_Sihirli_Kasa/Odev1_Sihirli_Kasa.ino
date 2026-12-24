/*
  ÖDEV 1 - SİHİRLİ KASA               (Önce bak: Ders 01, 02, 03)

  TAKMA ADIM: ______________     TARİH: ___________

  NE YAPACAĞIZ?
     Kartın bir kasa olacak. Kasa ancak ANAHTAR açık VE BUTON basılıyken
     açılır. Kuralı arkadaşına söyleme, bakalım bulabilecek mi?

  GEREKEN: Sadece MuciTech kartı ve USB kablosu.

  NASIL ÇALIŞACAKSIN?
     "SEN YAZ" yazan yerleri sırayla tamamla. ____ yerine kodu sen bul.
     Her adımdan sonra yükle ve kartta dene.

  HATIRLATMA
     Buton basılı   -> LOW okunur      Buton boşta     -> HIGH okunur
     Anahtar açık   -> LOW okunur      Anahtar kapalı  -> HIGH okunur
*/

// Pinlere isim veriyoruz. Böylece kodda 7 yerine BUTON yazarız.
const int ANAHTAR = 2;
const int BUZZER  = 3;
const int BUTON   = 7;
const int LED1    = 11;      // buton ışığı
const int LED2    = 12;      // anahtar ışığı
const int LED3    = 13;      // KASA AÇILDI ışığı

void setup() {
  pinMode(ANAHTAR, INPUT_PULLUP);   // giriş: kart bunu OKUR
  pinMode(BUTON, INPUT_PULLUP);
  pinMode(BUZZER, OUTPUT);          // çıkış: kart bunu ÇALIŞTIRIR
  pinMode(LED1, OUTPUT);
  pinMode(LED2, OUTPUT);
  pinMode(LED3, OUTPUT);
}

void loop() {
  // İki soru soruyoruz. Cevap true (evet) ya da false (hayır) olur.
  bool butonBasili  = (digitalRead(BUTON) == LOW);
  bool anahtarAcik  = (digitalRead(ANAHTAR) == LOW);

  // ----- HAZIR: butona basılıysa LED1 yansın -----
  if (butonBasili) digitalWrite(LED1, HIGH);
  else             digitalWrite(LED1, LOW);

  // ----- SEN YAZ 1: ANAHTAR IŞIĞI -----
  // Anahtar açıksa LED2 yansın, değilse sönsün.
  // İpucu: yukarıdaki iki satırın aynısı, sadece isimler değişecek.
  //    if (____) digitalWrite(____, HIGH);
  //    else      digitalWrite(____, LOW);


  // ----- SEN YAZ 2: KASA AÇILSIN -----
  // Buton basılı VE anahtar açıksa LED3 yansın, değilse sönsün.
  // "VE" yazmak için && kullanılır:
  //    if (butonBasili && ____) ...


  // ----- SEN YAZ 3: ALARM -----
  // Buton basılı ama anahtar KAPALIYSA hırsız var! Buzzer ötsün.
  // Diğer durumlarda buzzer sussun.
  // İpucu: "değil" demek için başına ! konur.  !anahtarAcik = anahtar açık değil


  // ----- SEN YAZ 4: SENİN FİKRİN! -----
  // Örnek: kasa açılınca LED'ler sırayla yansın ya da melodi çalsın.

}

/*
  GETİRMEDEN ÖNCE
     [ ] Dört durumu da denedim (buton var/yok, anahtar açık/kapalı).
     [ ] && yerine || (VEYA) yazarsam ne olur? Dene ve buraya yaz:

*/
