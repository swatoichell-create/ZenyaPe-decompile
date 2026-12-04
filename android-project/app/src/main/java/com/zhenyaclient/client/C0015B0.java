package com.zhenyaclient.client;

import android.content.SharedPreferences;
import android.view.View;
import android.widget.SeekBar;
import android.widget.TextView;
import java.io.Serializable;
import java.util.function.ToIntFunction;

/* JADX INFO: renamed from: com.zhenyaclient.client.B0 */
/* JADX INFO: loaded from: classes.dex */
public final class C0015B0 implements SeekBar.OnSeekBarChangeListener {

    /* JADX INFO: renamed from: a */
    public final /* synthetic */ int f39a;

    /* JADX INFO: renamed from: b */
    public final /* synthetic */ Object f40b;

    /* JADX INFO: renamed from: c */
    public final /* synthetic */ Serializable f41c;

    /* JADX INFO: renamed from: d */
    public final /* synthetic */ Object f42d;

    /* JADX INFO: renamed from: e */
    public final /* synthetic */ Serializable f43e;

    /* JADX INFO: renamed from: f */
    public final /* synthetic */ int f44f;

    /* JADX INFO: renamed from: g */
    public final /* synthetic */ Object f45g;

    public C0015B0(ZhenyaFunctions zhenyaFunctions, Runnable runnable, String str, int i, TextView textView, String str2) {
        this.f39a = 2;
        this.f45g = zhenyaFunctions;
        this.f40b = runnable;
        this.f41c = str;
        this.f44f = i;
        this.f42d = textView;
        this.f43e = str2;
    }

    /* JADX INFO: renamed from: a */
    private final void m16a(SeekBar seekBar) {
    }

    /* JADX INFO: renamed from: b */
    private final void m17b(SeekBar seekBar) {
    }

    /* JADX INFO: renamed from: c */
    private final void m18c(SeekBar seekBar) {
    }

    /* JADX INFO: renamed from: d */
    private final void m19d(SeekBar seekBar) {
    }

    /* JADX INFO: renamed from: e */
    private final void m20e(SeekBar seekBar) {
    }

    @Override // android.widget.SeekBar.OnSeekBarChangeListener
    public final void onProgressChanged(SeekBar seekBar, int i, boolean z) {
        switch (this.f39a) {
            case 0:
                if (z) {
                    int i2 = ((int[]) this.f40b)[0];
                    View view = ((View[]) this.f41c)[i2];
                    ((C0042P) this.f45g).m40a(i2, i / 1000.0f, (((((ToIntFunction) this.f42d).applyAsInt(view) / 2.0f) + view.getY()) + ((float[]) this.f43e)[1]) / this.f44f);
                    break;
                }
                break;
            case 1:
                if (z) {
                    int i3 = ((int[]) this.f40b)[0];
                    View view2 = ((View[]) this.f41c)[i3];
                    ((C0042P) this.f45g).m40a(i3, (((((ToIntFunction) this.f42d).applyAsInt(view2) / 2.0f) + view2.getX()) + ((float[]) this.f43e)[0]) / this.f44f, i / 1000.0f);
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

    @Override // android.widget.SeekBar.OnSeekBarChangeListener
    public final void onStartTrackingTouch(SeekBar seekBar) {
        int i = this.f39a;
    }

    @Override // android.widget.SeekBar.OnSeekBarChangeListener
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

    /* JADX WARN: Multi-variable type inference failed */
    public /* synthetic */ C0015B0(int[] iArr, View[] viewArr, ToIntFunction toIntFunction, float[] fArr, int i, C0042P c0042p, int i2) {
        this.f39a = i2;
        this.f40b = iArr;
        this.f41c = viewArr;
        this.f42d = toIntFunction;
        this.f43e = fArr;
        this.f44f = i;
        this.f45g = c0042p;
    }
}
