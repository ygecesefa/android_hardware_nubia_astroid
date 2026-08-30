#include <android-base/properties.h>
#include <string>

extern "C" void astroidSetRemotePlayMode(bool enable) {
    android::base::SetProperty(
        "persist.astroid.remoteplay",
        enable ? "1" : "0"
    );
}

extern "C" void astroidSetMtu(int mtu) {
    android::base::SetProperty(
        "persist.astroid.network.mtu",
        std::to_string(mtu)
    );
}

extern "C" void astroidSetWifiPowerSave(bool enable) {
    android::base::SetProperty(
        "persist.astroid.network.wifi_power_save",
        enable ? "1" : "0");
}

extern "C" void astroidApplyRemotePlayNetwork() {
    android::base::SetProperty("persist.astroid.network.mtu", "1380");
    android::base::SetProperty("persist.astroid.network.wifi_power_save", "0");
    android::base::SetProperty("persist.astroid.remoteplay", "1");
}

extern "C" void astroidEnableRemotePlayOptimizer() {
    android::base::SetProperty("persist.astroid.remoteplay", "1");
    android::base::SetProperty("persist.astroid.network.mtu", "1380");
    android::base::SetProperty("persist.astroid.network.wifi_power_save", "0");
    android::base::SetProperty("vendor.thermal.mode_type", "4");
    android::base::SetProperty("persist.astroid.display.refresh_rate", "120");
    android::base::SetProperty("persist.astroid.display.touch_rate", "480");
}
