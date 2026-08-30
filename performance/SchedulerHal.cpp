#include <android-base/logging.h>
#include <android-base/properties.h>

extern "C" void astroidEnableAutoScheduler(bool enable) {
    android::base::SetProperty(
        "persist.astroid.scheduler.auto",
        enable ? "1" : "0");
    LOG(INFO) << "ASTROID_PERF AutoScheduler=" << enable;
}
