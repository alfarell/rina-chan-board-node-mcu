void setFace(byte set_active_preset) {
  const std::vector<byte> preset = all_preset[set_active_preset];
  const byte preset_size = all_preset[set_active_preset].size();
  
  pixels.clear();
  
  for(byte i=0; i<preset_size; i++) {
    pixels.setPixelColor(preset[i], pixels.Color(255, 20, 147));
  }
  
  pixels.show();
}

void changeMode(byte input_mode) {
  active_mode = input_mode;

  if (active_mode == 0) {
    pixels.setPixelColor(0, pixels.Color(0, 255, 0));
  } else if (active_mode == 1) {
    pixels.setPixelColor(0, pixels.Color(255, 0, 0));
  }
  
  pixels.show();
  delay(1000);

  pixels.setPixelColor(0, pixels.Color(0, 0, 0));
  pixels.show();
}

void changeBrightness(byte input_brightness) {
  brightness = input_brightness;
  pixels.setBrightness(brightness);
}

void changeFace(byte face_num) {
  if (active_mode == 0) {
    active_preset = face_num;
  } else {
    for (byte i = 0; i < 3; i++) {
      pixels.setPixelColor(0, pixels.Color(255, 0, 0));
      pixels.show();
      delay(100);
      
      pixels.setPixelColor(0, pixels.Color(0, 0, 0));
      pixels.show();
      delay(100);
    }
  }
}


void setWinkFace() {
  if (currentTime >= 0) {
    active_preset = 66;
    delay(5);
  }
  if (currentTime >= 2) {
    active_preset = 29;
    delay(5);
  }
  if (currentTime >= 3) {
    currentTime = 0;
    delay(5);
  }

  currentTime++;
  delay(5);
  setFace(active_preset);
}
