/*
 * ZhenyaClient 1.1.5 — читаемая копия декомпилированного кода.
 * Было: com.zhenyaclient.client.ViewOnClickListenerC0022F
 * Стало: com.zhenyaclient.client.RunActionClickListener
 * Назначение: Запуск действия по клику
 * Поведение не менялось, изменены только имена и оформление.
 */
package com.zhenyaclient.client;

import android.view.View;
import java.util.WeakHashMap;

public final class RunActionClickListener implements View.OnClickListener {

    public final int f71a;

    public final Runnable f72b;

    public RunActionClickListener(Runnable runnable, int i) {
        this.f71a = i;
        this.f72b = runnable;
    }

    @Override
    public final void onClick(View view) {
        Runnable runnable = this.f72b;
        switch (this.f71a) {
            case 0:
                WeakHashMap weakHashMap = ZhenyaFunctions.f312B0;
                runnable.run();
                break;
            default:
                WeakHashMap weakHashMap2 = ZhenyaFunctions.f312B0;
                runnable.run();
                break;
        }
    }
}
