#include <WiFi.h>
#include <WebServer.h>
#include <ESPmDNS.h>

const char* ssid = "Redmi13C";
const char* pass = "123456789";

WebServer server(80);

void handleRoot() {
  server.send(200, "text/plain", "Hola desde ESP32");
}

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
    Serial.println("✅ Conectado");
    Serial.print("IP: "); Serial.println(WiFi.localIP());

    // mDNS opcional: http://esp32.local/
    if (MDNS.begin("esp32")) {
      Serial.println("mDNS listo: http://esp32.local/");
    } else {
      Serial.println("mDNS no disponible.");
    }
  } else {
    Serial.println("❌ No conectó (timeout). Revisa SSID/clave y que sea 2.4 GHz.");
  }

  server.on("/", handleRoot);
  server.begin();
  Serial.println("Servidor HTTP en puerto 80");
}

void loop() {
  server.handleClient();
}
