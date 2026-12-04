/*
 * ZhenyaClient 1.1.5 — читаемая копия декомпилированного кода.
 * Было: com.zhenyaclient.client.C0106t
 * Стало: com.zhenyaclient.client.InstallResultReceiver
 * Назначение: Приём результата установки APK
 * Поведение не менялось, изменены только имена и оформление.
 */
package com.zhenyaclient.client;

import android.app.Activity;
import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.os.Handler;
import java.io.File;

public final class InstallResultReceiver extends BroadcastReceiver {

    public final Activity f577a;

    public final Context f578b;

    public final File f579c;

    public final Runnable f580d;

    public final Runnable f581e;

    public InstallResultReceiver(Activity activity, Context context, File file, OpenUrlTask runnableC0062Z0, OpenUrlTask runnableC0062Z1) {
        this.f577a = activity;
        this.f578b = context;
        this.f579c = file;
        this.f580d = runnableC0062Z0;
        this.f581e = runnableC0062Z1;
    }

    @Override
    public final void onReceive(Context context, Intent intent) {
        int intExtra = intent.getIntExtra("android.content.pm.extra.STATUS", 1);
        final Activity activity = this.f577a;
        if (intExtra == -1) {
            Intent intent2 = (Intent) intent.getParcelableExtra("android.intent.extra.INTENT");
            if (intent2 != null) {
                try {
                    activity.startActivity(intent2.addFlags(268435456));
                    return;
                } catch (Exception unused) {
                    return;
                }
            }
            return;
        }
        try {
            this.f578b.unregisterReceiver(this);
        } catch (Exception unused2) {
        }
        if (intExtra == 0) {
            this.f579c.delete();
            return;
        }
        final String strM86g = intExtra == 3 ? ZhenyaFunctions.m86g("installation cancelled", "установка отменена") : String.valueOf(intent.getStringExtra("android.content.pm.extra.STATUS_MESSAGE"));
        Handler handler = RangedDownloader.f586a;
        final OpenUrlTask runnableC0062Z0 = (OpenUrlTask) this.f580d;
        final OpenUrlTask runnableC0062Z1 = (OpenUrlTask) this.f581e;
        handler.post(new Runnable() {
            @Override
            public final void run() {
                RangedDownloader.m227d(activity, strM86g, (OpenUrlTask) runnableC0062Z0, (OpenUrlTask) runnableC0062Z1);
            }
        });
    }
}
