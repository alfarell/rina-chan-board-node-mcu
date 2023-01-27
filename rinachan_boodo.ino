//#include <ESP8266WiFi.h>
//#include <ESP8266WebServer.h>
#include <Adafruit_NeoPixel.h>
//#include <ArduinoJson.h>
#include <vector>
#include "faces.h"

//using namespace std;

//const char* ssid = "Rina-chan Board";
//const char* password = "12345678";

//ESP8266WebServer server(80);

#define LED_PIN D7
#define SWITCH_1 D1
#define SWITCH_2 D2
#define SWITCH_3 D5
#define SWITCH_4 D6
#define NUM_LEDS 154

Adafruit_NeoPixel pixels(NUM_LEDS, LED_PIN, NEO_GRB + NEO_KHZ800);

//main settings
byte brightness = 10;
byte active_mode = 0;
byte active_preset = 0;

//wink mode settings
byte interval = 25;
byte currentTime = 0;

void setup() {
  Serial.begin(115200);
  pixels.begin();
  pixels.setBrightness(brightness);
  pinMode(SWITCH_1, INPUT);
  pinMode(SWITCH_2, INPUT);
  pinMode(SWITCH_3, INPUT);
  pinMode(SWITCH_4, INPUT);

//  createServer();
}

void loop() {
//  server.handleClient();
//  delay(50);
  operateSwitch();
  delay(50);
  operateFaceMode();
  delay(50);
}
