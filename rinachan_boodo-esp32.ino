#include <Adafruit_NeoPixel.h>
#include <vector>
#include <map>
#include <exception>
// #include <BLEDevice.h>
// #include <BLEUtils.h>
// #include <BLEServer.h>
// #include <BLE2902.h>

#include "face_template.h"
#include "led_settings_data.h"
#include "ble_service_data.h"

// LED pixel initial data
Adafruit_NeoPixel pixels(NUM_LEDS, LED_PIN, NEO_GRB + NEO_KHZ800);

void setup() {
  Serial.begin(115200);

  pixels.begin();
  pixels.setBrightness(brightness);

  pinMode(SWITCH_1, INPUT);
  pinMode(SWITCH_2, INPUT);
  pinMode(SWITCH_3, INPUT);
  pinMode(SWITCH_4, INPUT);

  setFace();

  // bleSetup();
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
