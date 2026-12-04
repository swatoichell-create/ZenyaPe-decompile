package com.zhenyaclient.client;

import java.io.ByteArrayOutputStream;
import java.nio.charset.StandardCharsets;
import java.util.Locale;

/* JADX INFO: renamed from: com.zhenyaclient.client.a */
/* JADX INFO: loaded from: classes.dex */
public final class C0063a {

    /* JADX INFO: renamed from: a */
    public final boolean f410a;

    /* JADX INFO: renamed from: b */
    public final int f411b;

    /* JADX INFO: renamed from: c */
    public final byte[] f412c;

    public C0063a(boolean z, int i, byte[] bArr) {
        this.f410a = z;
        this.f411b = i;
        this.f412c = bArr;
    }

    /* JADX INFO: renamed from: a */
    public static C0063a m145a(Object obj, Object obj2, Object obj3, Object[] objArr, int i) {
        Boolean bool = Boolean.TRUE;
        if (bool.equals(obj2)) {
            return new C0063a(true, 0, null);
        }
        if (bool.equals(obj) && (obj3 instanceof Number)) {
            double dDoubleValue = ((Number) obj3).doubleValue();
            if (dDoubleValue >= 1.0d && dDoubleValue <= 2.147483647E9d && dDoubleValue == Math.floor(dDoubleValue)) {
                int i2 = (int) dDoubleValue;
                if (objArr == null) {
                    if (i2 == i) {
                        return new C0063a(false, i2, null);
                    }
                    return null;
                }
                if (objArr.length > 20000) {
                    return null;
                }
                ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream();
                for (Object obj4 : objArr) {
                    if (!(obj4 instanceof String)) {
                        return null;
                    }
                    String lowerCase = ((String) obj4).toLowerCase(Locale.ROOT);
                    if (!lowerCase.matches("[a-z0-9_ ]{3,32}")) {
                        return null;
                    }
                    byte[] bytes = lowerCase.getBytes(StandardCharsets.US_ASCII);
                    if (byteArrayOutputStream.size() + bytes.length + 1 < 32767) {
                        if (byteArrayOutputStream.size() > 0) {
                            byteArrayOutputStream.write(10);
                        }
                        byteArrayOutputStream.write(bytes, 0, bytes.length);
                    }
                }
                return new C0063a(false, i2, byteArrayOutputStream.toByteArray());
            }
        }
        return null;
    }
}
