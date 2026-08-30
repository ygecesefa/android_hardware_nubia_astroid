#include <android-base/logging.h>
#include <android-base/properties.h>
#include <string>

extern "C" void astroidEnableDts(bool enable) {
    android::base::SetProperty(
        "persist.astroid.audio.dts",
        enable ? "1" : "0");
}

extern "C" void astroidEnableGamingAudio(bool enable) {
    android::base::SetProperty(
        "persist.astroid.audio.gaming",
        enable ? "1" : "0");
}

extern "C" void astroidEnableRemotePlayAudio(bool enable) {
    android::base::SetProperty(
        "persist.astroid.audio.remoteplay",
        enable ? "1" : "0");
}

extern "C" void astroidSetSampleRate(int rate) {
    android::base::SetProperty(
        "persist.astroid.audio.sample_rate",
        std::to_string(rate));

    LOG(INFO) << "ASTROID_AUDIO SampleRate=" << rate;
}
