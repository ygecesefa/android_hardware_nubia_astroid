#include <android-base/logging.h>
#include <android-base/properties.h>
#include <string>

extern "C" void astroidApplyGameProfile(const char* profile) {
    android::base::SetProperty("persist.astroid.game.profile", profile);
    LOG(INFO) << "ASTROID_PERF GameProfile=" << profile;
}
