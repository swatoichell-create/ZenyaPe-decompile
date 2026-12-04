/*
 * ZhenyaClient 1.1.5 — читаемая копия декомпилированного кода.
 * Было: com.zhenyaclient.client.C0077e1
 * Стало: com.zhenyaclient.client.XperiaProfileSession
 * Назначение: Сессия root-скрипта профиля: stdin/stdout, tick
 * Поведение не менялось, изменены только имена и оформление.
 */
package com.zhenyaclient.client;

import android.content.Context;
import android.os.Build;
import android.util.Log;
import java.nio.charset.StandardCharsets;

public final class XperiaProfileSession {

    public static final byte[] f470g = "tick\n".getBytes(StandardCharsets.US_ASCII);

    public final Context f471a;

    public boolean f472b;

    public int f473c;

    public int f474d;

    public XperiaCpuProfileThread f475e;

    public volatile String f476f = "OFF";

    public XperiaProfileSession(Context context) {
        this.f471a = context.getApplicationContext();
    }

    public static boolean m196b() {
        return Build.VERSION.SDK_INT == 31 && "XQ-BQ72".equals(Build.MODEL) && "SM8350".equals(Build.SOC_MODEL);
    }

    public final void m197a(String str) {
        this.f476f = str;
        Log.i("ZhenyaXperia", "CPU profile ".concat(str));
    }
}
