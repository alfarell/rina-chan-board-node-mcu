void operateSwitch() {
  if (digitalRead(SWITCH_1) == HIGH) {
    while (digitalRead(SWITCH_1) == HIGH) {
    }

    changeMode((active_mode + 1) % mode_list.size());
  }
  if (digitalRead(SWITCH_2) == HIGH) {
    while (digitalRead(SWITCH_2) == HIGH) {
    }

    // mode_list[active_mode].actions.at(SWITCH_2).action();
    try {
      mode_list[active_mode].actions.at(SWITCH_2).action();
    } catch (std::exception &e) {
    }
  }
  if (digitalRead(SWITCH_3) == HIGH) {
    while (digitalRead(SWITCH_3) == HIGH) {
    }

    // mode_list[active_mode].actions.at(SWITCH_3).action();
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
  if (active_mode == 1) {
    setWinkFace();
  } else {
    setFace();
  }
}
