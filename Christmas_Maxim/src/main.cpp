/* Task: Strip shows red chaser light */
#include <Adafruit_NeoPixel.h>
 
#define NUM 10
#define PIN 13
 
Adafruit_NeoPixel strip = Adafruit_NeoPixel(NUM, PIN, NEO_GRB + NEO_KHZ800);
 
void setup() {
    strip.begin();
    strip.show();
}
 
void loop() {
    
    for(int i = 0; i < NUM; i++){
        strip.setPixelColor(i, rand()%256, rand()%256, rand()%256);
    }
    strip.show();
    delay(100);
    strip.clear();
       

}