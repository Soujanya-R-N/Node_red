#define LED_PIN 13   // ✅ CONFIRMED working LED pin

void setup() {
  pinMode(LED_PIN, OUTPUT);
  digitalWrite(LED_PIN, LOW);
  Serial.begin(115200);   // must match Node-RED
}

void loop() {
  if (Serial.available() > 0)  // checks data
  {
    char cmd = Serial.read();  // receives data

    if (cmd == '1') {
      digitalWrite(LED_PIN, HIGH);   // LED ON
    } 
    else if (cmd == '0') {
      digitalWrite(LED_PIN, LOW);    // LED OFF
    }
  }
}
