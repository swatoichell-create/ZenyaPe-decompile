/*
 * ZhenyaClient 1.1.5 — читаемая копия декомпилированного кода.
 * Было: com.zhenyaclient.client.RunnableC0115x0
 * Стало: com.zhenyaclient.client.WatchdogReportTask
 * Назначение: Отправка вердикта античита в UI/лог
 * Поведение не менялось, изменены только имена и оформление.
 */
package com.zhenyaclient.client;

import android.app.Activity;
import java.util.WeakHashMap;

public final class WatchdogReportTask implements Runnable {

    public final int f607a = 1;

    public final Activity f608b;

    public final ZhenyaFunctions f609c;

    public WatchdogReportTask(Activity activity, ZhenyaFunctions zhenyaFunctions) {
        this.f608b = activity;
        this.f609c = zhenyaFunctions;
    }

    @Override
    public final void run() {
        int iM170v = 0;
        ZhenyaFunctions zhenyaFunctions = this.f609c;
        Activity activity = this.f608b;
        switch (this.f607a) {
            case 0:
                WeakHashMap weakHashMap = ZhenyaFunctions.f312B0;
                zhenyaFunctions.getClass();
                try {
                    iM170v = IntegrityChecks.m170v(activity);
                    break;
                } catch (Throwable unused) {
                }
                zhenyaFunctions.f354e.post(new SecurityWatchdog(zhenyaFunctions, iM170v, 1));
                break;
            default:
                WeakHashMap weakHashMap2 = ZhenyaFunctions.f312B0;
                IntegrityChecks.m171w(activity.getApplicationContext());
                zhenyaFunctions.f354e.post(new XperiaProfileTask(zhenyaFunctions, 0));
                break;
        }
    }

    public WatchdogReportTask(ZhenyaFunctions zhenyaFunctions, Activity activity) {
        this.f609c = zhenyaFunctions;
        this.f608b = activity;
    }
}
