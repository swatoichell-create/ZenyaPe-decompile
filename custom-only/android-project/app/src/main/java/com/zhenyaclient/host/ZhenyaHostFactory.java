package com.zhenyaclient.host;

import android.app.Activity;
import android.app.AppComponentFactory;
import android.app.Application;
import android.content.Intent;
import android.content.pm.ApplicationInfo;
import android.os.Process;
import android.util.Log;
import java.io.File;
import p000a.AbstractC0000a;
import p000a.ActivityC0010k;
import p000a.ApplicationC0009j;
import p000a.C0011l;

/* JADX INFO: loaded from: classes.dex */
public final class ZhenyaHostFactory extends AppComponentFactory {

    /* JADX INFO: renamed from: a */
    public static volatile boolean f630a;

    @Override // android.app.AppComponentFactory
    public final Activity instantiateActivity(ClassLoader classLoader, String str, Intent intent) {
        if (!f630a || (!str.startsWith("com.microsoft.xbox.") && !str.startsWith("com.microsoft.onlineid.") && !str.startsWith("com.microsoft.xboxtcui.") && !str.startsWith("com.facebook."))) {
            return super.instantiateActivity(classLoader, str, intent);
        }
        Log.i("ZhenyaHost", "Xbox/Microsoft sign-in is not available on 1.1.5: " + str + " skipped");
        return new ActivityC0010k();
    }

    @Override // android.app.AppComponentFactory
    public final Application instantiateApplication(ClassLoader classLoader, String str) {
        return f630a ? new ApplicationC0009j() : super.instantiateApplication(classLoader, str);
    }

    @Override // android.app.AppComponentFactory
    public final ClassLoader instantiateClassLoader(ClassLoader classLoader, ApplicationInfo applicationInfo) {
        File file = new File(applicationInfo.dataDir, "files");
        boolean z = !(Process.is64Bit() ^ true) && AbstractC0000a.m8i().endsWith(":guest");
        if ((!(!Process.is64Bit()) || !AbstractC0000a.m8i().endsWith(":guest")) && !z) {
            return classLoader;
        }
        if (!AbstractC0000a.m9j(file)) {
            Log.w("ZhenyaHost", "game process started before the game was prepared");
            return classLoader;
        }
        f630a = true;
        if (z) {
            AbstractC0000a.f1b = true;
        }
        return new C0011l(new File(AbstractC0000a.m10k(file), "base.apk").getPath(), AbstractC0000a.m4e(file).getPath(), classLoader, z ? AbstractC0000a.m6g(file, true).getPath() : null);
    }
}
