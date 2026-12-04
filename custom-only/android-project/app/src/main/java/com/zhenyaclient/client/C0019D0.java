package com.zhenyaclient.client;

import android.widget.SeekBar;
import android.widget.TextView;
import java.io.Serializable;

/* JADX INFO: renamed from: com.zhenyaclient.client.D0 */
/* JADX INFO: loaded from: classes.dex */
public final class C0019D0 implements SeekBar.OnSeekBarChangeListener {

    /* JADX INFO: renamed from: a */
    public final /* synthetic */ int f63a = 1;

    /* JADX INFO: renamed from: b */
    public final /* synthetic */ TextView f64b;

    /* JADX INFO: renamed from: c */
    public final /* synthetic */ ZhenyaFunctions f65c;

    /* JADX INFO: renamed from: d */
    public final /* synthetic */ Serializable f66d;

    /* JADX INFO: renamed from: e */
    public final /* synthetic */ Serializable f67e;

    public C0019D0(ZhenyaFunctions zhenyaFunctions, String str, TextView textView, String str2) {
        this.f65c = zhenyaFunctions;
        this.f66d = str;
        this.f64b = textView;
        this.f67e = str2;
    }

    /* JADX INFO: renamed from: a */
    private final void m21a(SeekBar seekBar) {
    }

    /* JADX INFO: renamed from: b */
    private final void m22b(SeekBar seekBar) {
    }

    /* JADX INFO: renamed from: c */
    private final void m23c(SeekBar seekBar) {
    }

    /* JADX INFO: renamed from: d */
    private final void m24d(SeekBar seekBar) {
    }

    @Override // android.widget.SeekBar.OnSeekBarChangeListener
    public final void onProgressChanged(SeekBar seekBar, int i, boolean z) {
        switch (this.f63a) {
            case 0:
                int i2 = ((int[]) this.f66d)[0];
                if (z) {
                    String[] strArr = (String[]) this.f67e;
                    if (strArr[i2] != null) {
                        ZhenyaFunctions zhenyaFunctions = this.f65c;
                        zhenyaFunctions.f352d.edit().putFloat(strArr[i2], i / 100.0f).apply();
                        this.f64b.setText(ZhenyaFunctions.m86g("Opacity ", "Прозрачность ") + i + "%");
                        zhenyaFunctions.m115i();
                        break;
                    }
                }
                break;
            default:
                if (z) {
                    float f = (i + 5) / 20.0f;
                    ZhenyaFunctions zhenyaFunctions2 = this.f65c;
                    zhenyaFunctions2.f352d.edit().putFloat((String) this.f66d, f).apply();
                    this.f64b.setText(((String) this.f67e) + Math.round(f * 100.0f) + "%");
                    zhenyaFunctions2.m115i();
                    break;
                }
                break;
        }
    }

    @Override // android.widget.SeekBar.OnSeekBarChangeListener
    public final void onStartTrackingTouch(SeekBar seekBar) {
        int i = this.f63a;
    }

    @Override // android.widget.SeekBar.OnSeekBarChangeListener
    public final void onStopTrackingTouch(SeekBar seekBar) {
        int i = this.f63a;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public C0019D0(ZhenyaFunctions zhenyaFunctions, int[] iArr, String[] strArr, TextView textView) {
        this.f65c = zhenyaFunctions;
        this.f66d = iArr;
        this.f67e = strArr;
        this.f64b = textView;
    }
}
