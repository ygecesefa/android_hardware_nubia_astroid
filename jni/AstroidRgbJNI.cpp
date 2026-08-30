#include <jni.h>

extern "C" void astroidSetRgbMode(int mode);
extern "C" void astroidSetRgbBrightness(int value);
extern "C" void astroidSetAmbientRgb(bool enable);
extern "C" void astroidSetMusicRgb(bool enable);

extern "C" JNIEXPORT void JNICALL
Java_com_astroid_settings_RgbActivity_astroidSetRgbMode(JNIEnv*, jobject, jint mode){ astroidSetRgbMode(mode); }

extern "C" JNIEXPORT void JNICALL
Java_com_astroid_settings_RgbActivity_astroidSetRgbBrightness(JNIEnv*, jobject, jint value){ astroidSetRgbBrightness(value); }

extern "C" JNIEXPORT void JNICALL
Java_com_astroid_settings_RgbActivity_astroidSetAmbientRgb(JNIEnv*, jobject, jboolean enable){ astroidSetAmbientRgb(enable); }

extern "C" JNIEXPORT void JNICALL
Java_com_astroid_settings_RgbActivity_astroidSetMusicRgb(JNIEnv*, jobject, jboolean enable){ astroidSetMusicRgb(enable); }
