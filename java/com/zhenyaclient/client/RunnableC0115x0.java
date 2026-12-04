package com.zhenyaclient.client;

import android.app.Activity;
import java.util.WeakHashMap;

/* JADX INFO: renamed from: com.zhenyaclient.client.x0 */
/* JADX INFO: loaded from: classes.dex */
public final /* synthetic */ class RunnableC0115x0 implements Runnable {

    /* JADX INFO: renamed from: a */
    public final /* synthetic */ int f607a = 1;

    /* JADX INFO: renamed from: b */
    public final /* synthetic */ Activity f608b;

    /* JADX INFO: renamed from: c */
    public final /* synthetic */ ZhenyaFunctions f609c;

    public /* synthetic */ RunnableC0115x0(Activity activity, ZhenyaFunctions zhenyaFunctions) {
        this.f608b = activity;
        this.f609c = zhenyaFunctions;
    }

    @Override // java.lang.Runnable
    public final void run() {
        int iM170v = 0;
        ZhenyaFunctions zhenyaFunctions = this.f609c;
        Activity activity = this.f608b;
        switch (this.f607a) {
            case 0:
                WeakHashMap weakHashMap = ZhenyaFunctions.f312B0;
                zhenyaFunctions.getClass();
                try {
                    iM170v = AbstractC0069c.m170v(activity);
                    break;
                } catch (Throwable unused) {
                }
                zhenyaFunctions.f354e.post(new RunnableC0060Y0(zhenyaFunctions, iM170v, 1));
                break;
            default:
                WeakHashMap weakHashMap2 = ZhenyaFunctions.f312B0;
                AbstractC0069c.m171w(activity.getApplicationContext());
                zhenyaFunctions.f354e.post(new RunnableC0012A(zhenyaFunctions, 0));
                break;
        }
    }

    public /* synthetic */ RunnableC0115x0(ZhenyaFunctions zhenyaFunctions, Activity activity) {
        this.f609c = zhenyaFunctions;
        this.f608b = activity;
    }
}
