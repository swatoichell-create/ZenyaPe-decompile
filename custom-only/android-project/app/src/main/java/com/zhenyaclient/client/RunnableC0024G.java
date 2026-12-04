package com.zhenyaclient.client;

import android.app.Dialog;
import android.content.SharedPreferences;
import android.graphics.Color;
import android.graphics.drawable.GradientDrawable;
import android.view.View;
import android.widget.LinearLayout;
import android.widget.TextView;
import java.io.File;
import java.util.Locale;
import java.util.WeakHashMap;

/* JADX INFO: renamed from: com.zhenyaclient.client.G */
/* JADX INFO: loaded from: classes.dex */
public final /* synthetic */ class RunnableC0024G implements Runnable {

    /* JADX INFO: renamed from: a */
    public final /* synthetic */ int f74a;

    /* JADX INFO: renamed from: b */
    public final /* synthetic */ ZhenyaFunctions f75b;

    /* JADX INFO: renamed from: c */
    public final /* synthetic */ Object f76c;

    /* JADX INFO: renamed from: d */
    public final /* synthetic */ Object f77d;

    public /* synthetic */ RunnableC0024G(ZhenyaFunctions zhenyaFunctions, Object obj, Object obj2, int i) {
        this.f74a = i;
        this.f75b = zhenyaFunctions;
        this.f76c = obj;
        this.f77d = obj2;
    }

    @Override // java.lang.Runnable
    public final void run() {
        Object obj = this.f77d;
        Object obj2 = this.f76c;
        ZhenyaFunctions zhenyaFunctions = this.f75b;
        switch (this.f74a) {
            case 0:
                if (!zhenyaFunctions.f323D && !zhenyaFunctions.f346a.isFinishing() && !zhenyaFunctions.m134x((File) obj2)) {
                    zhenyaFunctions.f352d.edit().remove("import.v132." + ((String) obj)).apply();
                    break;
                }
                break;
            case 1:
                WeakHashMap weakHashMap = ZhenyaFunctions.f312B0;
                zhenyaFunctions.m128q((Dialog) obj2, (LinearLayout) obj);
                break;
            case 2:
                WeakHashMap weakHashMap2 = ZhenyaFunctions.f312B0;
                zhenyaFunctions.m115i();
                boolean z = zhenyaFunctions.f352d.getBoolean("stretchOn", false);
                ((LinearLayout) obj2).setVisibility(z ? 0 : 8);
                ((C0029I0) obj).m36b(z);
                break;
            default:
                SharedPreferences sharedPreferences = zhenyaFunctions.f352d;
                int iMax = Math.max(0, Math.min(255, Math.round(sharedPreferences.getFloat("fogR", 0.55f) * 255.0f)));
                int iMax2 = Math.max(0, Math.min(255, Math.round(sharedPreferences.getFloat("fogG", 0.55f) * 255.0f)));
                int iMax3 = Math.max(0, Math.min(255, Math.round(sharedPreferences.getFloat("fogB", 0.55f) * 255.0f)));
                GradientDrawable gradientDrawable = new GradientDrawable();
                gradientDrawable.setColor(Color.rgb(iMax, iMax2, iMax3));
                gradientDrawable.setCornerRadius(zhenyaFunctions.m136z(6));
                gradientDrawable.setStroke(zhenyaFunctions.m136z(1), 1728053247);
                ((View) obj2).setBackground(gradientDrawable);
                ((TextView) obj).setText(String.format(Locale.US, ZhenyaFunctions.m86g("Color #%02X%02X%02X", "Цвет #%02X%02X%02X"), Integer.valueOf(iMax), Integer.valueOf(iMax2), Integer.valueOf(iMax3)));
                break;
        }
    }
}
