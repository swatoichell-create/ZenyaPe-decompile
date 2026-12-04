package com.zhenyaclient.client;

import android.hardware.display.DisplayManager;
import android.os.SystemClock;

/* JADX INFO: renamed from: com.zhenyaclient.client.G0 */
/* JADX INFO: loaded from: classes.dex */
public final class C0025G0 implements DisplayManager.DisplayListener {

    /* JADX INFO: renamed from: a */
    public final /* synthetic */ ZhenyaFunctions f78a;

    public C0025G0(ZhenyaFunctions zhenyaFunctions) {
        this.f78a = zhenyaFunctions;
    }

    @Override // android.hardware.display.DisplayManager.DisplayListener
    public final void onDisplayAdded(int i) {
    }

    @Override // android.hardware.display.DisplayManager.DisplayListener
    public final void onDisplayChanged(int i) {
        if (i == 0) {
            ZhenyaFunctions zhenyaFunctions = this.f78a;
            if (zhenyaFunctions.f346a.isFinishing()) {
                return;
            }
            long jUptimeMillis = SystemClock.uptimeMillis();
            if (jUptimeMillis - zhenyaFunctions.f393x0 < 3000) {
                return;
            }
            zhenyaFunctions.f393x0 = jUptimeMillis;
            try {
                zhenyaFunctions.m107W();
            } catch (RuntimeException unused) {
            }
        }
    }

    @Override // android.hardware.display.DisplayManager.DisplayListener
    public final void onDisplayRemoved(int i) {
    }
}
