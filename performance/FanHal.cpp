#include <android-base/logging.h>
#include <android-base/properties.h>
#include <fstream>
#include <string>

static bool writeNode(const char* path, const std::string& value) {
    std::ofstream f(path);
    if (!f.is_open()) return false;
    f << value;
    return true;
}

extern "C" bool astroidFanEnable(bool enable) {
    return writeNode("/sys/class/leds/fan/fan_enable", enable ? "1" : "0");
}

extern "C" bool astroidFanLevel(int level) {
    if (level < 0) level = 0;
    if (level > 4) level = 4;
    return writeNode("/sys/class/leds/fan/fan_speed_level", std::to_string(level));
}
extern "C" void astroidToggleFan(bool enable) {
    android::base::SetProperty(
        "persist.astroid.fan.manual",
        enable ? "1" : "0");
    LOG(INFO) << "ASTROID_PERF FanManual=" << enable;
}
