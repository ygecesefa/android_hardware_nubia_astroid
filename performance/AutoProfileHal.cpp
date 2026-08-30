#include <android-base/logging.h>
#include <android-base/properties.h>
#include <string>

extern "C" void astroidSetForegroundPackage(const char* pkg) {
    android::base::SetProperty(
        "persist.astroid.game.package",
        pkg);

    if (std::string(pkg) == "com.asobi.droid") {
        android::base::SetProperty("persist.astroid.game.profile", "REMOTEPLAY");
        LOG(INFO) << "ASTROID_PERF AutoProfile=REMOTEPLAY";
    }
}
