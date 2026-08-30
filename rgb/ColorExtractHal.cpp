#include <android-base/logging.h>
#include <android-base/properties.h>

extern "C" void astroidUpdateDominantColor(const char* color) {
    android::base::SetProperty(
        "persist.astroid.rgb.screen_color", color);
    LOG(INFO) << "ASTROID_RGB DominantColor=" << color;
}
