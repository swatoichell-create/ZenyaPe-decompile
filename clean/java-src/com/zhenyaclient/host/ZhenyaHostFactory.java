/*
 * ZhenyaClient 1.1.5 — читаемая копия декомпилированного кода.
 * Было: com.zhenyaclient.host.ZhenyaHostFactory
 * Стало: com.zhenyaclient.host.ZhenyaHostFactory
 * Назначение: AppComponentFactory: подмена активити Xbox/Facebook — имя из манифеста
 * Поведение не менялось, изменены только имена и оформление.
 */
package com.zhenyaclient.host;

import android.app.Activity;
import android.app.AppComponentFactory;
import android.app.Application;
import android.content.Intent;
import android.content.pm.ApplicationInfo;
import android.os.Process;
import android.util.Log;
import java.io.File;
import com.zhenyaclient.core.SecureAssets;
import com.zhenyaclient.core.XboxAuthStubActivity;
import com.zhenyaclient.core.ZhenyaApplication;
import com.zhenyaclient.core.GameClassLoader;

public final class ZhenyaHostFactory extends AppComponentFactory {

    public static volatile boolean f630a;

    @Override
    public final Activity instantiateActivity(ClassLoader classLoader, String str, Intent intent) {
        if (!f630a || (!str.startsWith("com.microsoft.xbox.") && !str.startsWith("com.microsoft.onlineid.") && !str.startsWith("com.microsoft.xboxtcui.") && !str.startsWith("com.facebook."))) {
            return super.instantiateActivity(classLoader, str, intent);
        }
        Log.i("ZhenyaHost", "Xbox/Microsoft sign-in is not available on 1.1.5: " + str + " skipped");
        return new XboxAuthStubActivity();
    }

    @Override
    public final Application instantiateApplication(ClassLoader classLoader, String str) {
        return f630a ? new ZhenyaApplication() : super.instantiateApplication(classLoader, str);
    }

    @Override
    public final ClassLoader instantiateClassLoader(ClassLoader classLoader, ApplicationInfo applicationInfo) {
        File file = new File(applicationInfo.dataDir, "files");
        boolean z = !(Process.is64Bit() ^ true) && SecureAssets.m8i().endsWith(":guest");
        if ((!(!Process.is64Bit()) || !SecureAssets.m8i().endsWith(":guest")) && !z) {
            return classLoader;
        }
        if (!SecureAssets.m9j(file)) {
            Log.w("ZhenyaHost", "game process started before the game was prepared");
            return classLoader;
        }
        f630a = true;
        if (z) {
            SecureAssets.f1b = true;
        }
        return new GameClassLoader(new File(SecureAssets.m10k(file), "base.apk").getPath(), SecureAssets.m4e(file).getPath(), classLoader, z ? SecureAssets.m6g(file, true).getPath() : null);
    }
}
