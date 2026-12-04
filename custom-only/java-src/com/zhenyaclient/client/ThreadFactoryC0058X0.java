package com.zhenyaclient.client;

import java.util.concurrent.ThreadFactory;

/* JADX INFO: renamed from: com.zhenyaclient.client.X0 */
/* JADX INFO: loaded from: classes.dex */
public final /* synthetic */ class ThreadFactoryC0058X0 implements ThreadFactory {
    @Override // java.util.concurrent.ThreadFactory
    public final Thread newThread(Runnable runnable) {
        String[] strArr = ZhenyaSky.f399a;
        Thread thread = new Thread(runnable, "zhenya-sky");
        thread.setDaemon(true);
        return thread;
    }
}
