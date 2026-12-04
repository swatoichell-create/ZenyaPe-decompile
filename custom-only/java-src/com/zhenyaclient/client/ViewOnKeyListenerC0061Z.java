package com.zhenyaclient.client;

import android.view.KeyEvent;
import android.view.View;
import java.util.WeakHashMap;

/* JADX INFO: renamed from: com.zhenyaclient.client.Z */
/* JADX INFO: loaded from: classes.dex */
public final /* synthetic */ class ViewOnKeyListenerC0061Z implements View.OnKeyListener {
    @Override // android.view.View.OnKeyListener
    public final boolean onKey(View view, int i, KeyEvent keyEvent) {
        WeakHashMap weakHashMap = ZhenyaFunctions.f312B0;
        return i == 4 && (keyEvent.getSource() & 8194) == 8194;
    }
}
