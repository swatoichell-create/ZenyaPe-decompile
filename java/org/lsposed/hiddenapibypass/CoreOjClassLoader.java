package org.lsposed.hiddenapibypass;

import androidx.annotation.RequiresApi;
import dalvik.system.PathClassLoader;
import java.lang.invoke.MethodHandle;
import java.lang.reflect.Executable;

/* JADX INFO: loaded from: classes.dex */
@RequiresApi(28)
final class CoreOjClassLoader extends PathClassLoader {
    static final /* synthetic */ boolean $assertionsDisabled = false;

    public CoreOjClassLoader() {
        super(getCoreOjPath(), null);
    }

    private static String getCoreOjPath() {
        return System.getProperty("java.boot.class.path", "").split(":", 2)[0];
    }

    @Override // java.lang.ClassLoader
    public Class loadClass(String str) {
        if (Object.class.getName().equals(str)) {
            return Object.class;
        }
        try {
            return findClass(str);
        } catch (ClassNotFoundException unused) {
            if (Executable.class.getName().equals(str)) {
                return Helper.Executable.class;
            }
            if (MethodHandle.class.getName().equals(str)) {
                return Helper.MethodHandle.class;
            }
            return Class.class.getName().equals(str) ? Helper.Class.class : super.loadClass(str);
        }
    }
}
