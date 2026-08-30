#include <android-base/logging.h>
#include <android-base/properties.h>
#include <string>

extern "C" void astroidSetDeadzone(int value) {
    android::base::SetProperty("persist.astroid.controller.deadzone",
                               std::to_string(value));
}

extern "C" void astroidSetTriggerSensitivity(int value) {
    android::base::SetProperty("persist.astroid.controller.trigger",
                               std::to_string(value));
}

extern "C" void astroidSetVibrationStrength(int value) {
    android::base::SetProperty("persist.astroid.controller.vibration",
                               std::to_string(value));
}

extern "C" void astroidSetGyroEnabled(bool enable) {
    android::base::SetProperty("persist.astroid.controller.gyro",
                               enable ? "1" : "0");
    LOG(INFO) << "ASTROID_CTRL Gyro=" << enable;
}
