#include <android-base/logging.h>
#include <android-base/properties.h>

extern "C" void astroidAiPerformance(bool enable) {
    android::base::SetProperty(
        "persist.astroid.ai.performance",
        enable ? "1" : "0");
    LOG(INFO) << "ASTROID_AI Performance=" << enable;
}
