/*
 * ZhenyaClient 1.1.5 — читаемая копия декомпилированного кода.
 * Было: com.zhenyaclient.client.ViewOnClickListenerC0030J
 * Стало: com.zhenyaclient.client.ResetLayoutClickListener
 * Назначение: Сброс раскладки по клику
 * Поведение не менялось, изменены только имена и оформление.
 */
package com.zhenyaclient.client;

import android.app.Activity;
import android.app.Dialog;
import android.content.ActivityNotFoundException;
import android.content.Intent;
import android.content.SharedPreferences;
import android.net.Uri;
import android.view.View;
import android.widget.CheckBox;
import android.widget.EditText;
import android.widget.Toast;
import java.util.WeakHashMap;

public final class ResetLayoutClickListener implements View.OnClickListener {

    public final int f88a;

    public final Object f89b;

    public final Object f90c;

    public final Object f91d;

    public ResetLayoutClickListener(Object obj, Object obj2, Object obj3, int i) {
        this.f88a = i;
        this.f89b = obj;
        this.f90c = obj2;
        this.f91d = obj3;
    }

    @Override
    public final void onClick(View view) {
        Object obj = this.f91d;
        Object obj2 = this.f90c;
        Object obj3 = this.f89b;
        switch (this.f88a) {
            case 0:
                ZhenyaFunctions zhenyaFunctions = (ZhenyaFunctions) obj3;
                SharedPreferences.Editor editorEdit = zhenyaFunctions.f352d.edit();
                String[] strArr = {"padX", "padY", "actionX", "actionY", "padScale", "actionScale", "chatX", "chatY", "chatScale", "padAlpha", "actionAlpha", "chatAlpha", "effectsDX", "effectsDY", "hud0X", "hud0Y", "hud0S", "hud0A", "hud1X", "hud1Y", "hud1S", "hud1A", "hud2X", "hud2Y", "hud2S"};
                for (int i = 0; i < 25; i++) {
                    editorEdit.remove(strArr[i]);
                }
                editorEdit.putBoolean("hudLinked", true).commit();
                ((int[]) obj2)[0] = -1;
                zhenyaFunctions.m115i();
                ((Runnable) obj).run();
                break;
            case 1:
                WeakHashMap weakHashMap = ZhenyaFunctions.f312B0;
                ((Dialog) obj3).dismiss();
                HudAction c0055w = (HudAction) obj2;
                if (c0055w != null) {
                    String string = ((EditText) obj).getText().toString();
                    HudLayoutController c0042p = c0055w.f293a;
                    int i2 = c0055w.f294b;
                    Boolean bool = c0055w.f295c;
                    try {
                        float f = Float.parseFloat(string.trim().replace(',', '.'));
                        if (!Float.isNaN(f) && !Float.isInfinite(f)) {
                            float fMax = Math.max(0.0f, Math.min(1.0f, f / 100.0f));
                            float f2 = bool.booleanValue() ? fMax : c0055w.f296d;
                            if (bool.booleanValue()) {
                                fMax = c0055w.f297e;
                            }
                            c0042p.m40a(i2, f2, fMax);
                        }
                    } catch (Exception unused) {
                        return;
                    }
                }
                break;
            case 2:
                String str = (String) obj;
                Activity activity = ((ZhenyaFunctions) obj3).f346a;
                String str2 = (String) obj2;
                if (str2 != null) {
                    try {
                        activity.startActivity(new Intent("android.intent.action.VIEW", Uri.parse(str2)));
                        break;
                    } catch (ActivityNotFoundException unused2) {
                    }
                }
                try {
                    activity.startActivity(new Intent("android.intent.action.VIEW", Uri.parse(str)));
                } catch (ActivityNotFoundException unused3) {
                    Toast.makeText(activity, ZhenyaFunctions.m86g("No app can open the link", "Нет приложения, чтобы открыть ссылку"), 1).show();
                    return;
                }
                break;
            default:
                ZhenyaFunctions zhenyaFunctions2 = (ZhenyaFunctions) obj3;
                zhenyaFunctions2.f352d.edit().putBoolean("crashReports", ((CheckBox) obj2).isChecked()).apply();
                zhenyaFunctions2.m115i();
                ((Dialog) obj).dismiss();
                break;
        }
    }
}
