package com.zhenyaclient.client;

import android.app.Dialog;
import android.view.View;
import android.widget.CheckBox;
import java.util.WeakHashMap;

/* JADX INFO: renamed from: com.zhenyaclient.client.E */
/* JADX INFO: loaded from: classes.dex */
public final /* synthetic */ class ViewOnClickListenerC0020E implements View.OnClickListener {

    /* JADX INFO: renamed from: a */
    public final /* synthetic */ int f68a;

    /* JADX INFO: renamed from: b */
    public final /* synthetic */ Object f69b;

    public /* synthetic */ ViewOnClickListenerC0020E(Object obj, int i) {
        this.f68a = i;
        this.f69b = obj;
    }

    @Override // android.view.View.OnClickListener
    public final void onClick(View view) {
        Object obj = this.f69b;
        switch (this.f68a) {
            case 0:
                WeakHashMap weakHashMap = ZhenyaFunctions.f312B0;
                ((CheckBox) obj).toggle();
                break;
            case 1:
                WeakHashMap weakHashMap2 = ZhenyaFunctions.f312B0;
                ((Dialog) obj).dismiss();
                break;
            default:
                C0054V0 c0054v0 = (C0054V0) obj;
                c0054v0.m51f();
                c0054v0.m65u();
                break;
        }
    }
}
