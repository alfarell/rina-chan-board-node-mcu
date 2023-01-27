void operateSwitch() {
  if (digitalRead(SWITCH_1) == HIGH) {
    while (digitalRead(SWITCH_1) == HIGH) {
      
    }
    
    changeMode((active_mode + 1) % 2);
  }
  if (digitalRead(SWITCH_2) == HIGH) {
    while (digitalRead(SWITCH_2) == HIGH) {
      
    }
    
    if (active_preset > 0) {
      changeFace(active_preset - 1);
    } else {
      changeFace(all_preset.size() - 1);
    }
  }
  if (digitalRead(SWITCH_3) == HIGH) {
    while (digitalRead(SWITCH_3) == HIGH) {
      
    }
    
    changeFace((active_preset + 1) % all_preset.size());
  }
  if (digitalRead(SWITCH_4) == HIGH) {
    while (digitalRead(SWITCH_4) == HIGH) {
      
    }
    
    changeBrightness((brightness + 20) % 100);
  }
}

void operateFaceMode() {
  //manual
  if (active_mode == 0) {
    setFace(active_preset);

  //winking
  } else if (active_mode == 1) {
    setWinkFace();
  }
}
