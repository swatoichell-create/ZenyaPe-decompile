/*
 * ZhenyaClient 1.1.5 — читаемая копия декомпилированного кода.
 * Было: com.zhenyaclient.client.AbstractC0071c1
 * Стало: com.zhenyaclient.client.UpdateChannel
 * Назначение: Канал обновлений: базовый URL, getprop debug.zc.update_from, сравнение хостов
 * Поведение не менялось, изменены только имена и оформление.
 */
package com.zhenyaclient.client;

import android.app.Activity;
import android.os.Handler;
import android.os.Looper;
import android.os.SystemClock;
import java.io.BufferedReader;
import java.io.InputStreamReader;

public abstract class UpdateChannel {

    public static String f448a = "https://downloads-eu.zhenyape.ru";

    public static String f449b = "";

    public static String f450c = "";

    public static long f451d;

    public static boolean f453f;

    public static boolean f454g;

    public static boolean f455h;

    public static boolean f456i;

    public static long f457j;

    public static int f458k;

    public static int f459l;

    public static boolean f460m;

    public static boolean f461n;

    public static final Handler f452e = new Handler(Looper.getMainLooper());

    public static int f462o = -1;

    public static void m175a(boolean z) {
        if (f453f) {
            if (z) {
                f454g = true;
                return;
            }
            return;
        }
        long jElapsedRealtime = SystemClock.elapsedRealtime();
        if (f456i && jElapsedRealtime - f457j < 30000) {
            if (z) {
                f454g = true;
                f455h = true;
                return;
            }
            return;
        }
        f456i = true;
        f457j = jElapsedRealtime;
        f454g = z;
        f455h = false;
        f453f = true;
        Thread thread = new Thread(new CatalogFetchTask(2), "zhenya-update");
        thread.setDaemon(true);
        thread.start();
    }

    public static int m176b() {
        if (f462o < 0) {
            f462o = 173;
            try {
                BufferedReader bufferedReader = new BufferedReader(new InputStreamReader(Runtime.getRuntime().exec(new String[]{"getprop", "debug.zc.update_from"}).getInputStream()));
                try {
                    String line = bufferedReader.readLine();
                    if (line != null && line.trim().matches("[0-9]{1,3}")) {
                        f462o = Integer.parseInt(line.trim());
                    }
                    bufferedReader.close();
                } catch (Throwable th) {
                    try {
                        bufferedReader.close();
                    } catch (Throwable th2) {
                        th.addSuppressed(th2);
                    }
                    throw th;
                }
            } catch (Exception unused) {
            }
        }
        return f462o;
    }

    public static int m177c(Object obj) {
        if (!(obj instanceof Number)) {
            return 0;
        }
        double dDoubleValue = ((Number) obj).doubleValue();
        if (dDoubleValue < 1.0d || dDoubleValue > 999999.0d || dDoubleValue != Math.floor(dDoubleValue)) {
            return 0;
        }
        return (int) dDoubleValue;
    }

    public static String m178d() {
        int iM176b = m176b();
        int i = f458k;
        String str = f449b;
        String str2 = f448a;
        boolean z = "https://downloads-eu.zhenyape.ru".equals(str2) || "https://presence.zhenyape.ru".equals(str2);
        if (i <= iM176b || str == null || !str.matches("[0-9]{1,3}\\.[0-9]{1,3}") || !z) {
            return "https://downloads-eu.zhenyape.ru/#android";
        }
        return str2 + "/android/files/ZhenyaClient1.1.5-v" + str + ".apk";
    }

    public static void m179e(Activity activity) {
        try {
            activity.finishAffinity();
        } catch (Exception unused) {
        }
        f452e.postDelayed(new CatalogFetchTask(3), 600L);
    }
}
