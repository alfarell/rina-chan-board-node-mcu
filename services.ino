void setFace() {
  pixels.clear();

  // set active eyes
  // if (active_preset.at(EYES_KEY) != prev_active_preset.at(EYES_KEY)) {
  for (const byte &i : face_template.at(EYES_KEY)[active_preset.at(EYES_KEY)].data) {
    pixels.setPixelColor(i, pixels.Color(255, 20, 147));
  }
  // }

  // set active blush
  if (face_template.at(EYES_KEY)[active_preset.at(EYES_KEY)].with_blush) {
    // if (active_preset.at(BLUSH_KEY) != prev_active_preset.at(BLUSH_KEY)) {
    for (const byte &i : face_template.at(BLUSH_KEY)[active_preset.at(BLUSH_KEY)].data) {
      pixels.setPixelColor(i, pixels.Color(255, 20, 147));
    }
    // }
  } else {
    active_preset.at(BLUSH_KEY) = 0;
    prev_active_preset.at(BLUSH_KEY) = -1;
  }

  // set active mouth
  // if (active_preset.at(MOUTH_KEY) != prev_active_preset.at(MOUTH_KEY)) {
  for (const byte &i : face_template.at(MOUTH_KEY)[active_preset.at(MOUTH_KEY)].data) {
    pixels.setPixelColor(i, pixels.Color(255, 20, 147));
  }
  // }

  // if (active_mode == 3) {
  //   pixels.setPixelColor(0, pixels.Color(0, 0, 255));

  //   if (bleActivated) {
  //     pixels.setPixelColor(105, pixels.Color(0, 0, 255));
  //   }
  // }

  pixels.show();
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
    // active_preset = face_num;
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

  if (active_preset.at(BLUSH_KEY) != 1) active_preset.at(BLUSH_KEY) = 1;
  if (active_preset.at(MOUTH_KEY) != 6) active_preset.at(MOUTH_KEY) = 6;
  if (active_preset.at(EYES_KEY) != 1) {
    active_preset.at(EYES_KEY) = 1;
  } else {
    // active_preset = 0;
    if (currentMillis - previousMillis >= (interval + 200)) {
      previousMillis = currentMillis;
      active_preset.at(EYES_KEY) = 1;
    } else if (currentMillis - previousMillis >= interval) {
      // previousMillis = currentMillis;
      active_preset.at(EYES_KEY) = 2;
    }
  }

  setFace();
}
