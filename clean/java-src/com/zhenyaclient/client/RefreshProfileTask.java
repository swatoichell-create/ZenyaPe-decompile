/*
 * ZhenyaClient 1.1.5 — читаемая копия декомпилированного кода.
 * Было: com.zhenyaclient.client.RunnableC0016C
 * Стало: com.zhenyaclient.client.RefreshProfileTask
 * Назначение: Отложенное обновление состояния профиля в UI
 * Поведение не менялось, изменены только имена и оформление.
 */
package com.zhenyaclient.client;

import android.widget.Button;
import java.util.WeakHashMap;

public final class RefreshProfileTask implements Runnable {

    public final int f46a;

    public final ZhenyaFunctions f47b;

    public final Button f48c;

    public RefreshProfileTask(ZhenyaFunctions zhenyaFunctions, Button button, int i) {
        this.f46a = i;
        this.f47b = zhenyaFunctions;
        this.f48c = button;
    }

    @Override
    public final void run() {
        Button button = this.f48c;
        ZhenyaFunctions zhenyaFunctions = this.f47b;
        switch (this.f46a) {
            case 0:
                WeakHashMap weakHashMap = ZhenyaFunctions.f312B0;
                zhenyaFunctions.getClass();
                button.setEnabled(true);
                zhenyaFunctions.m117j0();
                break;
            default:
                IntegrityChecks.m171w(zhenyaFunctions.f346a.getApplicationContext());
                zhenyaFunctions.f354e.post(new RefreshProfileTask(zhenyaFunctions, button, 0));
                break;
        }
    }
}
