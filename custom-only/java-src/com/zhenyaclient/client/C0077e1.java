package com.zhenyaclient.client;

import android.content.Context;
import android.os.Build;
import android.util.Log;
import java.nio.charset.StandardCharsets;

/* JADX INFO: renamed from: com.zhenyaclient.client.e1 */
/* JADX INFO: loaded from: classes.dex */
public final class C0077e1 {

    /* JADX INFO: renamed from: g */
    public static final byte[] f470g = "tick\n".getBytes(StandardCharsets.US_ASCII);

    /* JADX INFO: renamed from: a */
    public final Context f471a;

    /* JADX INFO: renamed from: b */
    public boolean f472b;

    /* JADX INFO: renamed from: c */
    public int f473c;

    /* JADX INFO: renamed from: d */
    public int f474d;

    /* JADX INFO: renamed from: e */
    public C0074d1 f475e;

    /* JADX INFO: renamed from: f */
    public volatile String f476f = "OFF";

    public C0077e1(Context context) {
        this.f471a = context.getApplicationContext();
    }

    /* JADX INFO: renamed from: b */
    public static boolean m196b() {
        return Build.VERSION.SDK_INT == 31 && "XQ-BQ72".equals(Build.MODEL) && "SM8350".equals(Build.SOC_MODEL);
    }

    /* JADX INFO: renamed from: a */
    public final void m197a(String str) {
        this.f476f = str;
        Log.i("ZhenyaXperia", "CPU profile ".concat(str));
    }
}
