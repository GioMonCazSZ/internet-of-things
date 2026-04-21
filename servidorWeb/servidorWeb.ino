#include <Wifi.h>
#include <WebServer.h>

  const char* ssid = "ALUMNOS_TEC";
  const char* password = "";


//Inicializar Server en Puerto 80
WebServer server(80);
const int ledPin = 14;

void handleRoot(){
  String html = "<h1> Controlar LED </h1>"
  html += "<p> <a href=\"/on\"> <button> ON </button> </a> </p>";
  html += "<p> <a href=\"/off\"> <button> OFF </button> </a> </p>";
  server.send(200, "text/html", html);
}
void setup() {
  // put your setup code here, to run once:
}

void loop() {
  // put your main code here, to run repeatedly:

}
