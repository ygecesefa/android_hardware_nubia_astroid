#include <jni.h>

extern "C" void astroidEnableDts(bool enable);
extern "C" void astroidEnableGamingAudio(bool enable);
extern "C" void astroidEnableRemotePlayAudio(bool enable);
extern "C" void astroidSetSampleRate(int rate);

extern "C"
JNIEXPORT void JNICALL
Java_com_astroid_settings_AudioActivity_astroidEnableDts(
    JNIEnv*, jobject, jboolean enable) {
    astroidEnableDts(enable);
}

extern "C"
JNIEXPORT void JNICALL
Java_com_astroid_settings_AudioActivity_astroidEnableGamingAudio(
    JNIEnv*, jobject, jboolean enable) {
    astroidEnableGamingAudio(enable);
}

extern "C"
JNIEXPORT void JNICALL
Java_com_astroid_settings_AudioActivity_astroidEnableRemotePlayAudio(
    JNIEnv*, jobject, jboolean enable) {
    astroidEnableRemotePlayAudio(enable);
}

extern "C"
JNIEXPORT void JNICALL
Java_com_astroid_settings_AudioActivity_astroidSetSampleRate(
    JNIEnv*, jobject, jint rate) {
    astroidSetSampleRate(rate);
}
