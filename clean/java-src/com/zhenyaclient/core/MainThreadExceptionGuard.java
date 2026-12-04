/*
 * ZhenyaClient 1.1.5 — читаемая копия декомпилированного кода.
 * Было: p000a.RunnableC0003d
 * Стало: com.zhenyaclient.core.MainThreadExceptionGuard
 * Назначение: Гасит исключения игры в главном потоке
 * Поведение не менялось, изменены только имена и оформление.
 */
package com.zhenyaclient.core;

import android.os.Looper;
import android.util.Log;

public final class MainThreadExceptionGuard implements Runnable {
    @Override
    public final void run() {
        while (true) {
            try {
                Looper.loop();
                return;
            } catch (Throwable th) {
                if (!SecureAssets.m2c(th)) {
                    throw th;
                }
                Log.w("ZhenyaHost", "harmless game exception on the main thread ignored: ".concat(String.valueOf(th)));
            }
        }
    }
}
