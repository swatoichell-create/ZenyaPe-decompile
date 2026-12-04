/*
 * ZhenyaClient 1.1.5 — читаемая копия декомпилированного кода.
 * Было: com.zhenyaclient.client.RunnableC0062Z0
 * Стало: com.zhenyaclient.client.OpenUrlTask
 * Назначение: Открытие ссылки во внешнем браузере
 * Поведение не менялось, изменены только имена и оформление.
 */
package com.zhenyaclient.client;

import android.app.Activity;
import android.content.Intent;
import android.net.Uri;

public final class OpenUrlTask implements Runnable {

    public final int f310a;

    public final Activity f311b;

    public OpenUrlTask(Activity activity, int i) {
        this.f310a = i;
        this.f311b = activity;
    }

    @Override
    public final void run() {
        switch (this.f310a) {
            case 0:
                Activity activity = this.f311b;
                try {
                    activity.startActivity(new Intent("android.intent.action.VIEW", Uri.parse(UpdateChannel.m178d())).addFlags(268435456));
                    break;
                } catch (Exception unused) {
                }
                UpdateChannel.m179e(activity);
                break;
            default:
                UpdateChannel.m179e(this.f311b);
                break;
        }
    }
}
