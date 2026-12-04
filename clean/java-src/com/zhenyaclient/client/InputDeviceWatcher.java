/*
 * ZhenyaClient 1.1.5 — читаемая копия декомпилированного кода.
 * Было: com.zhenyaclient.client.C0023F0
 * Стало: com.zhenyaclient.client.InputDeviceWatcher
 * Назначение: Слушатель подключения/отключения геймпадов
 * Поведение не менялось, изменены только имена и оформление.
 */
package com.zhenyaclient.client;

import android.hardware.input.InputManager;
import java.util.WeakHashMap;

public final class InputDeviceWatcher implements InputManager.InputDeviceListener {

    public final ZhenyaFunctions f73a;

    public InputDeviceWatcher(ZhenyaFunctions zhenyaFunctions) {
        this.f73a = zhenyaFunctions;
    }

    @Override
    public final void onInputDeviceAdded(int i) {
        WeakHashMap weakHashMap = ZhenyaFunctions.f312B0;
        ZhenyaFunctions zhenyaFunctions = this.f73a;
        zhenyaFunctions.m106V();
        zhenyaFunctions.m115i();
        zhenyaFunctions.m104S();
    }

    @Override
    public final void onInputDeviceChanged(int i) {
        WeakHashMap weakHashMap = ZhenyaFunctions.f312B0;
        ZhenyaFunctions zhenyaFunctions = this.f73a;
        zhenyaFunctions.m106V();
        zhenyaFunctions.m104S();
    }

    @Override
    public final void onInputDeviceRemoved(int i) {
        WeakHashMap weakHashMap = ZhenyaFunctions.f312B0;
        ZhenyaFunctions zhenyaFunctions = this.f73a;
        zhenyaFunctions.m106V();
        zhenyaFunctions.m104S();
    }
}
