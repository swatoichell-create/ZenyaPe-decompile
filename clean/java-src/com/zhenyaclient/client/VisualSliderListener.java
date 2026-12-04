/*
 * ZhenyaClient 1.1.5 — читаемая копия декомпилированного кода.
 * Было: com.zhenyaclient.client.C0027H0
 * Стало: com.zhenyaclient.client.VisualSliderListener
 * Назначение: SeekBar визуальных настроек (круг касания, цвет удара)
 * Поведение не менялось, изменены только имена и оформление.
 */
package com.zhenyaclient.client;

import android.widget.SeekBar;
import android.widget.TextView;

public final class VisualSliderListener implements SeekBar.OnSeekBarChangeListener {

    public final int f80a;

    public final TextView f81b;

    public final ZhenyaFunctions f82c;

    public VisualSliderListener(ZhenyaFunctions zhenyaFunctions, TextView textView, int i) {
        this.f80a = i;
        this.f82c = zhenyaFunctions;
        this.f81b = textView;
    }

    private final void m25a(SeekBar seekBar) {
    }

    private final void m26b(SeekBar seekBar) {
    }

    private final void m27c(SeekBar seekBar) {
    }

    private final void m28d(SeekBar seekBar) {
    }

    private final void m29e(SeekBar seekBar) {
    }

    private final void m30f(SeekBar seekBar) {
    }

    private final void m31g(SeekBar seekBar) {
    }

    private final void m32h(SeekBar seekBar) {
    }

    private final void m33i(SeekBar seekBar) {
    }

    private final void m34j(SeekBar seekBar) {
    }

    @Override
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

    @Override
    public final void onStartTrackingTouch(SeekBar seekBar) {
        int i = this.f80a;
    }

    @Override
    public final void onStopTrackingTouch(SeekBar seekBar) {
        int i = this.f80a;
    }
}
