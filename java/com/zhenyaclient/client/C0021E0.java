package com.zhenyaclient.client;

import android.content.Context;
import android.view.View;

/* JADX INFO: renamed from: com.zhenyaclient.client.E0 */
/* JADX INFO: loaded from: classes.dex */
public final class C0021E0 extends View {

    /* JADX INFO: renamed from: a */
    public final /* synthetic */ ZhenyaFunctions f70a;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C0021E0(ZhenyaFunctions zhenyaFunctions, Context context) {
        super(context);
        this.f70a = zhenyaFunctions;
    }

    @Override // android.view.View
    public final void onPointerCaptureChange(boolean z) {
        super.onPointerCaptureChange(z);
        ZhenyaFunctions zhenyaFunctions = this.f70a;
        zhenyaFunctions.f329J = z;
        if (z) {
            return;
        }
        zhenyaFunctions.f332M = 0;
    }
}
