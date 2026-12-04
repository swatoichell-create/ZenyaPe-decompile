/*
 * ZhenyaClient 1.1.5 — читаемая копия декомпилированного кода.
 * Было: p000a.C0011l
 * Стало: com.zhenyaclient.core.GameClassLoader
 * Назначение: ClassLoader с findLibrary для libminecraftpe
 * Поведение не менялось, изменены только имена и оформление.
 */
package com.zhenyaclient.core;

import dalvik.system.PathClassLoader;

public final class GameClassLoader extends PathClassLoader {

    public final String f15a;

    public GameClassLoader(String str, String str2, ClassLoader classLoader, String str3) {
        super(str, str2, classLoader);
        this.f15a = str3;
    }

    @Override
    public final String findLibrary(String str) {
        String str2 = this.f15a;
        return (str2 == null || !("minecraftpe".equals(str) || "fmod".equals(str))) ? super.findLibrary(str) : str2;
    }
}
