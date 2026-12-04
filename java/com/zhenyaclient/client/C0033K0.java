package com.zhenyaclient.client;

import android.animation.Animator;
import android.animation.AnimatorListenerAdapter;

/* JADX INFO: renamed from: com.zhenyaclient.client.K0 */
/* JADX INFO: loaded from: classes.dex */
public final class C0033K0 extends AnimatorListenerAdapter {

    /* JADX INFO: renamed from: a */
    public final /* synthetic */ float f95a;

    /* JADX INFO: renamed from: b */
    public final /* synthetic */ C0035L0 f96b;

    public C0033K0(C0035L0 c0035l0, float f) {
        this.f96b = c0035l0;
        this.f95a = f;
    }

    @Override // android.animation.AnimatorListenerAdapter, android.animation.Animator.AnimatorListener
    public final void onAnimationEnd(Animator animator) {
        String str = this.f95a >= 0.5f ? "en" : "ru";
        if (str.equals(ZhenyaFunctions.f313C0) || this.f96b.f109e == null) {
            return;
        }
        ZhenyaFunctions.f313C0 = str;
        this.f96b.f110f.f352d.edit().putString("lang", str).apply();
        this.f96b.f110f.f364j.setText(ZhenyaFunctions.m86g("Functions", "Настройки"));
        this.f96b.f109e.run();
    }
}
