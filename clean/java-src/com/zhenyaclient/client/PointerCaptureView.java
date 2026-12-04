/*
 * ZhenyaClient 1.1.5 — читаемая копия декомпилированного кода.
 * Было: com.zhenyaclient.client.C0021E0
 * Стало: com.zhenyaclient.client.PointerCaptureView
 * Назначение: View-заглушка для захвата указателя
 * Поведение не менялось, изменены только имена и оформление.
 */
package com.zhenyaclient.client;

import android.content.Context;
import android.view.View;

public final class PointerCaptureView extends View {

    public final ZhenyaFunctions f70a;

    public PointerCaptureView(ZhenyaFunctions zhenyaFunctions, Context context) {
        super(context);
        this.f70a = zhenyaFunctions;
    }

    @Override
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
