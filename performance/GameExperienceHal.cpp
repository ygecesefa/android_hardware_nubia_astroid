#include <android-base/logging.h>
#include <android-base/properties.h>
#include <string>

extern "C" void astroidApplyExperience(const char* profile) {
    std::string p(profile);
    android::base::SetProperty("persist.astroid.game.profile", profile);

    if (p == "REMOTEPLAY") {
        android::base::SetProperty("persist.astroid.network.mtu","1380");
        android::base::SetProperty("persist.astroid.fan.auto","1");
        android::base::SetProperty("persist.astroid.rgb.profile","ASOBI");
    } else if (p == "BEAST") {
        android::base::SetProperty("persist.astroid.fan.auto","1");
        android::base::SetProperty("persist.astroid.rgb.profile","PUBG");
    }

    LOG(INFO) << "ASTROID_EXP Profile=" << profile;
}
