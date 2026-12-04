/*
 * ZhenyaClient 1.1.5 — читаемая копия декомпилированного кода.
 * Было: com.zhenyaclient.client.C0117y0
 * Стало: com.zhenyaclient.client.PercentSliderListener
 * Назначение: SeekBar процентных значений
 * Поведение не менялось, изменены только имена и оформление.
 */
package com.zhenyaclient.client;

import android.widget.SeekBar;
import android.widget.TextView;

public final class PercentSliderListener implements SeekBar.OnSeekBarChangeListener {

    public final String f613a;

    public final TextView f614b;

    public final String f615c;

    public final Runnable f616d;

    public final ZhenyaFunctions f617e;

    public PercentSliderListener(ZhenyaFunctions zhenyaFunctions, String str, TextView textView, String str2, ImportConfigTask runnableC0024G) {
        this.f617e = zhenyaFunctions;
        this.f613a = str;
        this.f614b = textView;
        this.f615c = str2;
        this.f616d = runnableC0024G;
    }

    @Override
    public final void onProgressChanged(SeekBar seekBar, int i, boolean z) {
        if (z) {
            ZhenyaFunctions zhenyaFunctions = this.f617e;
            zhenyaFunctions.f352d.edit().putFloat(this.f613a, i / 255.0f).apply();
            this.f614b.setText(this.f615c + ": " + i);
            this.f616d.run();
            zhenyaFunctions.m115i();
        }
    }

    @Override
    public final void onStartTrackingTouch(SeekBar seekBar) {
    }

    @Override
    public final void onStopTrackingTouch(SeekBar seekBar) {
    }
}
