/*
 * ZhenyaClient 1.1.5 — читаемая копия декомпилированного кода.
 * Было: com.zhenyaclient.client.ViewOnTouchListenerC0048S0
 * Стало: com.zhenyaclient.client.RecorderButtonTouchListener
 * Назначение: Перетаскивание кнопок записи
 * Поведение не менялось, изменены только имена и оформление.
 */
package com.zhenyaclient.client;

import android.content.SharedPreferences;
import android.view.MotionEvent;
import android.view.View;
import android.widget.PopupWindow;

public final class RecorderButtonTouchListener implements View.OnTouchListener {

    public float f201a;

    public float f202b;

    public float f203c;

    public float f204d;

    public boolean f205e;

    public final boolean f206f;

    public final RecorderBadgeView f207g;

    public final Runnable f208h;

    public final ScreenRecorder f209i;

    public RecorderButtonTouchListener(ScreenRecorder c0054v0, boolean z, RecorderBadgeView c0052u0, Runnable runnable) {
        this.f209i = c0054v0;
        this.f206f = z;
        this.f207g = c0052u0;
        this.f208h = runnable;
    }

    @Override
    public final boolean onTouch(View view, MotionEvent motionEvent) {
        SharedPreferences.Editor editorPutFloat;
        float height;
        String str;
        PopupWindow popupWindow;
        int actionMasked = motionEvent.getActionMasked();
        boolean z = this.f206f;
        ScreenRecorder c0054v0 = this.f209i;
        if (actionMasked == 0) {
            this.f201a = motionEvent.getRawX();
            this.f202b = motionEvent.getRawY();
            this.f203c = z ? c0054v0.f277k : c0054v0.f279m;
            this.f204d = z ? c0054v0.f278l : c0054v0.f280n;
            this.f205e = false;
            return true;
        }
        if (actionMasked != 2) {
            if (actionMasked != 1 && actionMasked != 3) {
                return true;
            }
            if (this.f205e && c0054v0.f268b.getWidth() > 0 && c0054v0.f268b.getHeight() > 0) {
                SharedPreferences.Editor editorEdit = c0054v0.f269c.edit();
                if (z) {
                    editorPutFloat = editorEdit.putFloat("recBtnX", c0054v0.f277k / c0054v0.f268b.getWidth());
                    height = c0054v0.f278l / c0054v0.f268b.getHeight();
                    str = "recBtnY";
                } else {
                    editorPutFloat = editorEdit.putFloat("clipBtnX", c0054v0.f279m / c0054v0.f268b.getWidth());
                    height = c0054v0.f280n / c0054v0.f268b.getHeight();
                    str = "clipBtnY";
                }
                editorPutFloat.putFloat(str, height).apply();
            } else if (actionMasked == 1) {
                this.f208h.run();
            }
            return true;
        }
        float rawX = motionEvent.getRawX() - this.f201a;
        float rawY = motionEvent.getRawY() - this.f202b;
        if (!this.f205e && Math.hypot(rawX, rawY) > c0054v0.m52g(8)) {
            this.f205e = true;
        }
        if (this.f205e && c0054v0.f268b.getWidth() > 0 && c0054v0.f268b.getHeight() > 0) {
            int iM41a = this.f207g.m41a();
            int iM52g = c0054v0.m52g(30);
            float fM45c = ScreenRecorder.m45c(this.f203c + rawX, 0.0f, Math.max(0, c0054v0.f268b.getWidth() - iM41a));
            float fM45c2 = ScreenRecorder.m45c(this.f204d + rawY, 0.0f, Math.max(0, c0054v0.f268b.getHeight() - iM52g));
            if (z) {
                c0054v0.f277k = fM45c;
                c0054v0.f278l = fM45c2;
                PopupWindow popupWindow2 = c0054v0.f271e;
                if (popupWindow2 != null && popupWindow2.isShowing()) {
                    popupWindow = c0054v0.f271e;
                    popupWindow.update(Math.round(fM45c), Math.round(fM45c2), iM41a, iM52g);
                }
            } else {
                c0054v0.f279m = fM45c;
                c0054v0.f280n = fM45c2;
                PopupWindow popupWindow3 = c0054v0.f272f;
                if (popupWindow3 != null && popupWindow3.isShowing()) {
                    popupWindow = c0054v0.f272f;
                    popupWindow.update(Math.round(fM45c), Math.round(fM45c2), iM41a, iM52g);
                }
            }
        }
        return true;
    }
}
