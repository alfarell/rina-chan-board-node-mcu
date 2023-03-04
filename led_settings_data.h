#ifndef _LED_SETTINGS_DATA
#define _LED_SETTINGS_DATA

// define LED requirement data section
#define SWITCH_1 16
#define SWITCH_2 17
#define SWITCH_3 18
#define SWITCH_4 19
#define LED_PIN 4
#define NUM_LEDS 154
// #define TOTAL_MODE 4

//main settings

//active mode settings
using pfunc = void (*)();

struct actionlist {
  pfunc action;
};
struct modesettings {
  const byte led_active_color[3];
  const byte led_active_position;
  const std::map<const byte, const actionlist> &actions;
};

void prevFace();
void nextFace();
void toggleAnimation();
void changeFacePart();
void reduceBrightness();
void increaseBrightness();
// void startBLE();
// void stopBLE();
// void toggleBLE();

const std::map<const byte, const actionlist> &face_mode_actions = {
  { SWITCH_2, { prevFace } },
  { SWITCH_3, { nextFace } },
  { SWITCH_4, { changeFacePart } },
};
const std::map<const byte, const actionlist> &animation_mode_actions = {
  { SWITCH_2, { toggleAnimation } },
};
const std::map<const byte, const actionlist> &brightness_mode_actions = {
  { SWITCH_2, { reduceBrightness } },
  { SWITCH_3, { increaseBrightness } },
};
// const std::map<const byte, const actionlist> &ble_mode_actions = {
//   { SWITCH_2, { toggleBLE } },
// };

const std::vector<modesettings> &mode_list = {
  { { 255, 0, 0 }, 0, face_mode_actions },
  { { 0, 255, 0 }, 0, animation_mode_actions },
  { { 255, 255, 0 }, 0, brightness_mode_actions },
  // { { 0, 0, 255 }, 0, ble_mode_actions },
};

byte active_mode = 0;

//active preset settings
std::map<const std::string, byte> active_preset = {
  { EYES_KEY, 0 },
  { BLUSH_KEY, 0 },
  { MOUTH_KEY, 0 },
};
std::map<const std::string, byte> prev_active_preset = {
  { EYES_KEY, -1 },
  { BLUSH_KEY, -1 },
  { MOUTH_KEY, -1 },
};
byte brightness = 20;
std::string face_part_list[3] = { EYES_KEY, BLUSH_KEY, MOUTH_KEY };
byte active_face_part = 0;
// byte active_preset = 0;
// byte prev_active_preset;

//wink mode settings
bool animation_active = false;
short int interval = 3500;
unsigned long previousMillis = 0;


// mode button actions
void prevFace() {
  prev_active_preset.at(face_part_list[active_face_part]) = active_preset.at(face_part_list[active_face_part]);

  active_preset.at(face_part_list[active_face_part]) =
    (active_preset.at(face_part_list[active_face_part]) > 0)
      ? (active_preset.at(face_part_list[active_face_part]) - 1)
      : (face_template.at(face_part_list[active_face_part]).size() - 1);
};
void nextFace() {
  prev_active_preset.at(face_part_list[active_face_part]) = active_preset.at(face_part_list[active_face_part]);

  active_preset.at(face_part_list[active_face_part]) =
    (active_preset.at(face_part_list[active_face_part]) + 1) % face_template.at(face_part_list[active_face_part]).size();
};
void changeFacePart() {
  active_face_part = (active_face_part + 1) % 3;
}

void toggleAnimation() {
  if (animation_active) {
    active_preset.at(EYES_KEY) = 0;
    active_preset.at(BLUSH_KEY) = 0;
    active_preset.at(MOUTH_KEY) = 0;

    prev_active_preset.at(EYES_KEY) = -1;
    prev_active_preset.at(BLUSH_KEY) = -1;
    prev_active_preset.at(MOUTH_KEY) = -1;    
  }

  animation_active = !animation_active;
};

void changeBrightness(const byte &);
void reduceBrightness() {
  if (brightness > 10) {
    changeBrightness(brightness - 10);
  }
};
void increaseBrightness() {
  if (brightness < 100) {
    changeBrightness(brightness + 10);
  }
};

// void toggleBLE() {
//   if (bleActivated) {
//     stopBLE();
//   } else {
//     startBLE();
//   }
// };

#endif