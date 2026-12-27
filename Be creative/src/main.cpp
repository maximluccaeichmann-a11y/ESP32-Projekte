#include <Arduino.h>
#include <Adafruit_NeoPixel.h>
#include <cmath>
#include <iostream>



const int ldrPin = 32;     
const int threshold = 300; 

#define PIN 12
#define NUM_LEDS 10
#define LOUDSPEAKER_PIN 13

Adafruit_NeoPixel strip(NUM_LEDS, PIN, NEO_GRB + NEO_KHZ800);

void setup() {
  Serial.begin(115200);
  strip.begin();
  strip.setBrightness(50);
  strip.show();
  pinMode(LOUDSPEAKER_PIN, OUTPUT);
  SerialBT.write(Serial.read());
}

void loop() {
  int lightValue = analogRead(ldrPin);
  int brightness = 255-std::pow(0.9999, lightValue)*255; 
  strip.setBrightness(brightness);
  for(int i = 0; i < NUM_LEDS; i++){
    strip.setPixelColor(i, 255,255,0);
    strip.show();
  }
    tone(LOUDSPEAKER_PIN, (brightness*15),500);


  delay(1000);
}