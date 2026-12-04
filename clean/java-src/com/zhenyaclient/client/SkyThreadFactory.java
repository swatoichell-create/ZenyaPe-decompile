/*
 * ZhenyaClient 1.1.5 — читаемая копия декомпилированного кода.
 * Было: com.zhenyaclient.client.ThreadFactoryC0058X0
 * Стало: com.zhenyaclient.client.SkyThreadFactory
 * Назначение: Фабрика потоков для скай-сканера
 * Поведение не менялось, изменены только имена и оформление.
 */
package com.zhenyaclient.client;

import java.util.concurrent.ThreadFactory;

public final class SkyThreadFactory implements ThreadFactory {
    @Override
    public final Thread newThread(Runnable runnable) {
        String[] strArr = ZhenyaSky.f399a;
        Thread thread = new Thread(runnable, "zhenya-sky");
        thread.setDaemon(true);
        return thread;
    }
}
