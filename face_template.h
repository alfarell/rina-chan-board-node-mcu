#define EYES_KEY "eyes"
#define BLUSH_KEY "blush"
#define MOUTH_KEY "mouth"

struct facedata {
  const std::string &name;
  const std::vector<byte> &data;
  const bool with_blush;
};

// struct facetemplate {
//   const std::string &name;
//   const std::vector<facedata> &data;
// };

const std::vector<facedata> &eyes_preset = {
  { "normal",
    { 86, 85, 90, 97, 98, 89, 101, 102, 122, 121, 125, 126, 134, 133, 137, 138 },
    true },
  { "normal-spark",
    { 86, 85, 90, 97, 98, 89, 101, 102, 122, 121, 125, 126, 134, 133, 137, 138, 108, 115 },
    true },
  { "relax",
    { 87, 86, 85, 84, 92, 136, 137, 138, 139, 131 },
    true },
  { "cheerful",
    { 83, 84, 90, 89, 99, 101, 102, 108, 107, 116, 115, 122, 121, 124, 134, 133, 139, 140 },
    true },
  { "sad",
    { 124, 135, 122, 121, 134, 133, 127, 132, 138, 137, 139, 145, 126, 143, 151, 99, 101, 102, 97, 96, 91, 90, 85, 86, 88, 89 },
    false },
  { "amazed",
    { 102, 97, 98, 88, 89, 90, 96, 91, 85, 86, 101, 135, 125, 122, 121, 126, 134, 133, 127, 132, 137, 138 },
    true },
  { "evil",
    { 91, 90, 89, 85, 134, 133, 135, 126, 132, 138, 137, 88, 97, 86, 96, 127 },
    true },
  { "wink-left",
    { 122, 121, 125, 126, 134, 133, 137, 138, 104, 103, 97, 98, 88, 86, 85, 79, 80 },
    true },
  { "wink-right",
    { 102, 101, 97, 98, 90, 89, 85, 86, 119, 120, 126, 125, 135, 137, 138, 144, 143 },
    true },
  { "confused",
    { 102, 97, 109, 90, 123, 113, 114, 115, 119, 128, 132, 138, 85, 124, 145, 53, 66, 78 },
    false },
};

const std::vector<facedata> &blush_preset = {
  { "blush-small", { 53, 51, 66, 68 } },
  { "blush-mirror", { 72, 68, 74, 66, 149, 53, 151, 51 } },
  { "blush-parallel-left", { 72, 68, 74, 66, 150, 54, 152, 52 } },
  { "blush-parallel-right", { 149, 53, 151, 51, 73, 65, 71, 67 } },
};

const std::vector<facedata> &mouth_preset = {
  { "a", { 41, 38, 21, 17, 3, 42, 43, 44, 45, 46, 47, 48, 4, 5, 6, 12, 28, 31 } },
  { "i", { 39, 20, 18, 17, 16, 15, 14, 13, 12, 11, 29, 30, 38, 37, 36, 34, 35, 33, 32, 31 } },
  { "u", { 15, 14, 23, 26, 33, 36, 44, 45 } },
  { "e", { 16, 15, 14, 13, 37, 36, 34, 35, 33, 32, 38, 21, 17, 31, 28, 12 } },
  { "o", { 4, 16, 5, 13, 27, 22, 37, 43, 44, 45, 46, 32 } },
  { "wide-smile-upper", { 40, 38, 22, 23, 24, 25, 26, 27, 31, 49 } },
  { "wide-smile-lower", { 39, 21, 17, 16, 15, 14, 13, 12, 28, 30 } },
  { "happy", { 41, 42, 43, 44, 45, 46, 47, 48, 38, 22, 16, 4, 5, 13, 27, 31 } },
  { "pout", { 22, 27, 37, 32, 18, 42, 63, 36, 35, 34, 33, 47, 56, 11 } },
  { "frown", { 21, 37, 36, 24, 25, 33, 32, 28 } },
  { "sad-upper", { 21, 36, 33, 32, 28, 37, 35, 34 } },
  { "sad-lower", { 18, 22, 23, 24, 25, 26, 27, 11 } },
  { "scream", { 40, 39, 19, 20, 1, 2, 3, 15, 14, 6, 7, 8, 10, 29, 30, 49, 56, 57, 58, 45, 44, 61, 62, 63 } },
};

const std::map<const std::string, const std::vector<facedata> &> &face_template = {
  {
    EYES_KEY,
    eyes_preset,
  },
  {
    BLUSH_KEY,
    blush_preset,
  },
  {
    MOUTH_KEY,
    mouth_preset,
  },
};

  // std::vector<presetdata>::const_iterator find_preset = std::find_if(
  //   preset_list.begin(),
  //   preset_list.end(),
  //   [](const presetdata &preset) -> bool {
  //     return preset.name == "eyes";
  //   });