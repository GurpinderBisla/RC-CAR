#include <Arduino.h>

// put function declarations here:
const int ledPin = 2;
const int MOT_left_1 = 13;
const int MOT_left_2 = 12;
const int MOT_right_1 = 14;
const int MOT_right_2 = 27;
const int ON_OFF = 26;
const int LEFT = 25;
const int RIGHT = 33;
const int LED_BACKWARDS = 32;


void setup() {
  pinMode(ledPin, OUTPUT);  // Set LED pin as output
  pinMode(MOT_left_1, OUTPUT);
  pinMode(MOT_left_2, OUTPUT);
  pinMode(MOT_right_1, OUTPUT);
  pinMode(MOT_right_2, OUTPUT); 
  pinMode(ON_OFF, INPUT);
  pinMode(LEFT, INPUT);
  pinMode(RIGHT, INPUT);
  pinMode(LED_BACKWARDS, OUTPUT);
}

void loop() {
  if (digitalRead(ON_OFF) == LOW) {
    digitalWrite(ledPin, LOW);   // Turn the LED on
    digitalWrite(MOT_left_1, LOW);  
    digitalWrite(MOT_left_2, LOW);  
    digitalWrite(MOT_right_1, LOW);  
    digitalWrite(MOT_right_2, LOW);  
  } 
  else {
    if (digitalRead(LEFT) == HIGH) {
      digitalWrite(MOT_left_1, HIGH);  
      digitalWrite(MOT_left_2, LOW);
    } else {
      digitalWrite(MOT_left_1, LOW);  
      digitalWrite(MOT_left_2, HIGH);
    }
    
    if (digitalRead(RIGHT) == HIGH) {
      digitalWrite(MOT_right_1, HIGH);  
      digitalWrite(MOT_right_2, LOW);
    } else {
      digitalWrite(MOT_right_1, LOW);  
      digitalWrite(MOT_right_2, HIGH);
    }

    if (digitalRead(LEFT) == HIGH && digitalRead(RIGHT) == HIGH) {
      digitalWrite(ledPin, HIGH);  
    } else if (digitalRead(LEFT) == LOW && digitalRead(RIGHT) == LOW) {
      digitalWrite(LED_BACKWARDS, HIGH);   
    } else {
      digitalWrite(ledPin, LOW);   
      digitalWrite(LED_BACKWARDS, LOW);   
    }
  }
}