/*
 * ZhenyaClient 1.1.5 — читаемая копия декомпилированного кода.
 * Было: com.zhenyaclient.client.RunnableC0103r0
 * Стало: com.zhenyaclient.client.RootCheckTask
 * Назначение: Проверка root через id -u
 * Поведение не менялось, изменены только имена и оформление.
 */
package com.zhenyaclient.client;

import android.app.Dialog;
import java.io.IOException;
import java.util.WeakHashMap;
import java.util.concurrent.CompletableFuture;

public final class RootCheckTask implements Runnable {

    public final int f567a;

    public final Object f568b;

    public RootCheckTask(Object obj, int i) {
        this.f567a = i;
        this.f568b = obj;
    }

    @Override
    public final void run() {
        PermissionState enumC0056W0M215b;
        Object obj = this.f568b;
        switch (this.f567a) {
            case 0:
                ((Dialog) obj).dismiss();
                break;
            default:
                WeakHashMap weakHashMap = ZhenyaFunctions.f312B0;
                try {
                    enumC0056W0M215b = GameStorage.m215b(GameStorage.m222i("exec /system/bin/id -u", false));
                } catch (IOException | SecurityException unused) {
                    enumC0056W0M215b = PermissionState.f300c;
                }
                ((CompletableFuture) obj).complete(enumC0056W0M215b);
                break;
        }
    }
}
