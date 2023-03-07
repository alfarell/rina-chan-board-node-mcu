void operateSwitch() {
  if (digitalRead(SWITCH_1) == HIGH) {
    while (digitalRead(SWITCH_1) == HIGH) {
    }

    changeMode();
  }
  if (digitalRead(SWITCH_2) == HIGH) {
    while (digitalRead(SWITCH_2) == HIGH) {
    }

    try {
      mode_list[active_mode].actions.at(SWITCH_2).action();
    } catch (std::exception &e) {
    }
  }
  if (digitalRead(SWITCH_3) == HIGH) {
    while (digitalRead(SWITCH_3) == HIGH) {
    }

    try {
      mode_list[active_mode].actions.at(SWITCH_3).action();
    } catch (std::exception &e) {
    }
  }
  if (digitalRead(SWITCH_4) == HIGH) {
    while (digitalRead(SWITCH_4) == HIGH) {
    }


    try {
      mode_list[active_mode].actions.at(SWITCH_4).action();
    } catch (std::exception &e) {
    }
  }
}

void operateFaceMode() {
  if (animation_active) {
    setWinkFace();
  } else {
    setFace();
  }
}
