/*
 * ZhenyaClient 1.1.5 — читаемая копия декомпилированного кода.
 * Было: com.zhenyaclient.host.NativeFeatures
 * Стало: com.zhenyaclient.host.NativeFeatures
 * Назначение: JNI-обёртка нативных фич хоста — имя закреплено
 * Поведение не менялось, изменены только имена и оформление.
 */
package com.zhenyaclient.host;

import android.os.Process;
import android.util.Log;
import java.io.File;
import com.zhenyaclient.core.SecureAssets;

public final class NativeFeatures {

    public static int f626a = -1;

    public static int m237a() {
        try {
            return nativeDebug();
        } catch (Throwable unused) {
            return 0;
        }
    }

    public static synchronized void m238b(File file, String str) {
        if (f626a >= 0) {
            return;
        }
        try {
            System.load(SecureAssets.m6g(file, false).getAbsolutePath());
            if (!nativeRelocateData(str)) {
                Log.e("ZhenyaHost", "game data path not relocated");
            }
            f626a = nativeInstall();
        } catch (Throwable th) {
            Log.e("ZhenyaHost", "native features unavailable", th);
            f626a = 0;
        }
        Log.i("ZhenyaClient", "Native features ready: mask=" + f626a + " mode=native32");
    }

    public static String m239c() {
        if (!Process.is64Bit()) {
            return "native32";
        }
        return SecureAssets.f1b ? "zhenyaruntime" : "not-started";
    }

    private static native int nativeDebug();

    private static native int nativeInstall();

    private static native boolean nativeRelocateData(String str);
}
