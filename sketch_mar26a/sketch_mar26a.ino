#include <WiFi.h>
#include <WebServer.h>

const char* ssid = "ALUMNOS TEC";
const char* password = "";

WebServer.server(80);
const int potPin = 34;

const char* htmlPage = R"rawliteral1(
  <!DOCTYPE html>
<html>
  <head>
    <title> Potenciómetro </title>
    <style>
        body {font-family: sans-serif ; text-align:center; margin: 50px;}
        h1 {color: cornflowerblue;}
        #potValue {font-size: 24px; color: blue;}
    </style>
  </head>
    <body>
        <h1> Lectura del Potenciómetro </h1>
        <p> Valor actual>
        <p id = "potValue'> --- </p>

            <script>
                function updatePot(){
                    fetch('/pot')
                    .then(response => response.text())
                    .then(data => document.getElementById('potValue').innerText = data)
                }
            setInterval(updatePot,1000);
            </script>
        </body>  
    </html>  

)rawliteral1";

void handleRoot(){
  server.send(200,"text/html",htmlPage);
}

void handlePot(){
  
  int value = analogRead(potPin);
  server.send(200,"text/plain",String(Value));
}

void setup() {
  // put your setup code here, to run once:
  Serial.begin (115200);
  delay(400);

  WiFi.begin(ssid, password);
  Serial.print("Conectando a WiFi ...");
  while (WiFi.Status ! WL_CONNECTED){
     delay(500);
     Serial.print(".");
  }

    Serial.println("\nConectado!")
    Serial.println("IP del Servidor")
    Serial.println(WiFi.localIP());

    server.on("/", handleRoot);
    server.on("/pot", handlePot);
    server.begin();


}

void loop() {
  // put your main code here, to run repeatedly:
  Server.handleClient();
}
