package com.zhenyaclient.client;

import android.animation.ValueAnimator;
import android.graphics.Canvas;
import android.graphics.Paint;
import android.graphics.Typeface;
import android.view.MotionEvent;
import android.view.View;
import java.util.WeakHashMap;

/* JADX INFO: renamed from: com.zhenyaclient.client.L0 */
/* JADX INFO: loaded from: classes.dex */
public final class C0035L0 extends View {

    /* JADX INFO: renamed from: a */
    public final Paint f105a;

    /* JADX INFO: renamed from: b */
    public float f106b;

    /* JADX INFO: renamed from: c */
    public float f107c;

    /* JADX INFO: renamed from: d */
    public boolean f108d;

    /* JADX INFO: renamed from: e */
    public Runnable f109e;

    /* JADX INFO: renamed from: f */
    public final /* synthetic */ ZhenyaFunctions f110f;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C0035L0(ZhenyaFunctions zhenyaFunctions) {
        super(zhenyaFunctions.f346a);
        this.f110f = zhenyaFunctions;
        Paint paint = new Paint(1);
        this.f105a = paint;
        this.f106b = "ru".equals(ZhenyaFunctions.f313C0) ? 0.0f : 1.0f;
        setClickable(true);
        setFocusable(true);
        paint.setTextAlign(Paint.Align.CENTER);
        paint.setTextSize(zhenyaFunctions.m136z(13));
        paint.setTypeface(Typeface.DEFAULT_BOLD);
        setContentDescription(ZhenyaFunctions.m86g("Language: English", "Язык: русский"));
    }

    /* JADX INFO: renamed from: a */
    public final void m37a(float f) {
        ValueAnimator duration = ValueAnimator.ofFloat(this.f106b, f).setDuration(140L);
        duration.addUpdateListener(new ValueAnimator.AnimatorUpdateListener() { // from class: com.zhenyaclient.client.J0
            @Override // android.animation.ValueAnimator.AnimatorUpdateListener
            public final void onAnimationUpdate(ValueAnimator valueAnimator) {
                C0035L0 c0035l0 = this.f92a;
                c0035l0.getClass();
                c0035l0.f106b = ((Float) valueAnimator.getAnimatedValue()).floatValue();
                c0035l0.invalidate();
            }
        });
        duration.addListener(new C0033K0(this, f));
        duration.start();
    }

    @Override // android.view.View
    public final void onDraw(Canvas canvas) {
        float width = getWidth();
        float height = getHeight();
        float f = height / 2.0f;
        float f2 = width / 2.0f;
        Paint paint = this.f105a;
        paint.setColor(-14012875);
        canvas.drawRoundRect(0.0f, 0.0f, width, height, f, f, paint);
        float f3 = this.f106b * f2;
        paint.setColor(-6389505);
        WeakHashMap weakHashMap = ZhenyaFunctions.f312B0;
        ZhenyaFunctions zhenyaFunctions = this.f110f;
        canvas.drawRoundRect(zhenyaFunctions.m136z(2) + f3, zhenyaFunctions.m136z(2), (f3 + f2) - zhenyaFunctions.m136z(2), height - zhenyaFunctions.m136z(2), f - zhenyaFunctions.m136z(2), f - zhenyaFunctions.m136z(2), paint);
        float fAscent = f - ((paint.ascent() + paint.descent()) / 2.0f);
        paint.setColor(this.f106b < 0.5f ? -1 : -5656389);
        canvas.drawText("Rus", f2 / 2.0f, fAscent, paint);
        paint.setColor(this.f106b >= 0.5f ? -1 : -5656389);
        canvas.drawText("Eng", f2 * 1.5f, fAscent, paint);
    }

    @Override // android.view.View
    public final boolean onTouchEvent(MotionEvent motionEvent) {
        int actionMasked = motionEvent.getActionMasked();
        int i = 0;
        if (actionMasked == 0) {
            this.f107c = motionEvent.getX();
            this.f108d = false;
            getParent().requestDisallowInterceptTouchEvent(true);
            return true;
        }
        if (actionMasked == 1) {
            if (!this.f108d ? motionEvent.getX() >= getWidth() / 2.0f : this.f106b >= 0.5f) {
                i = 1;
            }
            m37a(i);
            return true;
        }
        if (actionMasked != 2) {
            if (actionMasked != 3) {
                return super.onTouchEvent(motionEvent);
            }
            m37a("ru".equals(ZhenyaFunctions.f313C0) ? 0.0f : 1.0f);
            return true;
        }
        float fAbs = Math.abs(motionEvent.getX() - this.f107c);
        ZhenyaFunctions zhenyaFunctions = this.f110f;
        WeakHashMap weakHashMap = ZhenyaFunctions.f312B0;
        if (fAbs > zhenyaFunctions.m136z(6)) {
            this.f108d = true;
        }
        if (this.f108d) {
            this.f106b = Math.max(0.0f, Math.min(1.0f, ((motionEvent.getX() / getWidth()) * 2.0f) - 0.5f));
            invalidate();
        }
        return true;
    }
}
