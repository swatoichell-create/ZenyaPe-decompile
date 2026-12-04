/*
 * ZhenyaClient 1.1.5 — читаемая копия декомпилированного кода.
 * Было: com.zhenyaclient.client.C0041O0
 * Стало: com.zhenyaclient.client.ToggleIndicatorView
 * Назначение: Индикатор вкл/выкл у переключателя
 * Поведение не менялось, изменены только имена и оформление.
 */
package com.zhenyaclient.client;

import android.graphics.Canvas;
import android.graphics.Paint;
import android.view.View;
import java.util.WeakHashMap;

public final class ToggleIndicatorView extends View {

    public final Paint f129a;

    public boolean f130b;

    public final String f131c;

    public Runnable f132d;

    public final ZhenyaFunctions f133e;

    public ToggleIndicatorView(ZhenyaFunctions zhenyaFunctions, String str, String str2, boolean z, boolean z2) {
        super(zhenyaFunctions.f346a);
        this.f133e = zhenyaFunctions;
        this.f129a = new Paint(3);
        this.f131c = str;
        this.f130b = zhenyaFunctions.f352d.getBoolean(str2, z);
        setEnabled(z2);
        setClickable(true);
        setFocusable(true);
        setAlpha(z2 ? 1.0f : 0.35f);
        m39a();
        setOnClickListener(new LayoutCodeClickListener(this, str2, 0));
    }

    public final void m39a() {
        String str;
        String str2;
        if (this.f130b) {
            str = ", On";
            str2 = ", включено";
        } else {
            str = ", Off";
            str2 = ", выключено";
        }
        setContentDescription(this.f131c + ZhenyaFunctions.m86g(str, str2));
    }

    @Override
    public final void onDraw(Canvas canvas) {
        super.onDraw(canvas);
        WeakHashMap weakHashMap = ZhenyaFunctions.f312B0;
        ZhenyaFunctions zhenyaFunctions = this.f133e;
        float fM136z = zhenyaFunctions.m136z(28);
        float fM136z2 = zhenyaFunctions.m136z(48);
        float height = (getHeight() - fM136z) / 2.0f;
        Paint paint = this.f129a;
        paint.setColor(this.f130b ? -6389505 : -12236462);
        float f = height + fM136z;
        float f2 = fM136z / 2.0f;
        canvas.drawRoundRect(0.0f, height, fM136z2, f, f2, f2, paint);
        paint.setColor(-1);
        canvas.drawCircle(this.f130b ? fM136z2 - f2 : f2, height + f2, zhenyaFunctions.m136z(11), paint);
    }
}
