package com.zhenyaclient.client;

import android.app.Activity;
import android.os.Handler;
import android.os.Looper;
import android.os.SystemClock;
import java.io.BufferedReader;
import java.io.InputStreamReader;

/* JADX INFO: renamed from: com.zhenyaclient.client.c1 */
/* JADX INFO: loaded from: classes.dex */
public abstract class AbstractC0071c1 {

    /* JADX INFO: renamed from: a */
    public static String f448a = "https://downloads-eu.zhenyape.ru";

    /* JADX INFO: renamed from: b */
    public static String f449b = "";

    /* JADX INFO: renamed from: c */
    public static String f450c = "";

    /* JADX INFO: renamed from: d */
    public static long f451d;

    /* JADX INFO: renamed from: f */
    public static boolean f453f;

    /* JADX INFO: renamed from: g */
    public static boolean f454g;

    /* JADX INFO: renamed from: h */
    public static boolean f455h;

    /* JADX INFO: renamed from: i */
    public static boolean f456i;

    /* JADX INFO: renamed from: j */
    public static long f457j;

    /* JADX INFO: renamed from: k */
    public static int f458k;

    /* JADX INFO: renamed from: l */
    public static int f459l;

    /* JADX INFO: renamed from: m */
    public static boolean f460m;

    /* JADX INFO: renamed from: n */
    public static boolean f461n;

    /* JADX INFO: renamed from: e */
    public static final Handler f452e = new Handler(Looper.getMainLooper());

    /* JADX INFO: renamed from: o */
    public static int f462o = -1;

    /* JADX INFO: renamed from: a */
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
        Thread thread = new Thread(new RunnableC0096o(2), "zhenya-update");
        thread.setDaemon(true);
        thread.start();
    }

    /* JADX INFO: renamed from: b */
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

    /* JADX INFO: renamed from: c */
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

    /* JADX INFO: renamed from: d */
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

    /* JADX INFO: renamed from: e */
    public static void m179e(Activity activity) {
        try {
            activity.finishAffinity();
        } catch (Exception unused) {
        }
        f452e.postDelayed(new RunnableC0096o(3), 600L);
    }
}
