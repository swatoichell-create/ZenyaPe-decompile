package com.zhenyaclient.client;

import android.hardware.input.InputManager;
import java.util.WeakHashMap;

/* JADX INFO: renamed from: com.zhenyaclient.client.F0 */
/* JADX INFO: loaded from: classes.dex */
public final class C0023F0 implements InputManager.InputDeviceListener {

    /* JADX INFO: renamed from: a */
    public final /* synthetic */ ZhenyaFunctions f73a;

    public C0023F0(ZhenyaFunctions zhenyaFunctions) {
        this.f73a = zhenyaFunctions;
    }

    @Override // android.hardware.input.InputManager.InputDeviceListener
    public final void onInputDeviceAdded(int i) {
        WeakHashMap weakHashMap = ZhenyaFunctions.f312B0;
        ZhenyaFunctions zhenyaFunctions = this.f73a;
        zhenyaFunctions.m106V();
        zhenyaFunctions.m115i();
        zhenyaFunctions.m104S();
    }

    @Override // android.hardware.input.InputManager.InputDeviceListener
    public final void onInputDeviceChanged(int i) {
        WeakHashMap weakHashMap = ZhenyaFunctions.f312B0;
        ZhenyaFunctions zhenyaFunctions = this.f73a;
        zhenyaFunctions.m106V();
        zhenyaFunctions.m104S();
    }

    @Override // android.hardware.input.InputManager.InputDeviceListener
    public final void onInputDeviceRemoved(int i) {
        WeakHashMap weakHashMap = ZhenyaFunctions.f312B0;
        ZhenyaFunctions zhenyaFunctions = this.f73a;
        zhenyaFunctions.m106V();
        zhenyaFunctions.m104S();
    }
}
