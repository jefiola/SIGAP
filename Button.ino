/*
   created 2005
  by DojoDave <http://www.0j0.org>
  modified 30 Aug 2011
  by Tom Igoe
  modified 15 Mar 2026
  by jefiola

  https://docs.arduino.cc/built-in-examples/digital/Button/

  pastiin format audio udah mp3 di file MicroSD
*/

#include "Arduino.h"
#include "DFRobotDFPlayerMini.h"

#define FPSerial Serial1

DFRobotDFPlayerMini myDFPlayer;
void printDetail(uint8_t type, int value);

// constants won't change. They're used here to set pin numbers:
// for 10 buttons each numbers of the spin wheel
const int buttonPin1 = 13;  // number 1
const int buttonPin2 = 12;  // number 2
const int buttonPin3 = 14;  // number 3
const int buttonPin4 = 27;  // number 4
const int buttonPin5 = 26;  // number 5
const int buttonPin6 = 25;  // number 6
const int buttonPin7 = 33;  // number 7
const int buttonPin8 = 32;  // number 8
const int buttonPin9 = 23;  // number 9
const int buttonPin0 = 22;  // number 0

// variables will change:
int buttonState1 = 1;  // variable for reading the pushbutton status
int buttonState2 = 1;
int buttonState3 = 1;
int buttonState4 = 1;
int buttonState5 = 1;
int buttonState6 = 1;
int buttonState7 = 1;
int buttonState8 = 1;
int buttonState9 = 0;
int buttonState0 = 0;

void setup() {
  // initialize the pushbutton pin as an input:
  pinMode(buttonPin1, INPUT_PULLUP);
  pinMode(buttonPin2, INPUT_PULLUP);
  pinMode(buttonPin3, INPUT_PULLUP);
  pinMode(buttonPin4, INPUT_PULLUP);
  pinMode(buttonPin5, INPUT_PULLUP);
  pinMode(buttonPin6, INPUT_PULLUP);
  pinMode(buttonPin7, INPUT_PULLUP);
  pinMode(buttonPin8, INPUT_PULLUP);
  pinMode(buttonPin9, INPUT_PULLUP);
  pinMode(buttonPin0, INPUT_PULLUP);

  FPSerial.begin(9600, SERIAL_8N1, /*rx =*/16, /*tx =*/17);

  Serial.begin(115200);

  Serial.println();
  Serial.println(F("DFRobot DFPlayer Mini Demo"));
  Serial.println(F("Initializing DFPlayer ... (May take 3~5 seconds)"));
  
  if (!myDFPlayer.begin(FPSerial, /*isACK = */true, /*doReset = */true)) {  //Use serial to communicate with mp3.
    Serial.println(F("Unable to begin:"));
    Serial.println(F("1.Please recheck the connection!"));
    Serial.println(F("2.Please insert the SD card!"));
    while(true){
      delay(0); // Code to compatible with ESP8266 watch dog.
    }
  }
  Serial.println(F("DFPlayer Mini online."));
  
  myDFPlayer.volume(30);  //Range from 0 to 30
  // myDFPlayer.play(1);  //Play the first mp3
}

void loop() {
  // read the state of the pushbutton value:
  buttonState1 = digitalRead(buttonPin1);
  buttonState2 = digitalRead(buttonPin2);
  buttonState3 = digitalRead(buttonPin3);
  buttonState4 = digitalRead(buttonPin4);
  buttonState5 = digitalRead(buttonPin5);
  buttonState6 = digitalRead(buttonPin6);
  buttonState7 = digitalRead(buttonPin7);
  buttonState8 = digitalRead(buttonPin8);
  buttonState9 = digitalRead(buttonPin9);
  buttonState0 = digitalRead(buttonPin0);

  // check if the pushbutton is pressed. If it is, the buttonState is HIGH:
  if (buttonState1 == LOW) {
     myDFPlayer.play(1);
     delay(1000);
  }
  if (buttonState2 == LOW) {
     myDFPlayer.play(2);
     delay(1000);
  }
  if (buttonState3 == LOW) {
     myDFPlayer.play(3);
     delay(1000);
  }
  if (buttonState4 == LOW) {
     myDFPlayer.play(4);
     delay(1000);
  }
  if (buttonState5 == LOW) {
     myDFPlayer.play(5);
     delay(1000);
  }
  if (buttonState6 == LOW) {
     myDFPlayer.play(6);
     delay(1000);
  }
  if (buttonState7 == LOW) {
     myDFPlayer.play(7);
     delay(1000);
  }
  if (buttonState8 == LOW) {
     myDFPlayer.play(8);
     delay(1000);
  }
  if (buttonState9 == LOW) {
     myDFPlayer.play(9);
     delay(1000);
  }
  if (buttonState0 == LOW) {
     myDFPlayer.play(10);
     delay(1000);
  }
}
