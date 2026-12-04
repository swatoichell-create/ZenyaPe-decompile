/*
 * ZhenyaClient 1.1.5 — читаемая копия декомпилированного кода.
 * Было: com.zhenyaclient.client.ViewOnClickListenerC0032K
 * Стало: com.zhenyaclient.client.AccessibilitySettingsClickListener
 * Назначение: Открытие настроек спецвозможностей
 * Поведение не менялось, изменены только имена и оформление.
 */
package com.zhenyaclient.client;

import android.content.Intent;
import android.view.View;
import android.widget.PopupWindow;
import java.util.WeakHashMap;

public final class AccessibilitySettingsClickListener implements View.OnClickListener {

    public final int f93a;

    public final ZhenyaFunctions f94b;

    public AccessibilitySettingsClickListener(ZhenyaFunctions zhenyaFunctions, int i) {
        this.f93a = i;
        this.f94b = zhenyaFunctions;
    }

    @Override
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
