#include <jni.h>

extern "C" void astroidSetThermalMode(int mode);
extern "C" bool astroidFanEnable(bool enable);
extern "C" bool astroidFanLevel(int level);

extern "C"
JNIEXPORT void JNICALL
Java_com_astroid_settings_PerformanceActivity_astroidSetThermalMode(
    JNIEnv*, jobject, jint mode) {
    astroidSetThermalMode(mode);
}

extern "C"
JNIEXPORT jboolean JNICALL
Java_com_astroid_settings_PerformanceActivity_astroidFanEnable(
    JNIEnv*, jobject, jboolean enable) {
    return astroidFanEnable(enable);
}

extern "C"
JNIEXPORT jboolean JNICALL
Java_com_astroid_settings_PerformanceActivity_astroidFanLevel(
    JNIEnv*, jobject, jint level) {
    return astroidFanLevel(level);
}
