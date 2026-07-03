// #include "Arduino.h"

// const byte RED_PIN = 12;
// const byte BLUE_PIN = 11;
// const byte GREEN_PIN = 10;

// const byte SOLAR_PIN = A0;
// const unsigned int MAX_BATTERY_CAPACITY = 50000;

// unsigned int battery_level = 0;

// int battery_light = battery_level / 200;

// void print_battery_level ();
// void light_regulator (byte red_level, byte blue_level, byte green_level);

// void setup () {
//   pinMode(RED_PIN, OUTPUT);
//   pinMode(BLUE_PIN, OUTPUT);
//   pinMode(GREEN_PIN, OUTPUT);
//   pinMode(SOLAR_PIN, INPUT);

//   Serial.begin(9600);
// }

// void loop () {
//   if (battery_level < MAX_BATTERY_CAPACITY) {
//     battery_level += analogRead(SOLAR_PIN);
//     light_regulator(255, 0, 0 + (battery_level / 200));
//   } else if (battery_level > MAX_BATTERY_CAPACITY) {
//     battery_level = MAX_BATTERY_CAPACITY;
//     light_regulator(0, 0, 255);
//   }
//   delay(100);
//   print_battery_level();
// }

// void print_battery_level () {
//   if (battery_level < MAX_BATTERY_CAPACITY) {
//     Serial.print("Battery is at ");
//     Serial.print(((double)battery_level / (double)MAX_BATTERY_CAPACITY) * 100);
//     Serial.print(" %\n");
//   } else if (battery_level > MAX_BATTERY_CAPACITY) {
//     Serial.print("Battery is at max.\n");
//   }
// }

// void light_regulator (byte red_level, byte blue_level, byte green_level) {
//   analogWrite(RED_PIN, red_level);
//   analogWrite(BLUE_PIN, blue_level);
//   analogWrite(GREEN_PIN, green_level);
// }