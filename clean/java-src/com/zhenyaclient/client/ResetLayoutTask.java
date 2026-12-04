/*
 * ZhenyaClient 1.1.5 — читаемая копия декомпилированного кода.
 * Было: com.zhenyaclient.client.RunnableC0095n0
 * Стало: com.zhenyaclient.client.ResetLayoutTask
 * Назначение: Сброс раскладки HUD
 * Поведение не менялось, изменены только имена и оформление.
 */
package com.zhenyaclient.client;

import android.app.Dialog;
import android.content.SharedPreferences;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;
import java.util.WeakHashMap;

public final class ResetLayoutTask implements Runnable {

    public final int f536a;

    public final ZhenyaFunctions f537b;

    public final Dialog f538c;

    public ResetLayoutTask(ZhenyaFunctions zhenyaFunctions, Dialog dialog, int i) {
        this.f536a = i;
        this.f537b = zhenyaFunctions;
        this.f538c = dialog;
    }

    @Override
    public final void run() {
        Dialog dialog = this.f538c;
        ZhenyaFunctions zhenyaFunctions = this.f537b;
        switch (this.f536a) {
            case 0:
                WeakHashMap weakHashMap = ZhenyaFunctions.f312B0;
                zhenyaFunctions.getClass();
                HashMap map = new HashMap();
                String[] strArr = {"padX", "padY", "actionX", "actionY", "padScale", "actionScale", "chatX", "chatY", "chatScale", "padAlpha", "actionAlpha", "chatAlpha", "effectsDX", "effectsDY", "fpsX", "fpsY", "cpsX", "cpsY", "hud0X", "hud0Y", "hud0S", "hud0A", "hud1X", "hud1Y", "hud1S", "hud1A", "hud2X", "hud2Y", "hud2S", "recBtnX", "recBtnY", "clipBtnX", "clipBtnY"};
                int i = 0;
                while (true) {
                    SharedPreferences sharedPreferences = zhenyaFunctions.f352d;
                    if (i >= 33) {
                        String string = sharedPreferences.getString("badgeId", "");
                        boolean zContains = sharedPreferences.contains("lang");
                        String strM75U = ZhenyaFunctions.m75U(sharedPreferences);
                        boolean z = sharedPreferences.getBoolean("crashReports", false);
                        boolean zContains2 = sharedPreferences.contains("crashReports");
                        String string2 = sharedPreferences.getString("notesShown", "1.73");
                        SharedPreferences.Editor editorClear = sharedPreferences.edit().clear();
                        for (Iterator it = map.entrySet().iterator(); it.hasNext(); it = it) {
                            Map.Entry entry = (Map.Entry) it.next();
                            editorClear.putFloat((String) entry.getKey(), ((Float) entry.getValue()).floatValue());
                        }
                        if (sharedPreferences.contains("hudLinked")) {
                            editorClear.putBoolean("hudLinked", sharedPreferences.getBoolean("hudLinked", true));
                        }
                        if (zContains) {
                            editorClear.putString("lang", strM75U);
                        }
                        editorClear.putString("notesShown", string2);
                        if (string.matches("[0-9a-f]{32}")) {
                            editorClear.putString("badgeId", string);
                        }
                        if (zContains2) {
                            editorClear.putBoolean("crashReports", z);
                        }
                        editorClear.apply();
                        ZhenyaSky.f405g = true;
                        zhenyaFunctions.f322C = false;
                        zhenyaFunctions.f334O = 0;
                        zhenyaFunctions.f366k.setVisibility(8);
                        zhenyaFunctions.f319A.dismiss();
                        zhenyaFunctions.f390w.setTouchable(false);
                        zhenyaFunctions.f392x.setTouchable(false);
                        zhenyaFunctions.m115i();
                        zhenyaFunctions.m104S();
                        dialog.dismiss();
                        zhenyaFunctions.m100M();
                    } else {
                        String str = strArr[i];
                        if (sharedPreferences.contains(str)) {
                            map.put(str, Float.valueOf(sharedPreferences.getFloat(str, 0.0f)));
                        }
                        i++;
                    }
                    break;
                }
                break;
            case 1:
                if (zhenyaFunctions.f325F) {
                    zhenyaFunctions.m109Z(dialog);
                } else {
                    dialog.dismiss();
                }
                break;
            case 2:
                WeakHashMap weakHashMap2 = ZhenyaFunctions.f312B0;
                zhenyaFunctions.getClass();
                dialog.dismiss();
                zhenyaFunctions.f354e.post(new XperiaProfileTask(zhenyaFunctions, 26));
                break;
            case 3:
                ZhenyaFunctions.m79c(zhenyaFunctions, dialog);
                break;
            case 4:
                WeakHashMap weakHashMap3 = ZhenyaFunctions.f312B0;
                zhenyaFunctions.getClass();
                dialog.dismiss();
                zhenyaFunctions.f354e.post(new XperiaProfileTask(zhenyaFunctions, 1));
                break;
            default:
                WeakHashMap weakHashMap4 = ZhenyaFunctions.f312B0;
                zhenyaFunctions.getClass();
                dialog.dismiss();
                zhenyaFunctions.f354e.post(new XperiaProfileTask(zhenyaFunctions, 2));
                break;
        }
    }
}
