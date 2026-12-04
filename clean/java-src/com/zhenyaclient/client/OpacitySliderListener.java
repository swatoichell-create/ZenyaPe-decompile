/*
 * ZhenyaClient 1.1.5 — читаемая копия декомпилированного кода.
 * Было: com.zhenyaclient.client.C0019D0
 * Стало: com.zhenyaclient.client.OpacitySliderListener
 * Назначение: SeekBar прозрачности
 * Поведение не менялось, изменены только имена и оформление.
 */
package com.zhenyaclient.client;

import android.widget.SeekBar;
import android.widget.TextView;
import java.io.Serializable;

public final class OpacitySliderListener implements SeekBar.OnSeekBarChangeListener {

    public final int f63a = 1;

    public final TextView f64b;

    public final ZhenyaFunctions f65c;

    public final Serializable f66d;

    public final Serializable f67e;

    public OpacitySliderListener(ZhenyaFunctions zhenyaFunctions, String str, TextView textView, String str2) {
        this.f65c = zhenyaFunctions;
        this.f66d = str;
        this.f64b = textView;
        this.f67e = str2;
    }

    private final void m21a(SeekBar seekBar) {
    }

    private final void m22b(SeekBar seekBar) {
    }

    private final void m23c(SeekBar seekBar) {
    }

    private final void m24d(SeekBar seekBar) {
    }

    @Override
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

    @Override
    public final void onStartTrackingTouch(SeekBar seekBar) {
        int i = this.f63a;
    }

    @Override
    public final void onStopTrackingTouch(SeekBar seekBar) {
        int i = this.f63a;
    }

    public OpacitySliderListener(ZhenyaFunctions zhenyaFunctions, int[] iArr, String[] strArr, TextView textView) {
        this.f65c = zhenyaFunctions;
        this.f66d = iArr;
        this.f67e = strArr;
        this.f64b = textView;
    }
}
