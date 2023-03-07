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
  if (prev_active_mode != active_mode) {
    const modesettings &active_mode_setting = mode_list[active_mode];
    const byte(&led_color)[3] = active_mode_setting.led_active_color;
    const byte &position = active_mode_setting.led_active_position;
    const bool &led_show_on_active = active_mode_setting.led_show_on_active;

    if (led_show_on_active) {
      pixels.setPixelColor(position, pixels.Color(led_color[0], led_color[1], led_color[2]));
    } else {
      showLedWithInterval(position, led_color, LED_ACTIVE_MODE_INTERVAL, onActiveModeCallback);
    }
  }

  pixels.show();
}

void onActiveModeCallback() {
  prev_active_mode = active_mode;
}

void changeMode() {
  onActiveModeCallback();
  resetInterval();

  prev_active_mode = active_mode;
  active_mode = (active_mode + 1) % mode_list.size();
}

void changeBrightness(const byte &input_brightness) {
  brightness = input_brightness;
  pixels.setBrightness(input_brightness);
  pixels.show();
}

void changeFace(const char &change_action) {
  byte &change_active_preset = active_preset.at(face_part_list[active_face_part]);
  byte &change_prev_active_preset = prev_active_preset.at(face_part_list[active_face_part]);
  const byte &face_size = face_template.at(face_part_list[active_face_part]).size();

  change_prev_active_preset = change_active_preset;
  if (change_action == 'p') {
    change_active_preset = (change_active_preset > 0) ? (change_active_preset - 1) : (face_size - 1);
  } else {
    change_active_preset = (change_active_preset + 1) % face_size;
  }
}

void showLedWithInterval(const byte &index, const byte (&color)[3], const short int &duration, pfunc onReset) {
  unsigned long currentMillis = millis();

  if (previousMillis == 0) {
    previousMillis = currentMillis;
  }
  if (currentMillis - previousMillis >= duration) {
    resetInterval();
    onReset();
  } else {
    // previousMillis = currentMillis;
    pixels.setPixelColor(index, pixels.Color(color[0], color[1], color[2]));
  }
}

void resetInterval() {
  previousMillis = 0;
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
