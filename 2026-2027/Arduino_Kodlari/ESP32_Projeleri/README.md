# 🚀 ESP32 Projeleri

![Gerçek ESP32 geliştirme kartı; NodeMCU-32S ile aynı aileden temsili ESP32 kartı](https://commons.wikimedia.org/wiki/Special:FilePath/ESP32%20Dev%20Board.jpg)

*📷 Gerçek ESP32 geliştirme kartı — [Edwiyanto, Wikimedia Commons](https://commons.wikimedia.org/wiki/File:ESP32_Dev_Board.jpg) · [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). Fotoğraftaki kartın NodeMCU-32S ile birebir aynı model olduğu doğrulanmamıştır.*

## 📷 Bu derslerde hangi gerçek parçaları kullanıyoruz?

| 💡 LED | 🎵 Pasif buzzer | 🦾 Servo motor |
|---|---|---|
| ![LED anot-katot](https://commons.wikimedia.org/wiki/Special:FilePath/LED_leads.png) | ![Buzzer iç yapısı](https://commons.wikimedia.org/wiki/Special:FilePath/Buzzer_interior.JPG) | ![SG90 servo motor](https://commons.wikimedia.org/wiki/Special:FilePath/Micro%20Servo%20Motor%20TowerPro%20SG90%20e%20Acess%C3%B3rios.png) |
| [LED bağlantısı ve yarı iletken yapısı](02_Harici_LED/README.md) | [Aktif–pasif buzzer ve frekans](03_Pasif_Buzzer/README.md) | [Servo geri beslemesi ve PWM](05_SG90_Servo_Testi/README.md) |

*Görsel kaynakları: [LED — QuodScripsiScripsi, CC0](https://commons.wikimedia.org/wiki/File:LED_leads.png), [Buzzer — RIT RAJARSHI, CC BY-SA 4.0](https://commons.wikimedia.org/wiki/File:Buzzer_interior.JPG), [Servo — Luiz Augusto Souza de Mesquita, CC0](https://commons.wikimedia.org/wiki/File:Micro_Servo_Motor_TowerPro_SG90_e_Acess%C3%B3rios.png).*

## 📚 Her uygulamanın ayrı resimli ders kitabı

| Ders | Açıklama ve parça fotoğrafı | Kod |
|---|---|---|
| 01 | [Kart LED Blink — kart üzerindeki ışık](01_Kart_LED_Blink/README.md) | [INO](01_Kart_LED_Blink/01_Kart_LED_Blink.ino) |
| 02 | [Harici LED — anot, katot, direnç](02_Harici_LED/README.md) | [INO](02_Harici_LED/02_Harici_LED.ino) |
| 03 | [Pasif buzzer — ses ve frekans](03_Pasif_Buzzer/README.md) | [INO](03_Pasif_Buzzer/03_Pasif_Buzzer.ino) |
| 04 | [Wi‑Fi — radyo haberleşmesi ve IP](04_WiFi_Internet_Baglantisi/README.md) | [INO](04_WiFi_Internet_Baglantisi/04_WiFi_Internet_Baglantisi.ino) |
| 05 | [SG90 — servo motor ve açı kontrolü](05_SG90_Servo_Testi/README.md) | [INO](05_SG90_Servo_Testi/05_SG90_Servo_Testi.ino) |
| 06 | [Robot kol — 4 servo ve telefon kontrolü](06_WiFi_Robot_Kol/README.md) | [INO](06_WiFi_Robot_Kol/06_WiFi_Robot_Kol.ino) |

---

**Arıf, önce kartın ışığını yak. Sonra elektronik bir melodi çal, Wi-Fi’ye bağlan ve telefonundan kendi robot kolunu hareket ettir!**

## 🧰 Başlamadan önce

1. Arduino IDE’nin Kart Yöneticisi’nde **Espressif Systems** tarafından yayımlanan **esp32** paketini kur. Örnekler **3.x** serisini kullanır ve **3.3.7** sürümüyle derlenmiştir. Servo ve buzzer için ayrıca kütüphane kurman gerekmez. [Espressif kurulum kılavuzu](https://docs.espressif.com/projects/arduino-esp32/en/latest/installing.html)
2. NodeMCU-32S’yi veri taşıyan bir **USB kablosuyla** bilgisayara bağla. **Araçlar → Kart** menüsünde **NodeMCU-32S**, **Araçlar → Port** menüsünde kartın **COM** portunu seç.
3. Aşağıdaki örneklerden birinin klasörünü aç ve klasörle aynı adlı **.ino** dosyasına çift tıkla. Robot kolun **Kontrol_Sayfasi.h** dosyasını .ino ile aynı klasörde tut.
4. IDE’de **✓ Doğrula**, sonra **→ Yükle** düğmesine bas. Wi-Fi ve servo örneklerinde **Seri Monitör**’ü açıp **115200 baud** seç. Açılış yazısını kaçırdıysan kartın **EN/RESET** düğmesine bas.

> [!IMPORTANT]
> Kabloları değiştirirken USB’yi ve servo adaptörünü çıkar. **GPIO pinleri 3,3 V sinyalle çalışır. Harici motor kaynağının +5 V ucunu ESP32’ye bağlama.** Motor beslemesi ve robot kolun montajı için bir yetişkinden yardım al.

## 🗺️ Altı görev

| Görev | Arduino dosyası | Gerekli parçalar |
| --- | --- | --- |
| 1 · 💡 Kartın LED’i | [Kart LED Blink](01_Kart_LED_Blink/01_Kart_LED_Blink.ino) | NodeMCU-32S ve USB kablosu |
| 2 · 🔦 Harici LED | [Harici LED](02_Harici_LED/02_Harici_LED.ino) | LED ve 330 Ω direnç |
| 3 · 🎵 Üç nota | [Pasif buzzer](03_Pasif_Buzzer/03_Pasif_Buzzer.ino) | Pasif piezo buzzer ve 100 Ω direnç |
| 4 · 🌐 Evde internete bağlan | [Wi-Fi internet testi](04_WiFi_Internet_Baglantisi/04_WiFi_Internet_Baglantisi.ino) | 2,4 GHz ev Wi-Fi ağı |
| 5 · 🧪 Tek servoyu dene | [SG90 servo testi](05_SG90_Servo_Testi/05_SG90_Servo_Testi.ino) | Bir konum kontrollü SG90 ve 5 V / 2 A DC kaynak |
| 6 · 🤖 Robot kolu yönet | [Wi-Fi robot kol klasörü](06_WiFi_Robot_Kol/) | Dört konum kontrollü SG90, 5 V / 4 A veya üzeri DC kaynak, güç dağıtımı ve kol gövdesi |

## 💡 1 · Kartın LED’ini yak

Karta **USB’den** güç ver. Harici parça kullanmadan kodu yükle. Kart tanımında **`LED_BUILTIN` GPIO2** olarak ayarlanmıştır. Kartın üzerinde bu pine bağlı kullanıcı LED’i varsa bir saniye yanıp bir saniye söner. Sürekli yanan güç ışığı varsa onu izleme. Yanıp sönen ışık göremiyorsan sonraki görevde harici LED ile dene. [Arduino Blink örneği](https://docs.arduino.cc/built-in-examples/basics/Blink/), [Espressif NodeMCU-32S pin tanımı](https://github.com/espressif/arduino-esp32/blob/3.3.7/variants/nodemcu-32s/pins_arduino.h)

**Deney.** `BEKLEME_MS` değerini 1000’den 250’ye indir. Işık hızlanıyor mu?

## 🔦 2 · Harici LED ile iki kısa flaş

Karta **USB’den** güç ver. Karttaki **23/IO23** pinini 330 Ω direnç üzerinden LED’in uzun bacağına bağla. LED’in kısa bacağını **GND** pinine bağla. Kod iki kısa flaş yakar, sonra bir saniye bekler. Direnç LED’den geçen akımı sınırlar.

## 🎵 3 · Buzzer ile Do–Mi–Sol

Kart yine **USB’den** beslenir. **18/IO18** pininden 100 Ω direnç üzerinden **3,3 V ile kullanılabilen pasif piezo buzzer’ın +** ucuna git. Buzzer’ın **–** ucu **GND**’ye gider. Aktif buzzerlar kendi sesini ürettiği için bu üç notayı çalmak üzere pasif piezo kullan. Kod Do, Mi ve Sol’u çalıp kısa bir ara verir. [Espressif LEDC ses ve PWM işlevleri](https://docs.espressif.com/projects/arduino-esp32/en/latest/api/ledc.html)

![LED ve pasif piezo buzzer bağlantı çizimi](gorseller/led-ve-buzzer.svg)

## 🌐 4 · ESP32’yi evin internetine bağla

Karta **USB’den** güç ver. Ek devre gerekmez.

1. Kodu açıp `AG_ADI` ve `AG_SIFRESI` değerlerine **2,4 GHz** ev ağının adını ve şifresini yaz. Gerçek şifreni yalnızca kendi bilgisayarındaki kopyaya yaz.
2. Kodu yükle ve **Seri Monitör**’ü 115200 baud’da aç. Kart yaklaşık 20 saniyeye kadar Wi-Fi bağlantısını bekler.
3. **Wi-Fi tamam!** satırında kartın yerel IP adresini görürsün. Ardından kart, internet erişimini denemek için `example.com` adresine TCP bağlantısı açmayı dener. İkinci mesaj internet testinin sonucunu gösterir. [Espressif Wi-Fi istasyon modu](https://docs.espressif.com/projects/arduino-esp32/en/latest/api/wifi.html#wifista)

**İpucu.** Bağlanamazsa 2,4 GHz bandını, ağ adını ve şifreyi kontrol edip kartı yeniden başlat. Şifreni yazdığın dosyayı internete yükleme.

## 🧪 5 · Montajdan önce tek bir SG90’ı dene

**Konum kontrollü SG90** kullan. Sürekli dönen 360° sürümü bu görevde verilen açılara gidemez. Aşağıdaki renkler yaygın SG90 renkleridir. Kendi motorunun kablo sırasını ve gerilim etiketini kontrol et. TowerPro SG90 Analog için üretici 4,8 V nominal değer verir. Buradaki regüle **5 V** bağlantısını motorunun izin verdiği besleme aralığına göre kullan. [TowerPro SG90 Analog](https://towerpro.com.tw/product/sg90-analog/)

| Servo kablosu | Bağlantı |
| --- | --- |
| Turuncu veya sarı · sinyal | NodeMCU-32S **GPIO25** |
| Kırmızı · motor + | Ayrı **+5 V DC** kaynak, tek servo için örnek **2 A** |
| Kahverengi veya siyah · motor – | Harici kaynağın **–** ucu ve NodeMCU-32S **GND** |

![Tek SG90 servo için sinyal, ayrı 5 V besleme ve ortak GND bağlantısı](gorseller/sg90-test.svg)

1. Servo kolunu motorun miline takmadan bağlantıları hazırla.
2. Kartı USB ile besle ve testi yükle. Servo beslemesini aç, ardından kartın **EN/RESET** düğmesine bas.
3. Motor yeni açılışta 90° merkez komutunu alır. Sonra **70° → 90° → 110° → 90°** döngüsünü yapar. Değerler komut açısıdır, gerçek hareket motoruna göre değişebilir.
4. Robot kolu monte etmeden önce **dört servoyu da** aynı yöntemle birer birer dene.

## 🤖 6 · Dört SG90 ile telefon kontrollü robot kol

### 🧩 Kolun parçaları

| Eklem | Görevi | Sinyal pini | Başlangıç komut aralığı |
| --- | --- | --- | --- |
| Taban | Kolu sağa ve sola döndürür | **GPIO25** | 60–120° |
| Omuz | Kolu kaldırır ve indirir | **GPIO26** | 70–110° |
| Dirsek | Kolun ikinci parçasını büker | **GPIO27** | 70–110° |
| Kıskaç | Hafif nesneyi tutar ve bırakır | **GPIO33** | 75–105° |

### 🔋 Gücü ve kabloları bağla

1. **ESP32’ye USB’den** güç ver. Bilgisayar yerine, kodu yükledikten sonra USB çıkışlı bir güç bankası da kullanabilirsin.
2. Dört servonun **kırmızı** kablolarını harici kaynağın **+5 V** ucuna, dört **kahverengi/siyah** kabloyu kaynağın **–** ucuna **paralel** bağla. Dört motor için başlangıç seçimi **regüle 5 V / 4 A veya üzeri** hazır DC adaptördür. Motorlarının toplam tepe akımı daha yüksekse kaynağı buna göre seç.
3. Adaptörün **–** ucunu bir kabloyla **ESP32 GND**’ye de bağla. Bu **ortak GND**, kartın gönderdiği sinyalin motor tarafından doğru okunmasını sağlar.
4. Turuncu/sarı **sinyal** kablolarını tablodaki pinlere ayrı ayrı bağla. **Adaptörün +5 V hattı yalnızca motorlara gider.** Dört motorun güç dağıtımı için uygun klemens veya servo dağıtım kartı kullan. Motor akımını deneme tahtasından ya da ESP32’nin pinlerinden geçirme.

![Dört SG90 için sinyal pinleri, paralel servo beslemesi ve ortak GND çizimi](gorseller/robot-kol-baglanti.svg)

### 🛠️ Gövdeyi kur

- Geniş bir taban ve iki kısa, hafif kol parçası hazırla. Kalın karton veya ahşap hobi çubuklarıyla başlayabilirsin. Taban servosu üst gövdeyi döndürsün. Omuz ilk parçayı, dirsek ikinci parçayı oynatsın. Kıskacı kolun ucuna tak.
- Önce robot kol kodunu yükle. Servo kolları henüz mile takılı değilken USB’yi ve motor beslemesini aç. Açılışta servolar **90° merkez komutunu** alır. Sonra motor beslemesini ve USB’yi kapatıp servo kollarını eklemleri nötr konumda tutacak şekilde vidala.
- İlk denemeyi **boşta ve tek eklemle** yap. Hareket alanı dar olan eklemde kodun `eklemler` tablosundaki `altSinir` ve `ustSinir` değerlerini merkeze doğru daralt. Merkezi bu aralığın içinde tut. Servo sürekli uğulduyor, ısınıyor veya mekanik sınıra dayanıyorsa motor beslemesini kes.
- Kolun hareketli yerlerine parmaklarını yaklaştırma. İlk yük olarak küçük bir kâğıt topu dene.

### 📱 Telefonu kumanda yap

1. Telefonda **Wi-Fi ayarları**nı aç ve **`Mucit-Robot-Kol`** ağına bağlan. Örnek ağ şifresi **`MucitKol24`**. Evde kullanırken kodda kendi **en az 8 karakterli** şifreni belirleyebilirsin.
2. Telefon **İnternet yok** derse bu ağda kalmayı seç. Tarayıcının adres çubuğuna tam olarak **`http://192.168.4.1`** yaz. Gerekirse IP adresini **Seri Monitör**’deki `Panel adresi` satırından kontrol et. Ağ bir telefonu doğrudan kabul eder ve internet gerektirmez. [Espressif Wi-Fi erişim noktası modu](https://docs.espressif.com/projects/arduino-esp32/en/latest/api/wifi.html#wifiap)
3. Taban, omuz, dirsek veya kıskaç kaydırıcısını hareket ettir ve bırak. Ekrandaki sayı **hedef açıdır**. Kart servoya birer derecelik adımlarla komut verir.
4. **Ortala** dört eklemi merkezlerine götürür. **Dur** hedefe doğru ilerlemeyi keser ve son servo komutunu korur. Motora giden gücü kesmek için servo adaptörünü kapat.

| Bir şey olmadığında | Şuna bak |
| --- | --- |
| Panel açılmıyor | Telefon doğru Wi-Fi’de mi? Adres `http://` ile mi başlıyor? Telefon başka bir ağa geçtiyse robotun ağına dön. |
| Kart yeniden başlıyor veya servo titriyor | Motorları durdur. Ayrı 5 V beslemeyi, motor kaynağının kapasitesini, ortak GND’yi ve gevşek bağlantıları kontrol et. |
| Tek servo hiç hareket etmiyor | Motoru tekli testle dene. GPIO numarasını, kablo sırasını ve servonun 3,3 V kontrol sinyalini destekleyip desteklemediğini kontrol et. |
| Arduino IDE portu göremiyor | Veri taşıyan başka bir USB kablosu ve farklı bir USB girişi dene. |

**Mini görev.** Kâğıt topu bir bardaktan diğerine taşı. Her eklemin hangi sırayla hareket ettiğini bir kâğıda yaz.
