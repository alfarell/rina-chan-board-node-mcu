void operateSwitch() {
  if (digitalRead(SWITCH_1) == HIGH) {
    while (digitalRead(SWITCH_1) == HIGH) {
    }

    changeMode((active_mode + 1) % TOTAL_MODE);
  }
  if (digitalRead(SWITCH_2) == HIGH) {
    while (digitalRead(SWITCH_2) == HIGH) {
    }

    if (active_mode == 0) {
      // active_preset = (active_preset > 0) ? (active_preset - 1) : (eyes_preset.size() - 1);
      active_preset.at(EYES_KEY) = (active_preset.at(EYES_KEY) > 0) ? (active_preset.at(EYES_KEY) - 1) : (eyes_preset.size() - 1);
      // if (active_preset > 0) {
      //   changeFace(active_preset - 1);
      // } else {
      //   changeFace(eyes_preset.size() - 1);
      // }
    } else if (active_mode == 2) {
      if (brightness > 10) {
        changeBrightness(brightness - 10);
      }
    }
  }
  if (digitalRead(SWITCH_3) == HIGH) {
    while (digitalRead(SWITCH_3) == HIGH) {
    }

    // changeFace((active_preset + 1) % eyes_preset.size());
    if (active_mode == 0) {
      // active_preset = (active_preset + 1) % eyes_preset.size();
      active_preset.at(EYES_KEY) = (active_preset.at(EYES_KEY) + 1) % eyes_preset.size();
    } else if (active_mode == 2) {
      if (brightness < 100) {
        changeBrightness(brightness + 10);
      }
    }
  }
  if (digitalRead(SWITCH_4) == HIGH) {
    while (digitalRead(SWITCH_4) == HIGH) {
    }

    // if (active_mode == 2) {


    // }
  }
}

void operateFaceMode() {
  //manual
  if (active_mode == 1) {
    setWinkFace();
  } else {
    setFace();
  }
}
