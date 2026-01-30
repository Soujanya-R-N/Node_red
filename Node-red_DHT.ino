#include "DHT.h"

#define DHTPIN 4        // DHT data pin
#define DHTTYPE DHT11   // change to DHT22 if needed

DHT dht(DHTPIN, DHTTYPE);

void setup() {
  Serial.begin(115200);   // IMPORTANT
  dht.begin();
}

void loop() {
  float h = dht.readHumidity();
  float t = dht.readTemperature();

  if (isnan(h) || isnan(t)) {
    Serial.println("ERROR");
    delay(2000);
    return;
  }

  Serial.print("T:");
  Serial.print(t);
  Serial.print(",H:");
  Serial.println(h);

  delay(2000);
}
