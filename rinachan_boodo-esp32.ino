#include <Adafruit_NeoPixel.h>
#include <vector>
#include <map>
#include "face_template.h"

#include <BLEDevice.h>
#include <BLEUtils.h>
#include <BLEServer.h>
#include <BLE2902.h>

// define LED requirement data section
#define SWITCH_1 16
#define SWITCH_2 17
#define SWITCH_3 18
#define SWITCH_4 19
#define LED_PIN 4
#define NUM_LEDS 154
#define TOTAL_MODE 4

// LED initial data
Adafruit_NeoPixel pixels(NUM_LEDS, LED_PIN, NEO_GRB + NEO_KHZ800);
//main settings
std::map<const std::string, byte> active_preset = {
  { EYES_KEY, 0 },
  { BLUSH_KEY, 0 },
  { MOUTH_KEY, 0 },
};
// std::map<const std::string, byte> prev_active_preset = {
//   { EYES_KEY, -1 },
//   { BLUSH_KEY, -1 },
//   { MOUTH_KEY, -1 },
// };
byte brightness = 20;
byte active_mode = 0;
// byte active_preset = 0;
// byte prev_active_preset;
//wink mode settings
int interval = 3500;
byte currentTime = 0;
unsigned long previousMillis = 0;

// define BLE requirement data section
#define SERVICE_UUID "4fafc201-1fb5-459e-8fcc-c5c9c331914b"
#define CHARACTERISTIC_UUID "beb5483e-36e1-4688-b7f5-ea07361b26a8"
#define DESCRIPTOR_UUID "beb5483f-36e1-4688-b7f5-ea07361b26a8"
// BLE services data
BLEServer *pServer;
BLECharacteristic *customCharacteristic;

bool bleConnected = false;


void setup() {
  Serial.begin(115200);

  pixels.begin();
  pixels.setBrightness(brightness);

  pinMode(SWITCH_1, INPUT);
  pinMode(SWITCH_2, INPUT);
  pinMode(SWITCH_3, INPUT);
  pinMode(SWITCH_4, INPUT);

  setFace();

  bleSetup();
}

void loop() {
  if (bleConnected) {
    pixels.setPixelColor(69, pixels.Color(0, 0, 255));
    pixels.show();

    // if (prev_active_preset != active_preset) {
    //   customCharacteristic->setValue((uint8_t *)&active_preset, 1);
    //   customCharacteristic->notify();

    //   Serial.println("update data");

    //   prev_active_preset = active_preset;
    // }
  } else {
    pixels.setPixelColor(69, pixels.Color(0, 0, 0));
    pixels.show();
  }
  operateSwitch();
  delay(50);
  operateFaceMode();
  delay(50);
}
