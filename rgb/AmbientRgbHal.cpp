#include <android-base/properties.h>
#include <string>

extern "C" void astroidAmbientRgbColor(const char* color) {
    android::base::SetProperty(
        "persist.astroid.rgb.ambient.color",
        color);
}
