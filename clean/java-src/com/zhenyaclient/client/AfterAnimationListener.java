/*
 * ZhenyaClient 1.1.5 — читаемая копия декомпилированного кода.
 * Было: com.zhenyaclient.client.C0033K0
 * Стало: com.zhenyaclient.client.AfterAnimationListener
 * Назначение: Действие после завершения анимации
 * Поведение не менялось, изменены только имена и оформление.
 */
package com.zhenyaclient.client;

import android.animation.Animator;
import android.animation.AnimatorListenerAdapter;

public final class AfterAnimationListener extends AnimatorListenerAdapter {

    public final float f95a;

    public final LanguageSwitchView f96b;

    public AfterAnimationListener(LanguageSwitchView c0035l0, float f) {
        this.f96b = c0035l0;
        this.f95a = f;
    }

    @Override
    public final void onAnimationEnd(Animator animator) {
        String str = this.f95a >= 0.5f ? "en" : "ru";
        if (str.equals(ZhenyaFunctions.f313C0) || this.f96b.f109e == null) {
            return;
        }
        ZhenyaFunctions.f313C0 = str;
        this.f96b.f110f.f352d.edit().putString("lang", str).apply();
        this.f96b.f110f.f364j.setText(ZhenyaFunctions.m86g("Functions", "Настройки"));
        this.f96b.f109e.run();
    }
}
