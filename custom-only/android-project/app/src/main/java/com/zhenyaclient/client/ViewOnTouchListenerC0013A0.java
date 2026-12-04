package com.zhenyaclient.client;

import android.view.MotionEvent;
import android.view.View;
import java.util.function.ToIntFunction;

/* JADX INFO: renamed from: com.zhenyaclient.client.A0 */
/* JADX INFO: loaded from: classes.dex */
public final class ViewOnTouchListenerC0013A0 implements View.OnTouchListener {

    /* JADX INFO: renamed from: a */
    public float f18a;

    /* JADX INFO: renamed from: b */
    public float f19b;

    /* JADX INFO: renamed from: c */
    public float f20c;

    /* JADX INFO: renamed from: d */
    public float f21d;

    /* JADX INFO: renamed from: e */
    public int f22e = -1;

    /* JADX INFO: renamed from: f */
    public int f23f = -1;

    /* JADX INFO: renamed from: g */
    public boolean f24g;

    /* JADX INFO: renamed from: h */
    public final /* synthetic */ float[] f25h;

    /* JADX INFO: renamed from: i */
    public final /* synthetic */ int f26i;

    /* JADX INFO: renamed from: j */
    public final /* synthetic */ int f27j;

    /* JADX INFO: renamed from: k */
    public final /* synthetic */ int f28k;

    /* JADX INFO: renamed from: l */
    public final /* synthetic */ View[] f29l;

    /* JADX INFO: renamed from: m */
    public final /* synthetic */ ToIntFunction f30m;

    /* JADX INFO: renamed from: n */
    public final /* synthetic */ ToIntFunction f31n;

    /* JADX INFO: renamed from: o */
    public final /* synthetic */ float f32o;

    /* JADX INFO: renamed from: p */
    public final /* synthetic */ int[] f33p;

    /* JADX INFO: renamed from: q */
    public final /* synthetic */ C0042P f34q;

    /* JADX INFO: renamed from: r */
    public final /* synthetic */ Runnable[] f35r;

    public ViewOnTouchListenerC0013A0(float[] fArr, int i, int i2, int i3, View[] viewArr, C0026H c0026h, C0026H c0026h2, float f, int[] iArr, C0042P c0042p, Runnable[] runnableArr) {
        this.f25h = fArr;
        this.f26i = i;
        this.f27j = i2;
        this.f28k = i3;
        this.f29l = viewArr;
        this.f30m = c0026h;
        this.f31n = c0026h2;
        this.f32o = f;
        this.f33p = iArr;
        this.f34q = c0042p;
        this.f35r = runnableArr;
    }

    @Override // android.view.View.OnTouchListener
    public final boolean onTouch(View view, MotionEvent motionEvent) {
        int i;
        int i2;
        int actionMasked = motionEvent.getActionMasked();
        int i3 = this.f27j;
        int i4 = this.f26i;
        if (actionMasked != 0) {
            int[] iArr = this.f33p;
            if (actionMasked != 2 || this.f23f < 0 || motionEvent.getPointerId(0) != this.f22e) {
                if (actionMasked == 1) {
                    iArr[0] = this.f23f;
                    this.f35r[0].run();
                    i = -1;
                } else {
                    i = -1;
                    if (actionMasked != 3) {
                        return true;
                    }
                }
                this.f22e = i;
                return true;
            }
            float rawX = motionEvent.getRawX() - this.f18a;
            float rawY = motionEvent.getRawY() - this.f19b;
            if (!this.f24g) {
                if ((rawY * rawY) + (rawX * rawX) < this.f32o) {
                    return true;
                }
            }
            int i5 = this.f23f;
            iArr[0] = i5;
            this.f24g = true;
            this.f34q.m40a(i5, (rawX / i4) + this.f20c, (rawY / i3) + this.f21d);
            return true;
        }
        this.f22e = motionEvent.getPointerId(0);
        float x = motionEvent.getX();
        float y = motionEvent.getY();
        float[] fArr = this.f25h;
        float f = (fArr[0] + x) / i4;
        float f2 = (fArr[1] + y) / i3;
        float[] fArrNativeLayout = ZhenyaFunctions.nativeLayout();
        int length = fArrNativeLayout.length;
        ToIntFunction toIntFunction = this.f31n;
        ToIntFunction toIntFunction2 = this.f30m;
        View[] viewArr = this.f29l;
        if (length > 130 && fArrNativeLayout[130] >= 0.5f) {
            int i6 = 131;
            while (true) {
                int i7 = i6 + 5;
                if (i7 > fArrNativeLayout.length) {
                    i2 = 3;
                    while (true) {
                        if (i2 >= this.f28k) {
                            i2 = -1;
                            break;
                        }
                        View view2 = viewArr[i2];
                        if (x >= view2.getX() && x <= view2.getX() + toIntFunction2.applyAsInt(view2) && y >= view2.getY() && y <= view2.getY() + toIntFunction.applyAsInt(view2)) {
                            break;
                        }
                        i2++;
                    }
                } else {
                    int i8 = ((int) fArrNativeLayout[i6 + 4]) - 1;
                    if (i8 >= 0 && i8 < 3 && f >= fArrNativeLayout[i6] && f <= fArrNativeLayout[i6 + 1] && f2 >= fArrNativeLayout[i6 + 2] && f2 <= fArrNativeLayout[i6 + 3]) {
                        i2 = i8;
                        break;
                    }
                    i6 = i7;
                }
            }
        } else {
            i2 = -1;
            break;
        }
        this.f23f = i2;
        this.f18a = motionEvent.getRawX();
        this.f19b = motionEvent.getRawY();
        this.f24g = false;
        int i9 = this.f23f;
        if (i9 < 0) {
            return true;
        }
        View view3 = viewArr[i9];
        this.f20c = ((toIntFunction2.applyAsInt(view3) / 2.0f) + (view3.getX() + fArr[0])) / i4;
        this.f21d = ((toIntFunction.applyAsInt(view3) / 2.0f) + (view3.getY() + fArr[1])) / i3;
        return true;
    }
}
