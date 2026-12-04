package com.zhenyaclient.client;

import android.util.Log;
import java.io.File;
import java.io.IOException;
import java.io.RandomAccessFile;
import java.nio.ByteOrder;
import java.nio.MappedByteBuffer;
import java.nio.channels.FileChannel;
import java.nio.charset.StandardCharsets;

/* JADX INFO: renamed from: com.zhenyaclient.client.i */
/* JADX INFO: loaded from: classes.dex */
public abstract class AbstractC0084i {

    /* JADX INFO: renamed from: a */
    public static final byte[] f500a = m210c("2de9f04389b00e4605464ef752e404464ff000092068d0f8a080cdf80890b36843b16846314602229847f7680397b668029600e00026ed680495cdf81c9014204ef782e3dff88cc0dde90031224afc44c0e90031002102917a44c0e9026705610590cde9072c05aa20460021c047");

    /* JADX INFO: renamed from: b */
    public static final C0082h[] f501b = {new C0082h(m210c("d0f82081"), 22), new C0082h(m210c("1146"), 106)};

    /* JADX INFO: renamed from: c */
    public static final byte[] f502c = m210c("b0b590b00168d1f8a432114600229847014605a804aa63f0e8e901204ff0ff340690079406a805a9083063f0f6e97d487844026802f10c0009900020cde90a04cde90c0005990e90a1f10c00904227d15020eef7d4e305467448784401220023cde900324ff0ff3103682846029106a90022eff7a4e0");

    /* JADX INFO: renamed from: d */
    public static final C0082h[] f503d = {new C0082h(m210c("5420"), 80)};

    /* JADX INFO: renamed from: e */
    public static final byte[] f504e = m210c("80b509680968d1f8d01101eb02110bf2dfd380bd");

    /* JADX INFO: renamed from: f */
    public static final byte[] f505f = m210c("cef6b89b");

    /* JADX INFO: renamed from: g */
    public static final byte[] f506g = m210c("09680968d1e9743c03eb0211614528bf1946994238bf1946014b7b44184700bf3fd07301");

    /* JADX INFO: renamed from: a */
    public static void m208a(File file) {
        File file2 = new File(file, "libminecraftpe.so");
        try {
            Log.i("mcpe-arm64", "custom skin picker: " + m211d(file2, "_ZNK20MinecraftScreenModel14pickCustomSkinESt8functionIFvN14SkinRepository20PickCustomSkinResultEEE", f500a, f501b));
        } catch (IOException | RuntimeException e) {
            Log.w("mcpe-arm64", "custom skin picker: cannot patch ".concat(String.valueOf(file2)), e);
        }
        try {
            Log.i("mcpe-arm64", "pause player list bounds: ".concat(m212e(file2)));
        } catch (IOException | RuntimeException e2) {
            Log.w("mcpe-arm64", "pause player list bounds: cannot patch ".concat(String.valueOf(file2)), e2);
        }
        try {
            Log.i("mcpe-arm64", "Breakpad allocation: " + m211d(file2, "Java_com_mojang_minecraftpe_MainActivity_setUpBreakpad", f502c, f503d));
        } catch (IOException | RuntimeException e3) {
            Log.w("mcpe-arm64", "Breakpad allocation: cannot patch ".concat(String.valueOf(file2)), e3);
        }
    }

    /* JADX INFO: renamed from: b */
    public static int m209b(MappedByteBuffer mappedByteBuffer, int i) {
        int i2;
        int i3 = mappedByteBuffer.getShort(44) & 65535;
        for (int i4 = 0; i4 < i3; i4++) {
            int i5 = (i4 * 32) + mappedByteBuffer.getInt(28);
            int i6 = mappedByteBuffer.getInt(i5 + 8);
            if (mappedByteBuffer.getInt(i5) == 1 && (i2 = i - i6) >= 0 && i2 < mappedByteBuffer.getInt(i5 + 16)) {
                return mappedByteBuffer.getInt(i5 + 4) + i2;
            }
        }
        return -1;
    }

    /* JADX INFO: renamed from: c */
    public static byte[] m210c(String str) {
        int length = str.length() / 2;
        byte[] bArr = new byte[length];
        for (int i = 0; i < length; i++) {
            int i2 = i * 2;
            bArr[i] = (byte) Integer.parseInt(str.substring(i2, i2 + 2), 16);
        }
        return bArr;
    }

    /* JADX INFO: renamed from: d */
    public static String m211d(File file, String str, byte[] bArr, C0082h[] c0082hArr) throws IOException {
        byte[] bArr2 = (byte[]) bArr.clone();
        for (C0082h c0082h : c0082hArr) {
            byte[] bArr3 = c0082h.f495b;
            System.arraycopy(bArr3, 0, bArr2, c0082h.f494a, bArr3.length);
        }
        if (!file.setWritable(true, true)) {
            throw new IOException("cannot make " + String.valueOf(file) + " writable");
        }
        try {
            RandomAccessFile randomAccessFile = new RandomAccessFile(file, "rw");
            try {
                MappedByteBuffer map = randomAccessFile.getChannel().map(FileChannel.MapMode.READ_WRITE, 0L, randomAccessFile.length());
                map.order(ByteOrder.LITTLE_ENDIAN);
                int iM213f = m213f(map, str);
                if (iM213f >= 0 && bArr.length + iM213f <= map.limit()) {
                    boolean z = true;
                    boolean z2 = true;
                    for (int i = 0; i < bArr.length; i++) {
                        byte b = map.get(iM213f + i);
                        z2 &= b == bArr[i];
                        z &= b == bArr2[i];
                    }
                    if (z) {
                        randomAccessFile.close();
                        if (!file.setReadOnly()) {
                            Log.w("mcpe-arm64", "cannot make " + String.valueOf(file) + " read-only again");
                        }
                        return "already patched";
                    }
                    if (z2) {
                        for (int i2 = 0; i2 < bArr2.length; i2++) {
                            map.put(iM213f + i2, bArr2[i2]);
                        }
                        map.force();
                        randomAccessFile.close();
                        if (!file.setReadOnly()) {
                            Log.w("mcpe-arm64", "cannot make " + String.valueOf(file) + " read-only again");
                        }
                        return "patched";
                    }
                    String str2 = str + " is not the known build, unchanged";
                    randomAccessFile.close();
                    if (!file.setReadOnly()) {
                        Log.w("mcpe-arm64", "cannot make " + String.valueOf(file) + " read-only again");
                    }
                    return str2;
                }
                String str3 = str + " not found, unchanged";
                randomAccessFile.close();
                if (!file.setReadOnly()) {
                    Log.w("mcpe-arm64", "cannot make " + String.valueOf(file) + " read-only again");
                }
                return str3;
            } catch (Throwable th) {
                try {
                    randomAccessFile.close();
                    throw th;
                } catch (Throwable th2) {
                    th.addSuppressed(th2);
                    throw th;
                }
            }
        } catch (Throwable th3) {
            if (!file.setReadOnly()) {
                Log.w("mcpe-arm64", "cannot make " + String.valueOf(file) + " read-only again");
            }
            throw th3;
        }
    }

    /* JADX WARN: Code duplicated, block: B:85:0x0145  */
    /* JADX WARN: Instruction removed from duplicated block: B:85:0x0145, please report this as an issue */
    /* JADX INFO: renamed from: e */
    public static String m212e(File file) throws IOException {
        byte[] bArr;
        byte[] bArr2 = f506g;
        byte[] bArr3 = f504e;
        if (!file.setWritable(true, true)) {
            throw new IOException("cannot make " + String.valueOf(file) + " writable");
        }
        try {
            RandomAccessFile randomAccessFile = new RandomAccessFile(file, "rw");
            try {
                MappedByteBuffer map = randomAccessFile.getChannel().map(FileChannel.MapMode.READ_WRITE, 0L, randomAccessFile.length());
                if (bArr3.length + 17755044 > map.limit()) {
                    randomAccessFile.close();
                    if (!file.setReadOnly()) {
                        Log.w("mcpe-arm64", "cannot make " + String.valueOf(file) + " read-only again");
                    }
                    return "library too small, unchanged";
                }
                boolean z = true;
                boolean z2 = true;
                int i = 0;
                while (true) {
                    int length = bArr3.length;
                    bArr = f505f;
                    if (i >= length) {
                        break;
                    }
                    byte b = map.get(i + 17755044);
                    byte b2 = bArr3[i];
                    z &= b == b2;
                    if (i < bArr.length) {
                        b2 = bArr[i];
                    }
                    z2 &= b == b2;
                    i++;
                }
                boolean z3 = true;
                boolean z4 = true;
                for (int i2 = 0; i2 < bArr2.length; i2++) {
                    byte b3 = map.get(8114968 + i2);
                    z4 &= b3 == 0;
                    z3 &= b3 == bArr2[i2];
                }
                if (z2 && z3) {
                    randomAccessFile.close();
                    if (!file.setReadOnly()) {
                        Log.w("mcpe-arm64", "cannot make " + String.valueOf(file) + " read-only again");
                    }
                    return "already patched";
                }
                if (!z || (!z4 && !z3)) {
                    randomAccessFile.close();
                    if (!file.setReadOnly()) {
                        Log.w("mcpe-arm64", "cannot make " + String.valueOf(file) + " read-only again");
                    }
                    return "not the known build, unchanged";
                }
                for (int i3 = 0; i3 < bArr2.length; i3++) {
                    map.put(i3 + 8114968, bArr2[i3]);
                }
                for (int i4 = 0; i4 < bArr.length; i4++) {
                    map.put(i4 + 17755044, bArr[i4]);
                }
                map.force();
                randomAccessFile.close();
                if (!file.setReadOnly()) {
                    Log.w("mcpe-arm64", "cannot make " + String.valueOf(file) + " read-only again");
                }
                return "patched";
            } catch (Throwable th) {
                try {
                    randomAccessFile.close();
                    throw th;
                } catch (Throwable th2) {
                    th.addSuppressed(th2);
                    throw th;
                }
            }
        } catch (Throwable th3) {
            if (!file.setReadOnly()) {
                Log.w("mcpe-arm64", "cannot make " + String.valueOf(file) + " read-only again");
            }
            throw th3;
        }
        if (!file.setReadOnly()) {
            Log.w("mcpe-arm64", "cannot make " + String.valueOf(file) + " read-only again");
        }
        throw th3;
    }

    /* JADX INFO: renamed from: f */
    public static int m213f(MappedByteBuffer mappedByteBuffer, String str) {
        if (mappedByteBuffer.limit() < 52 || mappedByteBuffer.getInt(0) != 1179403647 || mappedByteBuffer.get(4) != 1 || mappedByteBuffer.get(5) != 1) {
            return -1;
        }
        int i = mappedByteBuffer.getShort(44) & 65535;
        int i2 = -1;
        int i3 = -1;
        for (int i4 = 0; i4 < i; i4++) {
            int i5 = (i4 * 32) + mappedByteBuffer.getInt(28);
            if (mappedByteBuffer.getInt(i5) == 2) {
                i2 = mappedByteBuffer.getInt(i5 + 4);
                i3 = mappedByteBuffer.getInt(i5 + 16) + i2;
            }
        }
        int iM209b = -1;
        int iM209b2 = -1;
        int iM209b3 = -1;
        while (i2 >= 0) {
            int i6 = i2 + 8;
            if (i6 > i3 || mappedByteBuffer.getInt(i2) == 0) {
                break;
            }
            int i7 = mappedByteBuffer.getInt(i2);
            if (i7 == 4) {
                iM209b = m209b(mappedByteBuffer, mappedByteBuffer.getInt(i2 + 4));
            } else if (i7 == 5) {
                iM209b2 = m209b(mappedByteBuffer, mappedByteBuffer.getInt(i2 + 4));
            } else if (i7 == 6) {
                iM209b3 = m209b(mappedByteBuffer, mappedByteBuffer.getInt(i2 + 4));
            }
            i2 = i6;
        }
        if (iM209b < 0 || iM209b2 < 0 || iM209b3 < 0) {
            return -1;
        }
        byte[] bytes = str.getBytes(StandardCharsets.US_ASCII);
        int i8 = mappedByteBuffer.getInt(iM209b);
        int i9 = iM209b + 8;
        int i10 = (i8 * 4) + i9;
        int length = bytes.length;
        int i11 = 0;
        long j = 0;
        while (i11 < length) {
            byte[] bArr = bytes;
            long j2 = (j << 4) + ((long) (bytes[i11] & 255));
            long j3 = 4026531840L & j2;
            if (j3 != 0) {
                j2 ^= j3 >>> 24;
            }
            j = j2 & (~j3);
            i11++;
            bytes = bArr;
        }
        byte[] bArr2 = bytes;
        int i12 = mappedByteBuffer.getInt((((int) (j % ((long) i8))) * 4) + i9);
        while (i12 != 0) {
            int i13 = (i12 * 16) + iM209b3;
            int i14 = mappedByteBuffer.getInt(i13) + iM209b2;
            byte[] bArr3 = bArr2;
            if (i14 >= 0 && bArr3.length + i14 < mappedByteBuffer.limit()) {
                int i15 = 0;
                while (true) {
                    if (i15 >= bArr3.length) {
                        if (mappedByteBuffer.get(i14 + bArr3.length) != 0) {
                            break;
                        }
                        return m209b(mappedByteBuffer, mappedByteBuffer.getInt(i13 + 4) & (-2));
                    }
                    if (mappedByteBuffer.get(i14 + i15) != bArr3[i15]) {
                        break;
                    }
                    i15++;
                }
            }
            i12 = mappedByteBuffer.getInt((i12 * 4) + i10);
            bArr2 = bArr3;
        }
        return -1;
    }
}
