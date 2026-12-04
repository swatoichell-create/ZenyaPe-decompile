package com.zhenyaclient.client;

import android.widget.SeekBar;
import android.widget.TextView;

/* JADX INFO: renamed from: com.zhenyaclient.client.H0 */
/* JADX INFO: loaded from: classes.dex */
public final class C0027H0 implements SeekBar.OnSeekBarChangeListener {

    /* JADX INFO: renamed from: a */
    public final /* synthetic */ int f80a;

    /* JADX INFO: renamed from: b */
    public final /* synthetic */ TextView f81b;

    /* JADX INFO: renamed from: c */
    public final /* synthetic */ ZhenyaFunctions f82c;

    public /* synthetic */ C0027H0(ZhenyaFunctions zhenyaFunctions, TextView textView, int i) {
        this.f80a = i;
        this.f82c = zhenyaFunctions;
        this.f81b = textView;
    }

    /* JADX INFO: renamed from: a */
    private final void m25a(SeekBar seekBar) {
    }

    /* JADX INFO: renamed from: b */
    private final void m26b(SeekBar seekBar) {
    }

    /* JADX INFO: renamed from: c */
    private final void m27c(SeekBar seekBar) {
    }

    /* JADX INFO: renamed from: d */
    private final void m28d(SeekBar seekBar) {
    }

    /* JADX INFO: renamed from: e */
    private final void m29e(SeekBar seekBar) {
    }

    /* JADX INFO: renamed from: f */
    private final void m30f(SeekBar seekBar) {
    }

    /* JADX INFO: renamed from: g */
    private final void m31g(SeekBar seekBar) {
    }

    /* JADX INFO: renamed from: h */
    private final void m32h(SeekBar seekBar) {
    }

    /* JADX INFO: renamed from: i */
    private final void m33i(SeekBar seekBar) {
    }

    /* JADX INFO: renamed from: j */
    private final void m34j(SeekBar seekBar) {
    }

    @Override // android.widget.SeekBar.OnSeekBarChangeListener
    public final void onProgressChanged(SeekBar seekBar, int i, boolean z) {
        String str;
        switch (this.f80a) {
            case 0:
                if (z) {
                    int i2 = i + 10;
                    ZhenyaFunctions zhenyaFunctions = this.f82c;
                    zhenyaFunctions.f352d.edit().putFloat("hitAlpha", i2 / 100.0f).apply();
                    this.f81b.setText(ZhenyaFunctions.m86g("Opacity: ", "Прозрачность: ") + i2 + "%");
                    zhenyaFunctions.m115i();
                    break;
                }
                break;
            case 1:
                if (z) {
                    int i3 = i + 50;
                    ZhenyaFunctions zhenyaFunctions2 = this.f82c;
                    zhenyaFunctions2.f352d.edit().putFloat("circle", i3 / 100.0f).apply();
                    this.f81b.setText(ZhenyaFunctions.m86g("Touch circle: ", "Круг касания: ") + i3 + "%");
                    zhenyaFunctions2.m115i();
                    break;
                }
                break;
            case 2:
                if (z) {
                    ZhenyaFunctions zhenyaFunctions3 = this.f82c;
                    int i4 = i + 1;
                    zhenyaFunctions3.f352d.edit().putFloat("rapidGain", i4 / 100.0f).apply();
                    this.f81b.setText(ZhenyaFunctions.m86g("Turn speed: ", "Скорость поворота: ") + i4);
                    zhenyaFunctions3.m115i();
                    break;
                }
                break;
            case 3:
                if (z) {
                    ZhenyaFunctions zhenyaFunctions4 = this.f82c;
                    zhenyaFunctions4.f352d.edit().putFloat("rapidSmoothV2", i / 100.0f).apply();
                    String strM86g = ZhenyaFunctions.m86g("Smoothing: ", "Сглаживание: ");
                    if (i == 0) {
                        str = "0%";
                    } else {
                        str = i + "%";
                    }
                    this.f81b.setText(strM86g + str);
                    zhenyaFunctions4.m115i();
                    break;
                }
                break;
            default:
                if (z) {
                    int i5 = i * 100;
                    ZhenyaFunctions zhenyaFunctions5 = this.f82c;
                    zhenyaFunctions5.f352d.edit().putFloat("timeTicks", i5).apply();
                    this.f81b.setText(ZhenyaFunctions.m86g("Time: ", "Время: ") + ZhenyaFunctions.m72H(i5));
                    zhenyaFunctions5.m115i();
                    break;
                }
                break;
        }
    }

    @Override // android.widget.SeekBar.OnSeekBarChangeListener
    public final void onStartTrackingTouch(SeekBar seekBar) {
        int i = this.f80a;
    }

    @Override // android.widget.SeekBar.OnSeekBarChangeListener
    public final void onStopTrackingTouch(SeekBar seekBar) {
        int i = this.f80a;
    }
}
