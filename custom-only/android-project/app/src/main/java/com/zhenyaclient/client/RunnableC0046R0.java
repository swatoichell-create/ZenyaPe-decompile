package com.zhenyaclient.client;

/* JADX INFO: renamed from: com.zhenyaclient.client.R0 */
/* JADX INFO: loaded from: classes.dex */
public final /* synthetic */ class RunnableC0046R0 implements Runnable {

    /* JADX INFO: renamed from: a */
    public final /* synthetic */ C0054V0 f181a;

    /* JADX INFO: renamed from: b */
    public final /* synthetic */ boolean f182b;

    public /* synthetic */ RunnableC0046R0(C0054V0 c0054v0, boolean z) {
        this.f181a = c0054v0;
        this.f182b = z;
    }

    @Override // java.lang.Runnable
    public final void run() {
        C0054V0 c0054v0 = this.f181a;
        c0054v0.m67w(this.f182b);
        c0054v0.f270d.post(new RunnableC0093m0(c0054v0, 11));
    }
}
