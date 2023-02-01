#include <ESP8266WiFi.h>
#include <ESP8266WebServer.h>
#include <Adafruit_NeoPixel.h>
#include <ArduinoJson.h>
#include <vector>
#include "faces.h"

//using namespace std;

const char* ssid = "Rina-chan Board";
const char* password = "12345678";

ESP8266WebServer server(80);

#define SWITCH_1 D1
#define SWITCH_2 D2
#define SWITCH_3 D7
#define SWITCH_4 D8
#define LED_PIN D5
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

  digitalWrite(SWITCH_1, LOW);
  digitalWrite(SWITCH_2, LOW);
  digitalWrite(SWITCH_3, LOW);
  digitalWrite(SWITCH_4, LOW);

  createServer();
  // Serial.println(digitalRead(D0));
  // Serial.println(digitalRead(D1));
  // Serial.println(digitalRead(D2));
  // Serial.println(digitalRead(D3));
  // Serial.println(digitalRead(D4));
  // Serial.println(digitalRead(D5));
  // Serial.println(digitalRead(D6));
  // Serial.println(digitalRead(D7));
  // Serial.println(digitalRead(D8));
}

void loop() {
  // Serial.print(digitalRead(D0));
  // Serial.print(digitalRead(D1));
  // Serial.print(digitalRead(D2));
  // Serial.print(digitalRead(D3));
  // Serial.print(digitalRead(D4));
  // Serial.print(digitalRead(D5));
  // Serial.print(digitalRead(D6));
  // Serial.print(digitalRead(D7));
  // Serial.println(digitalRead(D8));
  server.handleClient();
  delay(50);
  operateSwitch();
  delay(50);
  operateFaceMode();
  delay(50);
}
