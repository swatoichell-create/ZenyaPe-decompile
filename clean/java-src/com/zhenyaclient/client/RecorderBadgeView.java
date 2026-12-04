/*
 * ZhenyaClient 1.1.5 — читаемая копия декомпилированного кода.
 * Было: com.zhenyaclient.client.C0052U0
 * Стало: com.zhenyaclient.client.RecorderBadgeView
 * Назначение: Плашка состояния записи экрана
 * Поведение не менялось, изменены только имена и оформление.
 */
package com.zhenyaclient.client;

import android.graphics.Canvas;
import android.graphics.Paint;
import android.graphics.RectF;
import android.graphics.Typeface;
import android.view.View;

public final class RecorderBadgeView extends View {

    public final Paint f228a;

    public final RectF f229b;

    public String f230c;

    public int f231d;

    public int f232e;

    public final ScreenRecorder f233f;

    public RecorderBadgeView(ScreenRecorder c0054v0, String str) {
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
        paint.setTextSize(ScreenRecorder.m44a(c0054v0, 11.5f));
        setImportantForAccessibility(2);
    }

    public final int m41a() {
        Paint paint = this.f228a;
        ScreenRecorder c0054v0 = this.f233f;
        paint.setTextSize(ScreenRecorder.m44a(c0054v0, 11.5f));
        return Math.max(c0054v0.m52g(68), Math.round(paint.measureText(this.f230c) + c0054v0.m52g(20)));
    }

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

    @Override
    public final void onDraw(Canvas canvas) {
        float width = getWidth();
        float height = getHeight();
        if (width <= 0.0f || height <= 0.0f) {
            return;
        }
        ScreenRecorder c0054v0 = this.f233f;
        float fMax = Math.max(1.0f, ScreenRecorder.m44a(c0054v0, 1.0f));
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
        paint.setTextSize(ScreenRecorder.m44a(c0054v0, 11.5f));
        canvas.drawText(this.f230c, width * 0.5f, (height * 0.5f) - ((paint.ascent() + paint.descent()) * 0.5f), paint);
    }
}
