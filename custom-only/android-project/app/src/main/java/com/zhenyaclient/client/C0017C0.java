package com.zhenyaclient.client;

import android.view.View;
import android.widget.SeekBar;
import java.util.function.ToIntFunction;

/* JADX INFO: renamed from: com.zhenyaclient.client.C0 */
/* JADX INFO: loaded from: classes.dex */
public final class C0017C0 implements SeekBar.OnSeekBarChangeListener {

    /* JADX INFO: renamed from: a */
    public final /* synthetic */ int[] f49a;

    /* JADX INFO: renamed from: b */
    public final /* synthetic */ String[] f50b;

    /* JADX INFO: renamed from: c */
    public final /* synthetic */ Runnable f51c;

    /* JADX INFO: renamed from: d */
    public final /* synthetic */ View[] f52d;

    /* JADX INFO: renamed from: e */
    public final /* synthetic */ ToIntFunction f53e;

    /* JADX INFO: renamed from: f */
    public final /* synthetic */ float[] f54f;

    /* JADX INFO: renamed from: g */
    public final /* synthetic */ int f55g;

    /* JADX INFO: renamed from: h */
    public final /* synthetic */ ToIntFunction f56h;

    /* JADX INFO: renamed from: i */
    public final /* synthetic */ int f57i;

    /* JADX INFO: renamed from: j */
    public final /* synthetic */ C0042P f58j;

    /* JADX INFO: renamed from: k */
    public final /* synthetic */ ZhenyaFunctions f59k;

    public C0017C0(ZhenyaFunctions zhenyaFunctions, int[] iArr, String[] strArr, RunnableC0044Q runnableC0044Q, View[] viewArr, C0026H c0026h, float[] fArr, int i, C0026H c0026h2, int i2, C0042P c0042p) {
        this.f59k = zhenyaFunctions;
        this.f49a = iArr;
        this.f50b = strArr;
        this.f51c = runnableC0044Q;
        this.f52d = viewArr;
        this.f53e = c0026h;
        this.f54f = fArr;
        this.f55g = i;
        this.f56h = c0026h2;
        this.f57i = i2;
        this.f58j = c0042p;
    }

    @Override // android.widget.SeekBar.OnSeekBarChangeListener
    public final void onProgressChanged(SeekBar seekBar, int i, boolean z) {
        int i2 = this.f49a[0];
        if (z) {
            String[] strArr = this.f50b;
            if (strArr[i2] == null) {
                return;
            }
            float f = (i + 50) / 100.0f;
            ZhenyaFunctions zhenyaFunctions = this.f59k;
            zhenyaFunctions.f352d.edit().putFloat((!zhenyaFunctions.f352d.getBoolean("hudLinked", true) || i2 < 4) ? strArr[i2] : "hud2S", f).apply();
            this.f51c.run();
            View view = this.f52d[i2];
            float fApplyAsInt = (this.f53e.applyAsInt(view) / 2.0f) + view.getX();
            float[] fArr = this.f54f;
            this.f58j.m40a(i2, (fApplyAsInt + fArr[0]) / this.f55g, (((this.f56h.applyAsInt(view) / 2.0f) + view.getY()) + fArr[1]) / this.f57i);
        }
    }

    @Override // android.widget.SeekBar.OnSeekBarChangeListener
    public final void onStartTrackingTouch(SeekBar seekBar) {
    }

    @Override // android.widget.SeekBar.OnSeekBarChangeListener
    public final void onStopTrackingTouch(SeekBar seekBar) {
    }
}
