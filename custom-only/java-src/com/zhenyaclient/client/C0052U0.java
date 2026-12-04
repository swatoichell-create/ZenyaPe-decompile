package com.zhenyaclient.client;

import android.graphics.Canvas;
import android.graphics.Paint;
import android.graphics.RectF;
import android.graphics.Typeface;
import android.view.View;

/* JADX INFO: renamed from: com.zhenyaclient.client.U0 */
/* JADX INFO: loaded from: classes.dex */
public final class C0052U0 extends View {

    /* JADX INFO: renamed from: a */
    public final Paint f228a;

    /* JADX INFO: renamed from: b */
    public final RectF f229b;

    /* JADX INFO: renamed from: c */
    public String f230c;

    /* JADX INFO: renamed from: d */
    public int f231d;

    /* JADX INFO: renamed from: e */
    public int f232e;

    /* JADX INFO: renamed from: f */
    public final /* synthetic */ C0054V0 f233f;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C0052U0(C0054V0 c0054v0, String str) {
        super(c0054v0.f267a);
        this.f233f = c0054v0;
        Paint paint = new Paint(1);
        this.f228a = paint;
        this.f229b = new RectF();
        this.f231d = -937288144;
        this.f232e = -2130748308;
        this.f230c = str;
        paint.setTypeface(Typeface.DEFAULT_BOLD);
        paint.setTextAlign(Paint.Align.CENTER);
        paint.setTextSize(C0054V0.m44a(c0054v0, 11.5f));
        setImportantForAccessibility(2);
    }

    /* JADX INFO: renamed from: a */
    public final int m41a() {
        Paint paint = this.f228a;
        C0054V0 c0054v0 = this.f233f;
        paint.setTextSize(C0054V0.m44a(c0054v0, 11.5f));
        return Math.max(c0054v0.m52g(68), Math.round(paint.measureText(this.f230c) + c0054v0.m52g(20)));
    }

    /* JADX INFO: renamed from: b */
    public final boolean m42b(String str, int i, int i2) {
        boolean z = str.length() != this.f230c.length();
        if (!str.equals(this.f230c) || i != this.f231d || i2 != this.f232e) {
            this.f230c = str;
            this.f231d = i;
            this.f232e = i2;
            invalidate();
        }
        return z;
    }

    @Override // android.view.View
    public final void onDraw(Canvas canvas) {
        float width = getWidth();
        float height = getHeight();
        if (width <= 0.0f || height <= 0.0f) {
            return;
        }
        C0054V0 c0054v0 = this.f233f;
        float fMax = Math.max(1.0f, C0054V0.m44a(c0054v0, 1.0f));
        float f = fMax * 0.5f;
        RectF rectF = this.f229b;
        rectF.set(f, f, width - f, height - f);
        float fHeight = rectF.height() * 0.5f;
        Paint paint = this.f228a;
        Paint.Style style = Paint.Style.FILL;
        paint.setStyle(style);
        paint.setColor(this.f231d);
        canvas.drawRoundRect(rectF, fHeight, fHeight, paint);
        paint.setStyle(Paint.Style.STROKE);
        paint.setStrokeWidth(fMax);
        paint.setColor(this.f232e);
        canvas.drawRoundRect(rectF, fHeight, fHeight, paint);
        paint.setStyle(style);
        paint.setColor(-1);
        paint.setTextSize(C0054V0.m44a(c0054v0, 11.5f));
        canvas.drawText(this.f230c, width * 0.5f, (height * 0.5f) - ((paint.ascent() + paint.descent()) * 0.5f), paint);
    }
}
