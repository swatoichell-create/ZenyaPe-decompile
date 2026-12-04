/*
 * ZhenyaClient 1.1.5 — читаемая копия декомпилированного кода.
 * Было: com.zhenyaclient.client.ViewOnKeyListenerC0061Z
 * Стало: com.zhenyaclient.client.BackKeyListener
 * Назначение: Перехват аппаратной кнопки "назад"
 * Поведение не менялось, изменены только имена и оформление.
 */
package com.zhenyaclient.client;

import android.view.KeyEvent;
import android.view.View;
import java.util.WeakHashMap;

public final class BackKeyListener implements View.OnKeyListener {
    @Override
    public final boolean onKey(View view, int i, KeyEvent keyEvent) {
        WeakHashMap weakHashMap = ZhenyaFunctions.f312B0;
        return i == 4 && (keyEvent.getSource() & 8194) == 8194;
    }
}
