#include <android-base/logging.h>
#include <android-base/properties.h>
#include <string>

extern "C" void astroidSetRefreshRate(int hz) {
    android::base::SetProperty(
        "persist.astroid.display.refresh_rate",
        std::to_string(hz));
}

extern "C" void astroidSetAdaptiveRefresh(bool enable) {
    android::base::SetProperty(
        "persist.astroid.display.adaptive",
        enable ? "1" : "0");
}

extern "C" void astroidSetFpsOverride(bool enable) {
    android::base::SetProperty(
        "persist.astroid.display.fps_override",
        enable ? "1" : "0");
}

extern "C" void astroidSetTouchRate(int hz) {
    android::base::SetProperty(
        "persist.astroid.display.touch_rate",
        std::to_string(hz));
}

extern "C" void astroidApplyDisplayDefaults() {
    astroidSetAdaptiveRefresh(true);
    astroidSetRefreshRate(165);
    astroidSetTouchRate(480);
    astroidSetFpsOverride(false);
}

extern "C" void astroidLogRefresh(int hz) {
    LOG(INFO) << "ASTROID_PERF RefreshRate=" << hz;
}
