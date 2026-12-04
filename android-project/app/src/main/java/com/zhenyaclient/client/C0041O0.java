package com.zhenyaclient.client;

import android.graphics.Canvas;
import android.graphics.Paint;
import android.view.View;
import java.util.WeakHashMap;

/* JADX INFO: renamed from: com.zhenyaclient.client.O0 */
/* JADX INFO: loaded from: classes.dex */
public final class C0041O0 extends View {

    /* JADX INFO: renamed from: a */
    public final Paint f129a;

    /* JADX INFO: renamed from: b */
    public boolean f130b;

    /* JADX INFO: renamed from: c */
    public final String f131c;

    /* JADX INFO: renamed from: d */
    public Runnable f132d;

    /* JADX INFO: renamed from: e */
    public final /* synthetic */ ZhenyaFunctions f133e;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C0041O0(ZhenyaFunctions zhenyaFunctions, String str, String str2, boolean z, boolean z2) {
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
        setOnClickListener(new ViewOnClickListenerC0039N0(this, str2, 0));
    }

    /* JADX INFO: renamed from: a */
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

    @Override // android.view.View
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
