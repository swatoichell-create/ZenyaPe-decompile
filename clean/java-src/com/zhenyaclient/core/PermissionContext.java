/*
 * ZhenyaClient 1.1.5 — читаемая копия декомпилированного кода.
 * Было: p000a.C0001b
 * Стало: com.zhenyaclient.core.PermissionContext
 * Назначение: ContextWrapper, подсовывающий разрешения игре
 * Поведение не менялось, изменены только имена и оформление.
 */
package com.zhenyaclient.core;

import android.content.BroadcastReceiver;
import android.content.ContextWrapper;
import android.content.Intent;
import android.content.IntentFilter;
import android.os.Build;
import android.os.Environment;
import android.os.Handler;
import android.os.Process;

public final class PermissionContext extends ContextWrapper {
    public static int m11a(int i) {
        return (Build.VERSION.SDK_INT >= 33 && (i & 6) == 0) ? i | 2 : i;
    }

    public static boolean m12b(String str) {
        return Build.VERSION.SDK_INT >= 30 && ("android.permission.WRITE_EXTERNAL_STORAGE".equals(str) || "android.permission.READ_EXTERNAL_STORAGE".equals(str)) && Environment.isExternalStorageManager();
    }

    @Override
    public final int checkPermission(String str, int i, int i2) {
        if (i2 == Process.myUid() && m12b(str)) {
            return 0;
        }
        return super.checkPermission(str, i, i2);
    }

    @Override
    public final int checkSelfPermission(String str) {
        if (m12b(str)) {
            return 0;
        }
        return super.checkSelfPermission(str);
    }

    @Override
    public final Intent registerReceiver(BroadcastReceiver broadcastReceiver, IntentFilter intentFilter) {
        return super.registerReceiver(broadcastReceiver, intentFilter, null, null, m11a(0));
    }

    @Override
    public final Intent registerReceiver(BroadcastReceiver broadcastReceiver, IntentFilter intentFilter, int i) {
        return super.registerReceiver(broadcastReceiver, intentFilter, null, null, m11a(i));
    }

    @Override
    public final Intent registerReceiver(BroadcastReceiver broadcastReceiver, IntentFilter intentFilter, String str, Handler handler) {
        return super.registerReceiver(broadcastReceiver, intentFilter, str, handler, m11a(0));
    }

    @Override
    public final Intent registerReceiver(BroadcastReceiver broadcastReceiver, IntentFilter intentFilter, String str, Handler handler, int i) {
        return super.registerReceiver(broadcastReceiver, intentFilter, str, handler, m11a(i));
    }
}
