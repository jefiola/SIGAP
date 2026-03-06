#include "Arduino.h"
#include "DFRobotDFPlayerMini.h"

// ESP32
#define RX2_PIN 16   // RX ESP32 (ke TX DFPlayer)
#define TX2_PIN 17   // TX ESP32 (ke RX DFPlayer)

// Ini dari DFPlayer ke ESP32
// VCC ke 5V
// GND ke GND
// RX ke TX2 (GD16)
// TX ke R2 (GD17)

// Objek DFPlayer
DFRobotDFPlayerMini myDFPlayer;

// Status play
bool isPlaying = false;

void setup() {

  Serial.begin(115200);
  Serial.println("DFPlayer Test");

  // Serial DFPlayer
  Serial1.begin(9600, SERIAL_8N1, RX2_PIN, TX2_PIN);

  // Inisialisasi DFPlayer
  if (!myDFPlayer.begin(Serial1)) {
    Serial.println("DFPlayer tidak terdeteksi!");
    while (true);
  }

  Serial.println("DFPlayer siap.");

  myDFPlayer.volume(20);
  myDFPlayer.EQ(DFPLAYER_EQ_NORMAL);
  myDFPlayer.outputDevice(DFPLAYER_DEVICE_SD);

  Serial.print("Jumlah file MP3 di SD Card: ");
  Serial.println(myDFPlayer.readFileCounts());

  Serial.println("0 - Nol");
  Serial.println("1 - Satu");
  Serial.println("2 - Dua");
  Serial.println("3 - Tiga");
  Serial.println("4 - Empat");
  Serial.println("5 - Lima");
  Serial.println("6 - Enam");
  Serial.println("7 - Tujuh");
  Serial.println("8 - Delapan");
  Serial.println("9 - Sembilan");
}

void loop() {

  if (Serial.available()) {

    char command = Serial.read();

    switch(command) {

      case '0':
        Serial.println("Angka 0...");
        myDFPlayer.play(1);
        break;

      case '1':
        Serial.println("Angka 1...");
        myDFPlayer.play(2);
        break;

      case '2':
        Serial.println("Angka 2...");
        myDFPlayer.play(3);
        break;

      case '3':
        Serial.println("Angka 3...");
        myDFPlayer.play(4);
        break;

      case '4':
        Serial.println("Angka 4...");
        myDFPlayer.play(5);
        break;

      case '5':
        Serial.println("Angka 5...");
        myDFPlayer.play(6);
        break;

      case '6':
        Serial.println("Angka 6...");
        myDFPlayer.play(7);
        break;

      case '7':
        Serial.println("Angka 7...");
        myDFPlayer.play(8);
        break;

      case '8':
        Serial.println("Angka 8...");
        myDFPlayer.play(9);
        break;

      case '9':
        Serial.println("Angka 9...");
        myDFPlayer.play(10);
        break;
    }
  }

  delay(100);
}