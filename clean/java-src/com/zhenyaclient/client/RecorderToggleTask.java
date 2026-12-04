/*
 * ZhenyaClient 1.1.5 — читаемая копия декомпилированного кода.
 * Было: com.zhenyaclient.client.RunnableC0046R0
 * Стало: com.zhenyaclient.client.RecorderToggleTask
 * Назначение: Включение/выключение записи экрана
 * Поведение не менялось, изменены только имена и оформление.
 */
package com.zhenyaclient.client;

public final class RecorderToggleTask implements Runnable {

    public final ScreenRecorder f181a;

    public final boolean f182b;

    public RecorderToggleTask(ScreenRecorder c0054v0, boolean z) {
        this.f181a = c0054v0;
        this.f182b = z;
    }

    @Override
    public final void run() {
        ScreenRecorder c0054v0 = this.f181a;
        c0054v0.m67w(this.f182b);
        c0054v0.f270d.post(new ReplayClipTask(c0054v0, 11));
    }
}
