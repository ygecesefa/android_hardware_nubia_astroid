#include <android-base/logging.h>
#include <android-base/properties.h>

extern "C" void astroidEnableScreenSync(bool enable) {
    android::base::SetProperty(
        "persist.astroid.rgb.screensync",
        enable ? "1" : "0");
    LOG(INFO) << "ASTROID_RGB ScreenSync=" << enable;
}
