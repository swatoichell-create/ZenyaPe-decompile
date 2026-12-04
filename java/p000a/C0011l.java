package p000a;

import dalvik.system.PathClassLoader;

/* JADX INFO: renamed from: a.l */
/* JADX INFO: loaded from: classes.dex */
public final class C0011l extends PathClassLoader {

    /* JADX INFO: renamed from: a */
    public final String f15a;

    public C0011l(String str, String str2, ClassLoader classLoader, String str3) {
        super(str, str2, classLoader);
        this.f15a = str3;
    }

    @Override // dalvik.system.BaseDexClassLoader, java.lang.ClassLoader
    public final String findLibrary(String str) {
        String str2 = this.f15a;
        return (str2 == null || !("minecraftpe".equals(str) || "fmod".equals(str))) ? super.findLibrary(str) : str2;
    }
}
