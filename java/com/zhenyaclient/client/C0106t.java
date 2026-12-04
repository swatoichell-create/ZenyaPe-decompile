package com.zhenyaclient.client;

import android.app.Activity;
import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.os.Handler;
import java.io.File;

/* JADX INFO: renamed from: com.zhenyaclient.client.t */
/* JADX INFO: loaded from: classes.dex */
public final class C0106t extends BroadcastReceiver {

    /* JADX INFO: renamed from: a */
    public final /* synthetic */ Activity f577a;

    /* JADX INFO: renamed from: b */
    public final /* synthetic */ Context f578b;

    /* JADX INFO: renamed from: c */
    public final /* synthetic */ File f579c;

    /* JADX INFO: renamed from: d */
    public final /* synthetic */ Runnable f580d;

    /* JADX INFO: renamed from: e */
    public final /* synthetic */ Runnable f581e;

    public C0106t(Activity activity, Context context, File file, RunnableC0062Z0 runnableC0062Z0, RunnableC0062Z0 runnableC0062Z1) {
        this.f577a = activity;
        this.f578b = context;
        this.f579c = file;
        this.f580d = runnableC0062Z0;
        this.f581e = runnableC0062Z1;
    }

    @Override // android.content.BroadcastReceiver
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
        Handler handler = AbstractC0108u.f586a;
        final RunnableC0062Z0 runnableC0062Z0 = (RunnableC0062Z0) this.f580d;
        final RunnableC0062Z0 runnableC0062Z1 = (RunnableC0062Z0) this.f581e;
        handler.post(new Runnable() { // from class: com.zhenyaclient.client.s
            @Override // java.lang.Runnable
            public final void run() {
                AbstractC0108u.m227d(activity, strM86g, (RunnableC0062Z0) runnableC0062Z0, (RunnableC0062Z0) runnableC0062Z1);
            }
        });
    }
}
