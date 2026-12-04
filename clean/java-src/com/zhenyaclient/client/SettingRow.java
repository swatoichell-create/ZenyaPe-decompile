/*
 * ZhenyaClient 1.1.5 — читаемая копия декомпилированного кода.
 * Было: com.zhenyaclient.client.C0029I0
 * Стало: com.zhenyaclient.client.SettingRow
 * Назначение: Строка настройки в меню: контейнер + переключатель
 * Поведение не менялось, изменены только имена и оформление.
 */
package com.zhenyaclient.client;

import android.content.Context;
import android.graphics.Bitmap;
import android.graphics.BitmapFactory;
import android.view.View;
import android.widget.LinearLayout;
import java.io.File;
import java.io.IOException;
import java.io.InputStream;

public final class SettingRow {

    public final Object f85a;

    public final Object f86b;

    public final Object f87c;

    public SettingRow(View view, LinearLayout linearLayout, ToggleIndicatorView c0041o0) {
        this.f86b = view;
        this.f85a = linearLayout;
        this.f87c = c0041o0;
    }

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
        InputStream inputStreamOpen = IntegrityChecks.m156h(context).getAssets().open(str + "/cubemap_" + i + ".jpg");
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

    public void m36b(boolean z) {
        int i = z ? 0 : 8;
        ((View) this.f86b).setVisibility(i);
        ((LinearLayout) this.f85a).setVisibility(i);
    }

    public SettingRow(File file, String str, String str2) {
        this.f85a = file;
        this.f86b = str;
        this.f87c = str2;
    }
}
