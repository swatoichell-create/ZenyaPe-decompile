/*
 * ZhenyaClient 1.1.5 — читаемая копия декомпилированного кода.
 * Было: com.zhenyaclient.client.C0025G0
 * Стало: com.zhenyaclient.client.DisplayWatcher
 * Назначение: Слушатель изменений дисплея
 * Поведение не менялось, изменены только имена и оформление.
 */
package com.zhenyaclient.client;

import android.hardware.display.DisplayManager;
import android.os.SystemClock;

public final class DisplayWatcher implements DisplayManager.DisplayListener {

    public final ZhenyaFunctions f78a;

    public DisplayWatcher(ZhenyaFunctions zhenyaFunctions) {
        this.f78a = zhenyaFunctions;
    }

    @Override
    public final void onDisplayAdded(int i) {
    }

    @Override
    public final void onDisplayChanged(int i) {
        if (i == 0) {
            ZhenyaFunctions zhenyaFunctions = this.f78a;
            if (zhenyaFunctions.f346a.isFinishing()) {
                return;
            }
            long jUptimeMillis = SystemClock.uptimeMillis();
            if (jUptimeMillis - zhenyaFunctions.f393x0 < 3000) {
                return;
            }
            zhenyaFunctions.f393x0 = jUptimeMillis;
            try {
                zhenyaFunctions.m107W();
            } catch (RuntimeException unused) {
            }
        }
    }

    @Override
    public final void onDisplayRemoved(int i) {
    }
}
