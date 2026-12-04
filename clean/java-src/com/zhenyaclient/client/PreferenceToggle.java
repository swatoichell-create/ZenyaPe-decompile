/*
 * ZhenyaClient 1.1.5 — читаемая копия декомпилированного кода.
 * Было: com.zhenyaclient.client.C0089k0
 * Стало: com.zhenyaclient.client.PreferenceToggle
 * Назначение: Переключатель настройки, пишущий в SharedPreferences
 * Поведение не менялось, изменены только имена и оформление.
 */
package com.zhenyaclient.client;

import android.content.SharedPreferences;
import java.util.WeakHashMap;

public final class PreferenceToggle implements SettingCallback {

    public final int f513a;

    public final ZhenyaFunctions f514b;

    public PreferenceToggle(ZhenyaFunctions zhenyaFunctions, int i) {
        this.f513a = i;
        this.f514b = zhenyaFunctions;
    }

    @Override
    public final void mo38a(int i) {
        int i2 = 1;
        ZhenyaFunctions zhenyaFunctions = this.f514b;
        switch (this.f513a) {
            case 0:
                SharedPreferences.Editor editorEdit = zhenyaFunctions.f352d.edit();
                int iM114h0 = zhenyaFunctions.m114h0() + i;
                String[] strArr = ZhenyaSky.f399a;
                editorEdit.putInt("skyPreset", (iM114h0 + 11) % 11).apply();
                ZhenyaSky.f405g = true;
                break;
            case 1:
                WeakHashMap weakHashMap = ZhenyaFunctions.f312B0;
                if (zhenyaFunctions.m124n() == 4) {
                    i2 = 0;
                } else if (zhenyaFunctions.m124n() != 6) {
                    i2 = 2;
                }
                zhenyaFunctions.f352d.edit().putInt("boostView", new int[]{4, 6, 8}[((i2 + i) + 3) % 3]).apply();
                zhenyaFunctions.m115i();
                break;
            case 2:
                SharedPreferences.Editor editorEdit2 = zhenyaFunctions.f352d.edit();
                int iM133v = zhenyaFunctions.m133v() + i;
                String[] strArr2 = ZhenyaFunctions.f317G0;
                editorEdit2.putInt("cpsFont", (iM133v + strArr2.length) % strArr2.length).apply();
                zhenyaFunctions.m115i();
                break;
            case 3:
                SharedPreferences.Editor editorEdit3 = zhenyaFunctions.f352d.edit();
                ScreenRecorder c0054v0 = zhenyaFunctions.f368l;
                editorEdit3.putInt("recReplay", ((c0054v0.m61q() + i) + 3) % 3).apply();
                c0054v0.m68x();
                zhenyaFunctions.m104S();
                break;
            case 4:
                SharedPreferences.Editor editorEdit4 = zhenyaFunctions.f352d.edit();
                ScreenRecorder c0054v1 = zhenyaFunctions.f368l;
                editorEdit4.putInt("recRes", ((c0054v1.m63s() + i) + 4) % 4).apply();
                c0054v1.m64t();
                break;
            case 5:
                SharedPreferences.Editor editorEdit5 = zhenyaFunctions.f352d.edit();
                ScreenRecorder c0054v2 = zhenyaFunctions.f368l;
                editorEdit5.putInt("recFps", ((c0054v2.m54i() + i) + 4) % 4).apply();
                c0054v2.m64t();
                break;
            case 6:
                SharedPreferences.Editor editorEdit6 = zhenyaFunctions.f352d.edit();
                ScreenRecorder c0054v3 = zhenyaFunctions.f368l;
                editorEdit6.putInt("recBitrate", ((c0054v3.m48b() + i) + 5) % 5).apply();
                c0054v3.m64t();
                break;
            default:
                SharedPreferences.Editor editorEdit7 = zhenyaFunctions.f352d.edit();
                int iM95G = zhenyaFunctions.m95G() + i;
                String[] strArr3 = ZhenyaFunctions.f317G0;
                editorEdit7.putInt("fpsFont", (iM95G + strArr3.length) % strArr3.length).apply();
                zhenyaFunctions.m115i();
                break;
        }
    }
}
