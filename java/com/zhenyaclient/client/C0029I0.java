package com.zhenyaclient.client;

import android.content.Context;
import android.graphics.Bitmap;
import android.graphics.BitmapFactory;
import android.view.View;
import android.widget.LinearLayout;
import java.io.File;
import java.io.IOException;
import java.io.InputStream;

/* JADX INFO: renamed from: com.zhenyaclient.client.I0 */
/* JADX INFO: loaded from: classes.dex */
public final class C0029I0 {

    /* JADX INFO: renamed from: a */
    public final Object f85a;

    /* JADX INFO: renamed from: b */
    public final Object f86b;

    /* JADX INFO: renamed from: c */
    public final Object f87c;

    public C0029I0(View view, LinearLayout linearLayout, C0041O0 c0041o0) {
        this.f86b = view;
        this.f85a = linearLayout;
        this.f87c = c0041o0;
    }

    /* JADX INFO: renamed from: a */
    public Bitmap m35a(Context context, int i) throws IOException {
        String str = (String) this.f86b;
        if (str == null) {
            File file = (File) this.f85a;
            File file2 = new File(file, "cubemap_" + i + ".png");
            if (!file2.isFile()) {
                file2 = new File(file, "cubemap_" + i + ".jpg");
            }
            return BitmapFactory.decodeFile(file2.getPath());
        }
        InputStream inputStreamOpen = AbstractC0069c.m156h(context).getAssets().open(str + "/cubemap_" + i + ".jpg");
        try {
            Bitmap bitmapDecodeStream = BitmapFactory.decodeStream(inputStreamOpen);
            if (inputStreamOpen != null) {
                inputStreamOpen.close();
            }
            return bitmapDecodeStream;
        } catch (Throwable th) {
            if (inputStreamOpen != null) {
                try {
                    inputStreamOpen.close();
                } catch (Throwable th2) {
                    th.addSuppressed(th2);
                }
            }
            throw th;
        }
    }

    /* JADX INFO: renamed from: b */
    public void m36b(boolean z) {
        int i = z ? 0 : 8;
        ((View) this.f86b).setVisibility(i);
        ((LinearLayout) this.f85a).setVisibility(i);
    }

    public C0029I0(File file, String str, String str2) {
        this.f85a = file;
        this.f86b = str;
        this.f87c = str2;
    }
}
