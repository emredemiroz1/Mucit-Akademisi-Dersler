// Ders 14, adım 2. MQ-2 modülünün AO ucunu A0'a bağla.
const int sensorPini = A0;
const int beklemeSuresi = 500;  // İki ölçüm arasındaki süre, milisaniye

void setup() {
  pinMode(sensorPini, INPUT);
  Serial.begin(9600);  // Seri Monitör'de de 9600 baud seç.
}

void loop() {
  // Ölçümü değişkene al ve Seri Monitör'e yaz.
  int gazDegeri = analogRead(sensorPini);
  Serial.print("MQ-2 degeri: ");
  Serial.println(gazDegeri);

  delay(beklemeSuresi);
}
