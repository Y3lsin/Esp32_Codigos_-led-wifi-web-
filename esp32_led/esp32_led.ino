// 1) ESP32 - Blink básico
#define LED_PIN 2   // cambia si tu LED está en otro pin

void setup() {
  pinMode(LED_PIN, OUTPUT);
}

void loop() {
  digitalWrite(LED_PIN, HIGH); // enciende
  delay(500);
  digitalWrite(LED_PIN, LOW);  // apaga
  delay(500);
}
