#include "DHT.h"

/* -------- PIN & SENSOR TYPE -------- */
#define DHTPIN 4          // DHT data pin (GPIO 4)
#define DHTTYPE DHT11     // Change to DHT22 if using DHT22

DHT dht(DHTPIN, DHTTYPE);

/* -------- SETUP -------- */
void setup() {
  Serial.begin(115200);   // Node-RED & Serial Monitor use this
  dht.begin();            // Start DHT sensor
}

/* -------- LOOP -------- */
void loop() {

  //  Check if Node-RED sent any data
  if (Serial.available() > 0) {

    char cmd = Serial.read();   // Read one character from Node-RED

    //  If Node-RED button sends 'R'
    if (cmd == 'R') {

      float humidity = dht.readHumidity();
      float temperature = dht.readTemperature();

      // If sensor reading failed
      if (isnan(humidity) || isnan(temperature)) {
        Serial.println("DHT_ERROR");
      }
      else {
        // Send data back to Node-RED
        Serial.print("TEMP:");
        Serial.print(temperature);
        Serial.print(",HUM:");
        Serial.println(humidity);
      }
    }
  }
}
