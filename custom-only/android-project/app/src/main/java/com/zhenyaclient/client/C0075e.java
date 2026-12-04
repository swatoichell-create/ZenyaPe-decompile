package com.zhenyaclient.client;

import java.io.File;
import java.util.Comparator;

/* JADX INFO: renamed from: com.zhenyaclient.client.e */
/* JADX INFO: loaded from: classes.dex */
public final /* synthetic */ class C0075e implements Comparator {
    @Override // java.util.Comparator
    public final int compare(Object obj, Object obj2) {
        return ((File) obj).getName().compareTo(((File) obj2).getName());
    }
}
