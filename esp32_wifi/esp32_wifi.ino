// ESP32 — SOLO Wi-Fi (STA)
#include <WiFi.h>

const char* ssid = "Redmi13C";
const char* pass = "123456789";

void setup() {
  Serial.begin(115200);
  delay(200);

  WiFi.mode(WIFI_STA);
  WiFi.begin(ssid, pass);

  Serial.print("Conectando a "); Serial.print(ssid);
  int tries = 0;
  while (WiFi.status() != WL_CONNECTED && tries < 60) { // ~30s
    delay(500);
    Serial.print('.');
    tries++;
  }
  Serial.println();

  if (WiFi.status() == WL_CONNECTED) {
    Serial.println("✅ Conectado!");
    Serial.print("IP: ");  Serial.println(WiFi.localIP());
    Serial.print("MAC: "); Serial.println(WiFi.macAddress());
    Serial.print("RSSI: ");Serial.print(WiFi.RSSI()); Serial.println(" dBm");
  } else {
    Serial.println("❌ No se pudo conectar (timeout). Revisa SSID/clave y 2.4 GHz.");
  }
}

void loop() {
  // Nada: solo Wi-Fi.
}
