/*
 * ZhenyaClient 1.1.5 — читаемая копия декомпилированного кода.
 * Было: com.zhenyaclient.client.C0015B0
 * Стало: com.zhenyaclient.client.LayoutSliderListener
 * Назначение: SeekBar редактора раскладки HUD
 * Поведение не менялось, изменены только имена и оформление.
 */
package com.zhenyaclient.client;

import android.content.SharedPreferences;
import android.view.View;
import android.widget.SeekBar;
import android.widget.TextView;
import java.io.Serializable;
import java.util.function.ToIntFunction;

public final class LayoutSliderListener implements SeekBar.OnSeekBarChangeListener {

    public final int f39a;

    public final Object f40b;

    public final Serializable f41c;

    public final Object f42d;

    public final Serializable f43e;

    public final int f44f;

    public final Object f45g;

    public LayoutSliderListener(ZhenyaFunctions zhenyaFunctions, Runnable runnable, String str, int i, TextView textView, String str2) {
        this.f39a = 2;
        this.f45g = zhenyaFunctions;
        this.f40b = runnable;
        this.f41c = str;
        this.f44f = i;
        this.f42d = textView;
        this.f43e = str2;
    }

    private final void m16a(SeekBar seekBar) {
    }

    private final void m17b(SeekBar seekBar) {
    }

    private final void m18c(SeekBar seekBar) {
    }

    private final void m19d(SeekBar seekBar) {
    }

    private final void m20e(SeekBar seekBar) {
    }

    @Override
    public final void onProgressChanged(SeekBar seekBar, int i, boolean z) {
        switch (this.f39a) {
            case 0:
                if (z) {
                    int i2 = ((int[]) this.f40b)[0];
                    View view = ((View[]) this.f41c)[i2];
                    ((HudLayoutController) this.f45g).m40a(i2, i / 1000.0f, (((((ToIntFunction) this.f42d).applyAsInt(view) / 2.0f) + view.getY()) + ((float[]) this.f43e)[1]) / this.f44f);
                    break;
                }
                break;
            case 1:
                if (z) {
                    int i3 = ((int[]) this.f40b)[0];
                    View view2 = ((View[]) this.f41c)[i3];
                    ((HudLayoutController) this.f45g).m40a(i3, (((((ToIntFunction) this.f42d).applyAsInt(view2) / 2.0f) + view2.getX()) + ((float[]) this.f43e)[0]) / this.f44f, i / 1000.0f);
                    break;
                }
                break;
            default:
                if (z) {
                    SharedPreferences.Editor editorEdit = ((ZhenyaFunctions) this.f45g).f352d.edit();
                    int i4 = this.f44f;
                    editorEdit.putFloat((String) this.f41c, (i + i4) / 100.0f).apply();
                    ((TextView) this.f42d).setText(((String) this.f43e) + ": " + (i + i4) + "%");
                    ((Runnable) this.f40b).run();
                    break;
                }
                break;
        }
    }

    @Override
    public final void onStartTrackingTouch(SeekBar seekBar) {
        int i = this.f39a;
    }

    @Override
    public final void onStopTrackingTouch(SeekBar seekBar) {
        switch (this.f39a) {
            case 0:
            case 1:
                break;
            default:
                ((Runnable) this.f40b).run();
                break;
        }
    }

    public LayoutSliderListener(int[] iArr, View[] viewArr, ToIntFunction toIntFunction, float[] fArr, int i, HudLayoutController c0042p, int i2) {
        this.f39a = i2;
        this.f40b = iArr;
        this.f41c = viewArr;
        this.f42d = toIntFunction;
        this.f43e = fArr;
        this.f44f = i;
        this.f45g = c0042p;
    }
}
