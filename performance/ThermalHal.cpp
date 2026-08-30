#include <android-base/properties.h>
#include <string>

extern "C" void astroidSetThermalMode(int mode) {
    if (mode < 0) mode = 0;
    if (mode > 4) mode = 4;

    android::base::SetProperty(
        "vendor.thermal.mode_type",
        std::to_string(mode)
    );
}
