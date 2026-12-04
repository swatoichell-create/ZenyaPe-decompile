package com.zhenyaclient.client;

import android.content.Intent;
import android.view.View;
import android.widget.PopupWindow;
import java.util.WeakHashMap;

/* JADX INFO: renamed from: com.zhenyaclient.client.K */
/* JADX INFO: loaded from: classes.dex */
public final /* synthetic */ class ViewOnClickListenerC0032K implements View.OnClickListener {

    /* JADX INFO: renamed from: a */
    public final /* synthetic */ int f93a;

    /* JADX INFO: renamed from: b */
    public final /* synthetic */ ZhenyaFunctions f94b;

    public /* synthetic */ ViewOnClickListenerC0032K(ZhenyaFunctions zhenyaFunctions, int i) {
        this.f93a = i;
        this.f94b = zhenyaFunctions;
    }

    @Override // android.view.View.OnClickListener
    public final void onClick(View view) {
        ZhenyaFunctions zhenyaFunctions = this.f94b;
        switch (this.f93a) {
            case 0:
                zhenyaFunctions.f380r.dismiss();
                break;
            case 1:
                WeakHashMap weakHashMap = ZhenyaFunctions.f312B0;
                zhenyaFunctions.m100M();
                break;
            case 2:
                int i = zhenyaFunctions.f334O;
                zhenyaFunctions.f322C = false;
                zhenyaFunctions.f334O = 0;
                zhenyaFunctions.f366k.setVisibility(8);
                zhenyaFunctions.f319A.dismiss();
                PopupWindow popupWindow = zhenyaFunctions.f382s;
                if (popupWindow != null) {
                    popupWindow.dismiss();
                }
                PopupWindow popupWindow2 = zhenyaFunctions.f390w;
                popupWindow2.setTouchable(false);
                popupWindow2.update();
                PopupWindow popupWindow3 = zhenyaFunctions.f392x;
                popupWindow3.setTouchable(false);
                popupWindow3.update();
                if (i == 2) {
                    zhenyaFunctions.m110a0();
                } else if (i == 1) {
                    zhenyaFunctions.m111b0();
                }
                zhenyaFunctions.m115i();
                zhenyaFunctions.m104S();
                zhenyaFunctions.m109Z(zhenyaFunctions.f384t);
                break;
            case 3:
                WeakHashMap weakHashMap2 = ZhenyaFunctions.f312B0;
                zhenyaFunctions.getClass();
                try {
                    zhenyaFunctions.f346a.startActivity(new Intent("android.settings.ACCESSIBILITY_SETTINGS"));
                } catch (Throwable unused) {
                    return;
                }
                break;
            default:
                WeakHashMap weakHashMap3 = ZhenyaFunctions.f312B0;
                zhenyaFunctions.getClass();
                try {
                    zhenyaFunctions.f346a.finishAffinity();
                } catch (Throwable unused2) {
                    return;
                }
                break;
        }
    }
}
