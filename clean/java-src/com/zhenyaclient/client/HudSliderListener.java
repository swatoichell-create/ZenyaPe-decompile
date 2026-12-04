/*
 * ZhenyaClient 1.1.5 — читаемая копия декомпилированного кода.
 * Было: com.zhenyaclient.client.C0017C0
 * Стало: com.zhenyaclient.client.HudSliderListener
 * Назначение: SeekBar размера/позиции HUD
 * Поведение не менялось, изменены только имена и оформление.
 */
package com.zhenyaclient.client;

import android.view.View;
import android.widget.SeekBar;
import java.util.function.ToIntFunction;

public final class HudSliderListener implements SeekBar.OnSeekBarChangeListener {

    public final int[] f49a;

    public final String[] f50b;

    public final Runnable f51c;

    public final View[] f52d;

    public final ToIntFunction f53e;

    public final float[] f54f;

    public final int f55g;

    public final ToIntFunction f56h;

    public final int f57i;

    public final HudLayoutController f58j;

    public final ZhenyaFunctions f59k;

    public HudSliderListener(ZhenyaFunctions zhenyaFunctions, int[] iArr, String[] strArr, RunnableC0044Q runnableC0044Q, View[] viewArr, C0026H c0026h, float[] fArr, int i, C0026H c0026h2, int i2, HudLayoutController c0042p) {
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

    @Override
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

    @Override
    public final void onStartTrackingTouch(SeekBar seekBar) {
    }

    @Override
    public final void onStopTrackingTouch(SeekBar seekBar) {
    }
}
