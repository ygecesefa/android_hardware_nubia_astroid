#include <jni.h>

extern "C" void astroidSetDeadzone(int value);
extern "C" void astroidSetTriggerSensitivity(int value);
extern "C" void astroidSetVibrationStrength(int value);
extern "C" void astroidSetGyroEnabled(bool enable);

extern "C" JNIEXPORT void JNICALL
Java_com_astroid_settings_ControllerActivity_astroidSetDeadzone(JNIEnv*, jobject, jint v){ astroidSetDeadzone(v); }

extern "C" JNIEXPORT void JNICALL
Java_com_astroid_settings_ControllerActivity_astroidSetTriggerSensitivity(JNIEnv*, jobject, jint v){ astroidSetTriggerSensitivity(v); }

extern "C" JNIEXPORT void JNICALL
Java_com_astroid_settings_ControllerActivity_astroidSetVibrationStrength(JNIEnv*, jobject, jint v){ astroidSetVibrationStrength(v); }

extern "C" JNIEXPORT void JNICALL
Java_com_astroid_settings_ControllerActivity_astroidSetGyroEnabled(JNIEnv*, jobject, jboolean e){ astroidSetGyroEnabled(e); }
