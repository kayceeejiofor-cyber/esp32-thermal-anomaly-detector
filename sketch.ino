#include "DHTesp.h"  // Loads the sensor translator library

const int DHT_PIN = 13; // Names pin D13 so our code is easy to read
DHTesp dhtSensor;       // Creates a software object representing our physical sensor

void setup() {
  // setup() runs ONCE when power turns on
  Serial.begin(115200);                     // Opens a data cable to your screen at 115,200 bits/sec
  dhtSensor.setup(DHT_PIN, DHTesp::DHT22);  // Connects our code to the DHT22 on pin 15
}

void loop() {
  // loop() repeats FOREVER while powered on
  TempAndHumidity data = dhtSensor.getTempAndHumidity(); // Asks the sensor for a reading
  
  Serial.println(data.temperature, 1); // Prints the temperature with 1 decimal place
  
  delay(2000); // Pauses for 2000 milliseconds (1 second) before repeating
}
