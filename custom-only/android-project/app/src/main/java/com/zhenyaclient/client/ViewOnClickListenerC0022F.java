package com.zhenyaclient.client;

import android.view.View;
import java.util.WeakHashMap;

/* JADX INFO: renamed from: com.zhenyaclient.client.F */
/* JADX INFO: loaded from: classes.dex */
public final /* synthetic */ class ViewOnClickListenerC0022F implements View.OnClickListener {

    /* JADX INFO: renamed from: a */
    public final /* synthetic */ int f71a;

    /* JADX INFO: renamed from: b */
    public final /* synthetic */ Runnable f72b;

    public /* synthetic */ ViewOnClickListenerC0022F(Runnable runnable, int i) {
        this.f71a = i;
        this.f72b = runnable;
    }

    @Override // android.view.View.OnClickListener
    public final void onClick(View view) {
        Runnable runnable = this.f72b;
        switch (this.f71a) {
            case 0:
                WeakHashMap weakHashMap = ZhenyaFunctions.f312B0;
                runnable.run();
                break;
            default:
                WeakHashMap weakHashMap2 = ZhenyaFunctions.f312B0;
                runnable.run();
                break;
        }
    }
}
