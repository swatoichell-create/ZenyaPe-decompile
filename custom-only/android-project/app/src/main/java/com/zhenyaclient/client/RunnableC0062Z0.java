package com.zhenyaclient.client;

import android.app.Activity;
import android.content.Intent;
import android.net.Uri;

/* JADX INFO: renamed from: com.zhenyaclient.client.Z0 */
/* JADX INFO: loaded from: classes.dex */
public final /* synthetic */ class RunnableC0062Z0 implements Runnable {

    /* JADX INFO: renamed from: a */
    public final /* synthetic */ int f310a;

    /* JADX INFO: renamed from: b */
    public final /* synthetic */ Activity f311b;

    public /* synthetic */ RunnableC0062Z0(Activity activity, int i) {
        this.f310a = i;
        this.f311b = activity;
    }

    @Override // java.lang.Runnable
    public final void run() {
        switch (this.f310a) {
            case 0:
                Activity activity = this.f311b;
                try {
                    activity.startActivity(new Intent("android.intent.action.VIEW", Uri.parse(AbstractC0071c1.m178d())).addFlags(268435456));
                    break;
                } catch (Exception unused) {
                }
                AbstractC0071c1.m179e(activity);
                break;
            default:
                AbstractC0071c1.m179e(this.f311b);
                break;
        }
    }
}
