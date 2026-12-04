package com.zhenyaclient.host;

import android.os.Process;
import android.util.Log;
import java.io.File;
import p000a.AbstractC0000a;

/* JADX INFO: loaded from: classes.dex */
public final class NativeFeatures {

    /* JADX INFO: renamed from: a */
    public static int f626a = -1;

    /* JADX INFO: renamed from: a */
    public static int m237a() {
        try {
            return nativeDebug();
        } catch (Throwable unused) {
            return 0;
        }
    }

    /* JADX INFO: renamed from: b */
    public static synchronized void m238b(File file, String str) {
        if (f626a >= 0) {
            return;
        }
        try {
            System.load(AbstractC0000a.m6g(file, false).getAbsolutePath());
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

    /* JADX INFO: renamed from: c */
    public static String m239c() {
        if (!Process.is64Bit()) {
            return "native32";
        }
        return AbstractC0000a.f1b ? "zhenyaruntime" : "not-started";
    }

    private static native int nativeDebug();

    private static native int nativeInstall();

    private static native boolean nativeRelocateData(String str);
}
