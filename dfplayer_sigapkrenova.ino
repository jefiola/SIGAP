#include "Arduino.h"
#include "DFRobotDFPlayerMini.h"

#define RX2_PIN 16
#define TX2_PIN 17

DFRobotDFPlayerMini myDFPlayer;

// daftar pin tombol
int buttonPins[10] = {13,12,14,27,26,25,33,32,23,22};

// status tombol sebelumnya
bool lastState[10];

void setup() {

  Serial.begin(115200);
  Serial1.begin(9600, SERIAL_8N1, RX2_PIN, TX2_PIN);

  if (!myDFPlayer.begin(Serial1)) {
    Serial.println("DFPlayer gagal!");
    while(true);
  }

  Serial.println("DFPlayer siap");

  myDFPlayer.volume(25);

  // setup tombol
  for(int i=0;i<10;i++){
    pinMode(buttonPins[i], INPUT_PULLUP);
    lastState[i] = HIGH;
  }
}

void loop() {

  for(int i=0;i<10;i++){

    bool state = digitalRead(buttonPins[i]);

    if(state == LOW && lastState[i] == HIGH){

      Serial.print("Tombol ");
      Serial.print(i+1);
      Serial.println(" ditekan");

      myDFPlayer.play(i+1);  // mainkan file

      delay(200); // debounce
    }

    lastState[i] = state;
  }
}