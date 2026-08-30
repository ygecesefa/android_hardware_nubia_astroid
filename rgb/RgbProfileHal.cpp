#include <android-base/logging.h>
#include <android-base/properties.h>
#include <string>

extern "C" void astroidApplyRgbProfile(const char* pkg) {
    std::string p(pkg);

    if (p == "com.asobi.droid")
        android::base::SetProperty("persist.astroid.rgb.profile","ASOBI");
    else if (p == "com.tencent.ig")
        android::base::SetProperty("persist.astroid.rgb.profile","PUBG");
    else if (p == "com.activision.callofduty.shooter")
        android::base::SetProperty("persist.astroid.rgb.profile","CODM");

    LOG(INFO) << "ASTROID_RGB Profile=" << p;
}
