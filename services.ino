void setFace() {

  // if (active_preset.at(EYES_KEY) != prev_active_preset.at(EYES_KEY)) {
    pixels.clear();
    Serial.print(active_preset.at(EYES_KEY));
    Serial.print(" : ");
    // Serial.println(prev_active_preset.at(EYES_KEY));
    for (const byte &i : eyes_preset[active_preset.at(EYES_KEY)].data) {
      pixels.setPixelColor(i, pixels.Color(255, 20, 147));
    }

    // prev_active_preset.at(EYES_KEY) = active_preset.at(EYES_KEY);
    pixels.show();
  // }
}

void changeMode(const byte &input_mode) {
  active_mode = input_mode;

  if (input_mode == 0) {
    pixels.setPixelColor(0, pixels.Color(255, 0, 0));
  } else if (input_mode == 1) {
    pixels.setPixelColor(0, pixels.Color(0, 255, 0));
  } else if (input_mode == 2) {
    pixels.setPixelColor(0, pixels.Color(255, 255, 0));
  } else if (input_mode == 3) {
    pixels.setPixelColor(0, pixels.Color(0, 0, 255));
  }

  pixels.show();
  delay(800);

  pixels.setPixelColor(0, pixels.Color(0, 0, 0));
  pixels.show();
}

void changeBrightness(const byte &input_brightness) {
  brightness = input_brightness;
  pixels.setBrightness(input_brightness);
  pixels.show();
}

void changeFace(const byte &face_num) {
  if (active_mode == 0) {
    active_preset.at(EYES_KEY) = face_num;
  } else {
    for (byte i = 0; i < 3; i++) {
      pixels.setPixelColor(0, pixels.Color(255, 0, 0));
      pixels.show();
      delay(50);

      pixels.setPixelColor(0, pixels.Color(0, 0, 0));
      pixels.show();
      delay(50);
    }
  }
}


void setWinkFace() {
  unsigned long currentMillis = millis();

  if (active_preset.at(EYES_KEY) != 0) {
    active_preset.at(EYES_KEY) = 0;
  } else {
    // active_preset = 0;
    if (currentMillis - previousMillis >= (interval + 200)) {
      previousMillis = currentMillis;
      active_preset.at(EYES_KEY) = 0;
    } else if (currentMillis - previousMillis >= interval) {
      // previousMillis = currentMillis;
      active_preset.at(EYES_KEY) = 59;
    }
  }

  setFace();
}
