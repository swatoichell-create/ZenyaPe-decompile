package p000a;

import android.content.res.Resources;

/* JADX INFO: renamed from: a.i */
/* JADX INFO: loaded from: classes.dex */
public final class C0008i extends Resources {

    /* JADX INFO: renamed from: a */
    public final String f11a;

    public C0008i(Resources resources, String str) {
        super(resources.getAssets(), resources.getDisplayMetrics(), resources.getConfiguration());
        this.f11a = str;
    }

    @Override // android.content.res.Resources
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
