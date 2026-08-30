#include <android-base/logging.h>
#include <android-base/properties.h>
#include <string>

extern "C" void astroidGameStarted(const char* pkg) {
    android::base::SetProperty("persist.astroid.game.package", pkg);

    std::string p(pkg);

    if (p == "com.asobi.droid") {
        android::base::SetProperty("persist.astroid.game.profile","REMOTEPLAY");
        android::base::SetProperty("vendor.thermal.mode_type","4");
        android::base::SetProperty("persist.astroid.display.refresh_rate","120");
        android::base::SetProperty("persist.astroid.display.touch_rate","480");
        android::base::SetProperty("persist.astroid.network.mtu","1380");
        LOG(INFO) << "ASTROID_PERF GameDaemon=REMOTEPLAY";
    }

    if (p == "com.tencent.ig") {
        android::base::SetProperty("persist.astroid.game.profile","BEAST");
        android::base::SetProperty("vendor.thermal.mode_type","3");
        android::base::SetProperty("persist.astroid.display.refresh_rate","165");
        android::base::SetProperty("persist.astroid.display.touch_rate","720");
        LOG(INFO) << "ASTROID_PERF GameDaemon=BEAST";
    }
}
