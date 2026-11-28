// Ders 14, adım 3. Sensör değerine göre LED'leri ve buzzer'ı çalıştır.
// int bir tam sayı saklar. Bu sayı program içinde değiştirilebilir.
// const int bir tam sayıyı sabit tutar. Pinleri ve eşikleri böyle tanımlıyoruz.
const int sensorPini = A0;
const int led11 = 11;
const int led12 = 12;
const int led13 = 13;
const int buzzerPini = 3;  // HIGH ile çalışan aktif buzzer.

const int ikinciLedEsigi = 350;  // Bu üç eşik örnektir.
const int ucuncuLedEsigi = 500;
const int alarmEsigi = 650;
const int yarimSaniye = 500;  // 500 milisaniye = yarım saniye.

void setup() {
  Serial.begin(9600);

  pinMode(sensorPini, INPUT);
  pinMode(led11, OUTPUT);
  pinMode(led12, OUTPUT);
  pinMode(led13, OUTPUT);
  pinMode(buzzerPini, OUTPUT);

  digitalWrite(buzzerPini, LOW);  // Başlangıçta buzzer sessiz.
}

void loop() {
  // Her turda sensörden gelen yeni tam sayıyı int değişkenine al.
  int gazDegeri = analogRead(sensorPini);
  Serial.print("MQ-2 degeri: ");
  Serial.println(gazDegeri);

  // Önce alarm durumuna bak.
  if (gazDegeri >= alarmEsigi) {
    // Üç LED'i ve buzzer'ı yarım saniye aç.
    digitalWrite(led11, HIGH);
    digitalWrite(led12, HIGH);
    digitalWrite(led13, HIGH);
    digitalWrite(buzzerPini, HIGH);
    delay(yarimSaniye);

    // Üç LED'i ve buzzer'ı yarım saniye kapat.
    digitalWrite(led11, LOW);
    digitalWrite(led12, LOW);
    digitalWrite(led13, LOW);
    digitalWrite(buzzerPini, LOW);
    delay(yarimSaniye);
  } else {
    // Alarm yokken birinci LED sürekli yanar.
    digitalWrite(led11, HIGH);

    if (gazDegeri >= ucuncuLedEsigi) {
      digitalWrite(led12, HIGH);
      digitalWrite(led13, HIGH);
    } else if (gazDegeri >= ikinciLedEsigi) {
      digitalWrite(led12, HIGH);
      digitalWrite(led13, LOW);
    } else {
      digitalWrite(led12, LOW);
      digitalWrite(led13, LOW);
    }

    delay(100);
  }
}
