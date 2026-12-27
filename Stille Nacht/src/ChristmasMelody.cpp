#include <Adafruit_NeoPixel.h>
#include <Arduino.h>

#include "silent_night.h"
//#include "tetris.h"

/* The melody and rhythm are defined in the header above. */
int const melody[] = MELODY; //contains the notes frequencies

/* rhythm[] contains the notes durations in multiples of the shortest duration
 * so a 2 should be played two times longer than a 1 an a 3 three times as long
 * e.g. if the smalles note value in the song is a quarter note each 1 is a quarter note and each 2 is a half note (<- important if you want to code your own music)
 */
int const rhythm[] = RHYTHM;

/********************************************************/
/* TODO: 
   1.) Define a constant LOUDSPEAKER_PIN containing the
   number of the digital pin you just connected the
   "+" pin of your loudspeaker to.
*/
#define LOUDSPEAKER_PIN 13
/********************************************************/

void play(int note, long duration) { // a long is an int but can contain larger numbers
  if (note == 0) {
    delay(duration); // For rests, just wait for the duration
    return;
  }
  else{
    int waittime = 1000000/note;
    for(int i = 0; i < duration/4; i++){
      digitalWrite(LOUDSPEAKER_PIN, HIGH);
      delayMicroseconds(waittime);
      digitalWrite(LOUDSPEAKER_PIN, LOW);
      delayMicroseconds(waittime);

    }

  }
  
  /********************************************************/
  /* The variable note gives you a frequency in Hz.
     The variable duration is given in milliseconds.
    
     TODO:
     3.) Generate a rectangular wave with the given
     frequency and duration.
     To do so, change the value at the loudspeaker pin
     to HIGH and to LOW for a sufficient number of
     times and wait an appropriate time after you set
     each value.

     Hint: Think about the resolutions you need!
     You may want to use more percise functions.
  */


  /********************************************************/
}

/* the setup routine runs once when you press reset: */
void setup() {
  pinMode(LOUDSPEAKER_PIN, OUTPUT);
}

/* the loop routine runs over and over again forever: */
void loop() {

  int i = 0;
  while(melody[i] != -1){
    play(melody[i], rhythm[i] * 200);
    delay(50);
    i++;

  }


  /********************************************************/
  /* TODO:
     2.) Look at the included melody.
     How can you determine how long it is?

     Call play(int, long) with each note in the melody.
     Play the shortest note for 200ms. 

     BONUS:
     calculate duration of shortest note, given: 
      - beats per minute 
      - ratio of
        - length of one beat (e.g. quarter, eighth, sixteenth)
        - the shortest note of the song
        when beat is a quarter note long and shortest note is an eighth, this should be 1/2
    )
  */


  /********************************************************/
}


