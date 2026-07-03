#include <Arduino.h>

const byte RED_PIN = 12;
const byte BLUE_PIN = 11;
const byte GREEN_PIN = 10;

const byte SOLAR_PIN = A0;

const unsigned long BATTERY_CAPACITY = 50000;

void display_color(byte red_level, byte green_level, byte blue_level);

void setup () {
    pinMode(RED_PIN, OUTPUT);
    pinMode(GREEN_PIN, OUTPUT);
    pinMode(BLUE_PIN, OUTPUT);

    Serial.begin(9600);
}

void loop (){
    static unsigned long battery_level = 0;
    float percentage = ((float)battery_level / (float)BATTERY_CAPACITY * 100);

    battery_level += analogRead(SOLAR_PIN);

    if (battery_level > BATTERY_CAPACITY) {
        battery_level = BATTERY_CAPACITY;
    }

    if (percentage >= 50.0) {
        display_color(0, 128, 0);
    } else if (percentage < 50.0 &&  percentage > 25.0) {
        display_color(128, 80, 0);
    } else if (percentage <= 25.0) {
        display_color(0, 0, 0);
        delay(20);
        display_color(128, 0, 0);
    }

    Serial.print(percentage);
    Serial.println("%");

    delay(100);
}

void display_color(byte red_level, byte green_level, byte blue_level) {
    analogWrite(RED_PIN, red_level);
    analogWrite(GREEN_PIN, green_level);
    analogWrite(BLUE_PIN, blue_level);
}