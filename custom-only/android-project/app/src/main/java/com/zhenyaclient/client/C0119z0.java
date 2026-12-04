package com.zhenyaclient.client;

import android.widget.SeekBar;
import android.widget.TextView;

/* JADX INFO: renamed from: com.zhenyaclient.client.z0 */
/* JADX INFO: loaded from: classes.dex */
public final class C0119z0 implements SeekBar.OnSeekBarChangeListener {

    /* JADX INFO: renamed from: a */
    public final /* synthetic */ int f621a;

    /* JADX INFO: renamed from: b */
    public final /* synthetic */ SeekBar f622b;

    /* JADX INFO: renamed from: c */
    public final /* synthetic */ TextView f623c;

    /* JADX INFO: renamed from: d */
    public final /* synthetic */ TextView f624d;

    /* JADX INFO: renamed from: e */
    public final /* synthetic */ ZhenyaFunctions f625e;

    public /* synthetic */ C0119z0(ZhenyaFunctions zhenyaFunctions, SeekBar seekBar, TextView textView, TextView textView2, int i) {
        this.f621a = i;
        this.f625e = zhenyaFunctions;
        this.f622b = seekBar;
        this.f623c = textView;
        this.f624d = textView2;
    }

    /* JADX INFO: renamed from: a */
    private final void m233a(SeekBar seekBar) {
    }

    /* JADX INFO: renamed from: b */
    private final void m234b(SeekBar seekBar) {
    }

    /* JADX INFO: renamed from: c */
    private final void m235c(SeekBar seekBar) {
    }

    /* JADX INFO: renamed from: d */
    private final void m236d(SeekBar seekBar) {
    }

    @Override // android.widget.SeekBar.OnSeekBarChangeListener
    public final void onProgressChanged(SeekBar seekBar, int i, boolean z) {
        switch (this.f621a) {
            case 0:
                if (z) {
                    SeekBar seekBar2 = this.f622b;
                    int progress = seekBar2.getProgress() + 2;
                    int i2 = i + 2;
                    if (progress < i2) {
                        progress = Math.min(100, i2);
                        seekBar2.setProgress(progress - 2);
                        this.f623c.setText(ZhenyaFunctions.m86g("Far end: ", "Конец тумана: ") + progress + "%");
                    }
                    ZhenyaFunctions zhenyaFunctions = this.f625e;
                    zhenyaFunctions.f352d.edit().putFloat("fogNear", i / 100.0f).putFloat("fogFar", progress / 100.0f).apply();
                    this.f624d.setText(ZhenyaFunctions.m86g("Near start: ", "Начало тумана: ") + i + "%");
                    zhenyaFunctions.m115i();
                    break;
                }
                break;
            default:
                if (z) {
                    int i3 = i + 2;
                    SeekBar seekBar3 = this.f622b;
                    int progress2 = seekBar3.getProgress();
                    if (progress2 > i) {
                        progress2 = Math.max(0, i);
                        seekBar3.setProgress(progress2);
                        this.f623c.setText(ZhenyaFunctions.m86g("Near start: ", "Начало тумана: ") + progress2 + "%");
                    }
                    ZhenyaFunctions zhenyaFunctions2 = this.f625e;
                    zhenyaFunctions2.f352d.edit().putFloat("fogNear", progress2 / 100.0f).putFloat("fogFar", i3 / 100.0f).apply();
                    this.f624d.setText(ZhenyaFunctions.m86g("Far end: ", "Конец тумана: ") + i3 + "%");
                    zhenyaFunctions2.m115i();
                    break;
                }
                break;
        }
    }

    @Override // android.widget.SeekBar.OnSeekBarChangeListener
    public final void onStartTrackingTouch(SeekBar seekBar) {
        int i = this.f621a;
    }

    @Override // android.widget.SeekBar.OnSeekBarChangeListener
    public final void onStopTrackingTouch(SeekBar seekBar) {
        int i = this.f621a;
    }
}
