package com.zhenyaclient.client;

import android.widget.Button;
import java.util.WeakHashMap;

/* JADX INFO: renamed from: com.zhenyaclient.client.C */
/* JADX INFO: loaded from: classes.dex */
public final /* synthetic */ class RunnableC0016C implements Runnable {

    /* JADX INFO: renamed from: a */
    public final /* synthetic */ int f46a;

    /* JADX INFO: renamed from: b */
    public final /* synthetic */ ZhenyaFunctions f47b;

    /* JADX INFO: renamed from: c */
    public final /* synthetic */ Button f48c;

    public /* synthetic */ RunnableC0016C(ZhenyaFunctions zhenyaFunctions, Button button, int i) {
        this.f46a = i;
        this.f47b = zhenyaFunctions;
        this.f48c = button;
    }

    @Override // java.lang.Runnable
    public final void run() {
        Button button = this.f48c;
        ZhenyaFunctions zhenyaFunctions = this.f47b;
        switch (this.f46a) {
            case 0:
                WeakHashMap weakHashMap = ZhenyaFunctions.f312B0;
                zhenyaFunctions.getClass();
                button.setEnabled(true);
                zhenyaFunctions.m117j0();
                break;
            default:
                AbstractC0069c.m171w(zhenyaFunctions.f346a.getApplicationContext());
                zhenyaFunctions.f354e.post(new RunnableC0016C(zhenyaFunctions, button, 0));
                break;
        }
    }
}
