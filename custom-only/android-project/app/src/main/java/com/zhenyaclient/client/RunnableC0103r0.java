package com.zhenyaclient.client;

import android.app.Dialog;
import java.io.IOException;
import java.util.WeakHashMap;
import java.util.concurrent.CompletableFuture;

/* JADX INFO: renamed from: com.zhenyaclient.client.r0 */
/* JADX INFO: loaded from: classes.dex */
public final /* synthetic */ class RunnableC0103r0 implements Runnable {

    /* JADX INFO: renamed from: a */
    public final /* synthetic */ int f567a;

    /* JADX INFO: renamed from: b */
    public final /* synthetic */ Object f568b;

    public /* synthetic */ RunnableC0103r0(Object obj, int i) {
        this.f567a = i;
        this.f568b = obj;
    }

    @Override // java.lang.Runnable
    public final void run() {
        EnumC0056W0 enumC0056W0M215b;
        Object obj = this.f568b;
        switch (this.f567a) {
            case 0:
                ((Dialog) obj).dismiss();
                break;
            default:
                WeakHashMap weakHashMap = ZhenyaFunctions.f312B0;
                try {
                    enumC0056W0M215b = AbstractC0090l.m215b(AbstractC0090l.m222i("exec /system/bin/id -u", false));
                } catch (IOException | SecurityException unused) {
                    enumC0056W0M215b = EnumC0056W0.f300c;
                }
                ((CompletableFuture) obj).complete(enumC0056W0M215b);
                break;
        }
    }
}
