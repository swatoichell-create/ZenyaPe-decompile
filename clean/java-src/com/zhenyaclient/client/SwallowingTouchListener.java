/*
 * ZhenyaClient 1.1.5 — читаемая копия декомпилированного кода.
 * Было: com.zhenyaclient.client.ViewOnTouchListenerC0064a0
 * Стало: com.zhenyaclient.client.SwallowingTouchListener
 * Назначение: Поглотитель касаний (возвращает true)
 * Поведение не менялось, изменены только имена и оформление.
 */
package com.zhenyaclient.client;

import android.view.MotionEvent;
import android.view.View;
import java.util.WeakHashMap;

public final class SwallowingTouchListener implements View.OnTouchListener {
    @Override
    public final boolean onTouch(View view, MotionEvent motionEvent) {
        WeakHashMap weakHashMap = ZhenyaFunctions.f312B0;
        return true;
    }
}
