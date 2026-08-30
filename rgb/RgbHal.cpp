#include <android-base/logging.h>
#include <android-base/properties.h>
#include <string>

extern "C" void astroidSetRgbMode(int mode) {
    android::base::SetProperty(
        "persist.astroid.rgb.mode",
        std::to_string(mode));
    LOG(INFO) << "ASTROID_RGB Mode=" << mode;
}

extern "C" void astroidSetRgbBrightness(int value) {
    android::base::SetProperty(
        "persist.astroid.rgb.brightness",
        std::to_string(value));
}

extern "C" void astroidSetAmbientRgb(bool enable) {
    android::base::SetProperty(
        "persist.astroid.rgb.ambient",
        enable ? "1" : "0");
}

extern "C" void astroidSetMusicRgb(bool enable) {
    android::base::SetProperty(
        "persist.astroid.rgb.music",
        enable ? "1" : "0");
}
