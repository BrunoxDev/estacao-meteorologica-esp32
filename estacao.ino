// Estacao meteorologica — ESP32 + DHT22
#include <WiFi.h>
#include <WebServer.h>
#include <DHT.h>

const char* SSID = "SUA_REDE";
const char* SENHA = "SUA_SENHA";
#define PINO_DHT 4
DHT dht(PINO_DHT, DHT22);
WebServer servidor(80);

void paginaInicial() {
  float t = dht.readTemperature();
  float u = dht.readHumidity();
  String html = "<!DOCTYPE html><html lang='pt-BR'><head><meta charset='utf-8'>"
    "<meta http-equiv='refresh' content='5'><title>Estacao</title></head><body>"
    "<h1>Estacao Meteorologica</h1>";
  if (isnan(t) || isnan(u)) {
    html += "<p>Erro na leitura do sensor.</p>";
  } else {
    html += "<p>Temperatura: <strong>" + String(t, 1) + " &deg;C</strong></p>"
            "<p>Umidade: <strong>" + String(u, 0) + "%</strong></p>";
    if (t >= 32) html += "<p style='color:red'>Alerta: calor intenso!</p>";
  }
  html += "</body></html>";
  servidor.send(200, "text/html", html);
}

void setup() {
  Serial.begin(115200);
  dht.begin();
  WiFi.begin(SSID, SENHA);
  while (WiFi.status() != WL_CONNECTED) delay(500);
  Serial.print("IP: "); Serial.println(WiFi.localIP());
  servidor.on("/", paginaInicial);
  servidor.begin();
}

void loop() { servidor.handleClient(); }
