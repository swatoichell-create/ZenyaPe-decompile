package com.zhenyaclient.client;

import android.widget.SeekBar;
import android.widget.TextView;

/* JADX INFO: renamed from: com.zhenyaclient.client.y0 */
/* JADX INFO: loaded from: classes.dex */
public final class C0117y0 implements SeekBar.OnSeekBarChangeListener {

    /* JADX INFO: renamed from: a */
    public final /* synthetic */ String f613a;

    /* JADX INFO: renamed from: b */
    public final /* synthetic */ TextView f614b;

    /* JADX INFO: renamed from: c */
    public final /* synthetic */ String f615c;

    /* JADX INFO: renamed from: d */
    public final /* synthetic */ Runnable f616d;

    /* JADX INFO: renamed from: e */
    public final /* synthetic */ ZhenyaFunctions f617e;

    public C0117y0(ZhenyaFunctions zhenyaFunctions, String str, TextView textView, String str2, RunnableC0024G runnableC0024G) {
        this.f617e = zhenyaFunctions;
        this.f613a = str;
        this.f614b = textView;
        this.f615c = str2;
        this.f616d = runnableC0024G;
    }

    @Override // android.widget.SeekBar.OnSeekBarChangeListener
    public final void onProgressChanged(SeekBar seekBar, int i, boolean z) {
        if (z) {
            ZhenyaFunctions zhenyaFunctions = this.f617e;
            zhenyaFunctions.f352d.edit().putFloat(this.f613a, i / 255.0f).apply();
            this.f614b.setText(this.f615c + ": " + i);
            this.f616d.run();
            zhenyaFunctions.m115i();
        }
    }

    @Override // android.widget.SeekBar.OnSeekBarChangeListener
    public final void onStartTrackingTouch(SeekBar seekBar) {
    }

    @Override // android.widget.SeekBar.OnSeekBarChangeListener
    public final void onStopTrackingTouch(SeekBar seekBar) {
    }
}
