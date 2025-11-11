#include <Arduino.h>

const int ledPin = 2;
const int MOT_left_1 = 13;
const int MOT_left_2 = 12;
const int MOT_right_1 = 14;
const int MOT_right_2 = 27;
const int ON_OFF = 26;
const int LEFT = 25;
const int RIGHT = 33;
const int LED_BACKWARDS = 32;
const int TONE = 35;

void setup() {
    // LED Pin(s)
    pinMode(ledPin, OUTPUT);

    // Motor Pins
    pinMode(MOT_left_1, OUTPUT);
    pinMode(MOT_left_2, OUTPUT);
    pinMode(MOT_right_1, OUTPUT);
    pinMode(MOT_right_2, OUTPUT);

    // Control Pins
    pinMode(ON_OFF, INPUT);
    pinMode(LEFT, INPUT);
    pinMode(RIGHT, INPUT);
    pinMode(LED_BACKWARDS, OUTPUT);
    // Tone Pin
}

void loop() {
    if (digitalRead(ON_OFF) == LOW) {
        digitalWrite(ledPin, LOW);
        digitalWrite(LED_BACKWARDS, LOW);

        digitalWrite(MOT_left_1, LOW);
        digitalWrite(MOT_left_2, LOW);
        digitalWrite(MOT_right_1, LOW);
        digitalWrite(MOT_right_2, LOW);
        // digitalWrite(LED_BACKWARDS, LOW);
        tone(LED_BACKWARDS, 0, 0);

    } else {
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

        if (digitalRead(LEFT) == HIGH && digitalRead(RIGHT) == HIGH) { // Going Forward
            digitalWrite(ledPin, HIGH);
            tone(LED_BACKWARDS, 2500, 1);
        } else if (digitalRead(LEFT) == LOW && digitalRead(RIGHT) == LOW) { // Going Backwards
            // digitalWrite(LED_BACKWARDS, HIGH);
            tone(LED_BACKWARDS, 1000, 1);
        } else { // Turning
            digitalWrite(ledPin, LOW);
            digitalWrite(LED_BACKWARDS, LOW);
        }
    }
}