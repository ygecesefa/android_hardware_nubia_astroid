#include <jni.h>
extern "C" void astroidToggleFan(bool enable);

extern "C" JNIEXPORT void JNICALL
Java_com_astroid_settings_PerformanceActivity_astroidToggleFan(
    JNIEnv*, jobject, jboolean enable) {
    astroidToggleFan(enable);
}
