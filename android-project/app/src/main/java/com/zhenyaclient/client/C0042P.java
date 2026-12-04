package com.zhenyaclient.client;

import android.content.SharedPreferences;
import android.view.View;
import java.util.WeakHashMap;
import java.util.function.IntConsumer;
import java.util.function.ToIntFunction;

/* JADX INFO: renamed from: com.zhenyaclient.client.P */
/* JADX INFO: loaded from: classes.dex */
public final /* synthetic */ class C0042P {

    /* JADX INFO: renamed from: a */
    public final /* synthetic */ ZhenyaFunctions f134a;

    /* JADX INFO: renamed from: b */
    public final /* synthetic */ View[] f135b;

    /* JADX INFO: renamed from: c */
    public final /* synthetic */ ToIntFunction f136c;

    /* JADX INFO: renamed from: d */
    public final /* synthetic */ ToIntFunction f137d;

    /* JADX INFO: renamed from: e */
    public final /* synthetic */ float[] f138e;

    /* JADX INFO: renamed from: f */
    public final /* synthetic */ int f139f;

    /* JADX INFO: renamed from: g */
    public final /* synthetic */ int f140g;

    /* JADX INFO: renamed from: h */
    public final /* synthetic */ int f141h;

    /* JADX INFO: renamed from: i */
    public final /* synthetic */ float[] f142i;

    /* JADX INFO: renamed from: j */
    public final /* synthetic */ float[] f143j;

    /* JADX INFO: renamed from: k */
    public final /* synthetic */ float f144k;

    /* JADX INFO: renamed from: l */
    public final /* synthetic */ float[] f145l;

    /* JADX INFO: renamed from: m */
    public final /* synthetic */ String[] f146m;

    /* JADX INFO: renamed from: n */
    public final /* synthetic */ String[] f147n;

    /* JADX INFO: renamed from: o */
    public final /* synthetic */ IntConsumer f148o;

    /* JADX INFO: renamed from: p */
    public final /* synthetic */ int[] f149p;

    public /* synthetic */ C0042P(ZhenyaFunctions zhenyaFunctions, View[] viewArr, C0026H c0026h, C0026H c0026h2, float[] fArr, int i, int i2, int i3, float[] fArr2, float[] fArr3, float f, float[] fArr4, String[] strArr, String[] strArr2, C0040O c0040o, int[] iArr) {
        this.f134a = zhenyaFunctions;
        this.f135b = viewArr;
        this.f136c = c0026h;
        this.f137d = c0026h2;
        this.f138e = fArr;
        this.f139f = i;
        this.f140g = i2;
        this.f141h = i3;
        this.f142i = fArr2;
        this.f143j = fArr3;
        this.f144k = f;
        this.f145l = fArr4;
        this.f146m = strArr;
        this.f147n = strArr2;
        this.f148o = c0040o;
        this.f149p = iArr;
    }

    /* JADX INFO: renamed from: a */
    public final void m40a(int i, float f, float f2) {
        C0042P c0042p;
        int i2;
        C0042P c0042p2 = this;
        WeakHashMap weakHashMap = ZhenyaFunctions.f312B0;
        ZhenyaFunctions zhenyaFunctions = c0042p2.f134a;
        zhenyaFunctions.getClass();
        View[] viewArr = c0042p2.f135b;
        View view = viewArr[i];
        ToIntFunction toIntFunction = c0042p2.f136c;
        int iApplyAsInt = toIntFunction.applyAsInt(view);
        ToIntFunction toIntFunction2 = c0042p2.f137d;
        int iApplyAsInt2 = toIntFunction2.applyAsInt(view);
        float f3 = iApplyAsInt;
        float f4 = f3 / 2.0f;
        float x = view.getX() + f4;
        float[] fArr = c0042p2.f138e;
        float f5 = x + fArr[0];
        float f6 = c0042p2.f139f;
        float f7 = f5 / f6;
        float f8 = iApplyAsInt2;
        float f9 = f8 / 2.0f;
        float y = view.getY() + f9 + fArr[1];
        float f10 = c0042p2.f140g;
        float f11 = y / f10;
        SharedPreferences sharedPreferences = zhenyaFunctions.f352d;
        if (i < 4 || !sharedPreferences.getBoolean("hudLinked", true)) {
            float fMin = Math.min(f3 / (f6 * 2.0f), 0.5f);
            float f12 = 2.0f * f10;
            float fMin2 = Math.min(f8 / f12, 0.5f);
            float fMax = Math.max(fMin, Math.min(1.0f - fMin, f));
            float fMax2 = Math.max(fMin2, Math.min(1.0f - fMin2, f2));
            view.setX(((f6 * fMax) - fArr[0]) - f4);
            view.setY(((f10 * fMax2) - fArr[1]) - f9);
            if (i == 3) {
                fMax -= 0.88f;
                fMax2 -= 0.14f;
            }
            if (i >= 4) {
                int i3 = i - 4;
                c0042p = this;
                fMax -= c0042p.f142i[i3];
                fMax2 -= c0042p.f143j[i3];
                if (i == 6) {
                    float f13 = sharedPreferences.getFloat("hud2S", 1.0f) - 1.0f;
                    fMax -= c0042p.f144k * f13;
                    fMax2 += (Math.max(0.0f, f13) * c0042p.f145l[i]) / f12;
                }
            } else {
                c0042p = this;
            }
            sharedPreferences.edit().putFloat(c0042p.f146m[i], fMax).putFloat(c0042p.f147n[i], fMax2).apply();
        } else {
            float f14 = f6;
            float fMin3 = f10;
            int i4 = 4;
            float fMax3 = 0.0f;
            float fMax4 = 0.0f;
            while (true) {
                i2 = c0042p2.f141h;
                if (i4 >= i2) {
                    break;
                }
                View view2 = viewArr[i4];
                float x2 = view2.getX() + fArr[0];
                float[] fArr2 = fArr;
                float y2 = view2.getY() + fArr[1];
                float fMin4 = Math.min(f14, x2);
                fMax3 = Math.max(fMax3, x2 + toIntFunction.applyAsInt(view2));
                fMin3 = Math.min(fMin3, y2);
                fMax4 = Math.max(fMax4, y2 + toIntFunction2.applyAsInt(view2));
                i4++;
                c0042p2 = this;
                f14 = fMin4;
                fArr = fArr2;
            }
            float fMax5 = Math.max(-f14, Math.min(f6 - fMax3, (f - f7) * f6));
            float fMax6 = Math.max(-fMin3, Math.min(f10 - fMax4, (f2 - f11) * f10));
            for (int i5 = 4; i5 < i2; i5++) {
                View view3 = viewArr[i5];
                view3.setX(view3.getX() + fMax5);
                View view4 = viewArr[i5];
                view4.setY(view4.getY() + fMax6);
            }
            sharedPreferences.edit().putFloat("hud2X", (fMax5 / f6) + sharedPreferences.getFloat("hud2X", 0.0f)).putFloat("hud2Y", (fMax6 / f10) + sharedPreferences.getFloat("hud2Y", 0.0f)).apply();
            c0042p = this;
        }
        c0042p.f148o.accept(c0042p.f149p[0]);
        zhenyaFunctions.m115i();
    }
}
