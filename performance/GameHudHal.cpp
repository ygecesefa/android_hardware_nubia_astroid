#include <android-base/properties.h>

extern "C" void astroidHudUpdate() {
    android::base::SetProperty("persist.astroid.hud.enabled","1");
    android::base::SetProperty(
        "persist.astroid.hud.profile",
        android::base::GetProperty("persist.astroid.game.profile","BALANCED"));
}
