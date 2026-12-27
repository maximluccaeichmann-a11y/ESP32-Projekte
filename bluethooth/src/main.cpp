#include "BluetoothSerial.h"
#include <Arduino.h>
#include <Adafruit_NeoPixel.h>
#include <cmath>
#include <iostream>


#define PHOTO_PIN 32
#define LED_PIN 12
#define NUM_LEDS 10


BluetoothSerial SerialBT;
Adafruit_NeoPixel strip(NUM_LEDS, LED_PIN, NEO_GRB + NEO_KHZ800);
bool leds_an = false; // merkt sich den zuletzt empfangenen Befehl

void setup() {
  Serial.begin(115200);
  SerialBT.begin("ESP32test"); //Name des ESP32
  Serial.println("Der ESP32 ist bereit. Verbinde dich nun über Bluetooth.");
  strip.begin();
  strip.setBrightness(50);
  strip.show();
}

void loop() {
  char befehl [3] = {}; // leer, falls nichts empfangen wurde
  char an [] = {'A','N'};
  char aus[] = {'A','U','S'};
  int i = 0;
  bool wahr_an = true;
  bool wahr_aus = true;
  bool verbunden = SerialBT.hasClient();
  int lightValue = analogRead(PHOTO_PIN);
  int brightness = 255 - std::pow(0.9999, lightValue)*255;
  strip.setBrightness(brightness);
  while(SerialBT.available()){
    char zeichen = SerialBT.read();
    Serial.write(zeichen);
    if(i < 3){ // weitere Zeichen (z.B. Zeilenumbruch) ignorieren
      befehl[i] = zeichen;
      i++;
    }
  }
  for(int i = 0; i < 2; i++){
    if(an[i] != befehl[i]){
      wahr_an = false;
    }
  }
  for(int i = 0; i < 3; i++){
      if(aus[i] != befehl[i]){
        wahr_aus = false;
      }
  }
  if(wahr_an){
    leds_an = true;
  }
  if(wahr_aus){
    leds_an = false;
  }
  // Jedes Mal neu setzen, damit die Helligkeit dem Umgebungslicht folgt
  if(leds_an){
    strip.fill(strip.Color(0,0,255));
  }
  else{
    strip.clear();
  }
  strip.show();
  delay(25);
}