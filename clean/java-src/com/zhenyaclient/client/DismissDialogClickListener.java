/*
 * ZhenyaClient 1.1.5 — читаемая копия декомпилированного кода.
 * Было: com.zhenyaclient.client.ViewOnClickListenerC0020E
 * Стало: com.zhenyaclient.client.DismissDialogClickListener
 * Назначение: Закрытие диалога по кнопке
 * Поведение не менялось, изменены только имена и оформление.
 */
package com.zhenyaclient.client;

import android.app.Dialog;
import android.view.View;
import android.widget.CheckBox;
import java.util.WeakHashMap;

public final class DismissDialogClickListener implements View.OnClickListener {

    public final int f68a;

    public final Object f69b;

    public DismissDialogClickListener(Object obj, int i) {
        this.f68a = i;
        this.f69b = obj;
    }

    @Override
    public final void onClick(View view) {
        Object obj = this.f69b;
        switch (this.f68a) {
            case 0:
                WeakHashMap weakHashMap = ZhenyaFunctions.f312B0;
                ((CheckBox) obj).toggle();
                break;
            case 1:
                WeakHashMap weakHashMap2 = ZhenyaFunctions.f312B0;
                ((Dialog) obj).dismiss();
                break;
            default:
                ScreenRecorder c0054v0 = (ScreenRecorder) obj;
                c0054v0.m51f();
                c0054v0.m65u();
                break;
        }
    }
}
