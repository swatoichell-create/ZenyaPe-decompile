package com.zhenyaclient.client;

import java.util.function.BiFunction;

/* JADX INFO: renamed from: com.zhenyaclient.client.k */
/* JADX INFO: loaded from: classes.dex */
public final /* synthetic */ class C0088k implements BiFunction {
    @Override // java.util.function.BiFunction
    public final Object apply(Object obj, Object obj2) {
        return Integer.valueOf(Integer.sum(((Integer) obj).intValue(), ((Integer) obj2).intValue()));
    }
}
