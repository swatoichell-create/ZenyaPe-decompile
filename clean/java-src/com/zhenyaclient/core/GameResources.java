/*
 * ZhenyaClient 1.1.5 — читаемая копия декомпилированного кода.
 * Было: p000a.C0008i
 * Стало: com.zhenyaclient.core.GameResources
 * Назначение: Resources игры с подменённым package name
 * Поведение не менялось, изменены только имена и оформление.
 */
package com.zhenyaclient.core;

import android.content.res.Resources;

public final class GameResources extends Resources {

    public final String f11a;

    public GameResources(Resources resources, String str) {
        super(resources.getAssets(), resources.getDisplayMetrics(), resources.getConfiguration());
        this.f11a = str;
    }

    @Override
    public final int getIdentifier(String str, String str2, String str3) {
        int identifier = super.getIdentifier(str, str2, str3);
        String str4 = this.f11a;
        if (identifier == 0 && str4.equals(str3)) {
            identifier = super.getIdentifier(str, str2, "com.mojang.minecraftpe");
        }
        if (identifier != 0 || str == null) {
            return identifier;
        }
        if (!str.startsWith(str4 + ":")) {
            return identifier;
        }
        return super.getIdentifier("com.mojang.minecraftpe" + str.substring(str4.length()), str2, str3);
    }
}
