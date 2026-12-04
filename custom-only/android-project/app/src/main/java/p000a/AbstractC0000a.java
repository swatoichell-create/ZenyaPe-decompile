package p000a;

import android.app.Application;
import android.content.Context;
import android.content.pm.ApplicationInfo;
import android.content.pm.Signature;
import android.content.pm.SigningInfo;
import android.content.res.AssetManager;
import android.util.Log;
import java.io.File;
import java.io.FileInputStream;
import java.io.FileOutputStream;
import java.io.IOException;
import java.io.InputStream;
import java.io.RandomAccessFile;
import java.nio.ByteBuffer;
import java.nio.ByteOrder;
import java.nio.charset.StandardCharsets;
import java.nio.file.CopyOption;
import java.nio.file.FileVisitOption;
import java.nio.file.Files;
import java.nio.file.LinkOption;
import java.nio.file.OpenOption;
import java.nio.file.Path;
import java.nio.file.StandardCopyOption;
import java.nio.file.attribute.FileAttribute;
import java.security.GeneralSecurityException;
import java.security.MessageDigest;
import java.security.NoSuchAlgorithmException;
import java.util.Iterator;
import java.util.Locale;
import java.util.Objects;
import java.util.Properties;
import java.util.stream.Stream;
import javax.crypto.Cipher;
import javax.crypto.CipherInputStream;
import javax.crypto.spec.GCMParameterSpec;
import javax.crypto.spec.SecretKeySpec;

/* JADX INFO: renamed from: a.a */
/* JADX INFO: loaded from: classes.dex */
public abstract class AbstractC0000a {

    /* JADX INFO: renamed from: a */
    public static volatile byte[] f0a;

    /* JADX INFO: renamed from: b */
    public static volatile boolean f1b;

    /* JADX INFO: renamed from: a */
    public static void m0a(Path path, Path path2, Path path3) throws IOException {
        if (Files.isRegularFile(path3, new LinkOption[0])) {
            return;
        }
        String[] strArr = {"games", "files/games", "shared_prefs"};
        for (int i = 0; i < 3; i++) {
            String str = strArr[i];
            Path pathResolve = path.resolve(str);
            Path pathResolve2 = path2.resolve(str);
            if (Files.isDirectory(pathResolve, new LinkOption[0])) {
                final Stream<Path> streamWalk = Files.walk(pathResolve, new FileVisitOption[0]);
                try {
                    Objects.requireNonNull(streamWalk);
                    for (Path path4 : new Iterable() { // from class: a.e
                        @Override // java.lang.Iterable
                        public final Iterator iterator() {
                            return streamWalk.iterator();
                        }
                    }) {
                        if (!Files.isSymbolicLink(path4)) {
                            Path pathResolve3 = pathResolve2.resolve(pathResolve.relativize(path4).toString());
                            if (Files.isDirectory(path4, new LinkOption[0])) {
                                Files.createDirectories(pathResolve3, new FileAttribute[0]);
                            } else if (!Files.exists(pathResolve3, new LinkOption[0]) && (!str.equals("shared_prefs") || path4.getFileName().toString().endsWith(".xml"))) {
                                Files.copy(path4, pathResolve3, new CopyOption[0]);
                            }
                        }
                    }
                    streamWalk.close();
                } catch (Throwable th) {
                    if (streamWalk == null) {
                        throw th;
                    }
                    try {
                        streamWalk.close();
                        throw th;
                    } catch (Throwable th2) {
                        th.addSuppressed(th2);
                        throw th;
                    }
                }
            }
        }
        Files.createDirectories(path3.getParent(), new FileAttribute[0]);
        Files.write(path3, new byte[]{49}, new OpenOption[0]);
    }

    /* JADX INFO: renamed from: b */
    public static String m1b(InputStream inputStream, FileOutputStream fileOutputStream, long j) throws IOException {
        try {
            MessageDigest messageDigest = MessageDigest.getInstance("SHA-256");
            byte[] bArr = new byte[65536];
            long j2 = 0;
            while (true) {
                int i = inputStream.read(bArr);
                if (i == -1) {
                    if (j2 != j) {
                        throw new IOException("Client asset is truncated");
                    }
                    StringBuilder sb = new StringBuilder(64);
                    for (byte b : messageDigest.digest()) {
                        sb.append(Character.forDigit((b >>> 4) & 15, 16));
                        sb.append(Character.forDigit(b & 15, 16));
                    }
                    return sb.toString();
                }
                j2 += (long) i;
                if (j2 > j) {
                    throw new IOException("Client asset exceeds declared size");
                }
                messageDigest.update(bArr, 0, i);
                if (fileOutputStream != null) {
                    fileOutputStream.write(bArr, 0, i);
                }
            }
        } catch (NoSuchAlgorithmException e) {
            throw new AssertionError(e);
        }
    }

    /* JADX INFO: renamed from: c */
    public static boolean m2c(Throwable th) {
        while (th != null) {
            StackTraceElement[] stackTrace = th.getStackTrace();
            if (th instanceof IllegalStateException) {
                for (StackTraceElement stackTraceElement : stackTrace) {
                    if (stackTraceElement.getClassName().startsWith("com.googleplay.util.IabHelper")) {
                        return true;
                    }
                }
            }
            if ((th instanceof NullPointerException) && stackTrace.length > 0 && "java.util.Locale".equals(stackTrace[0].getClassName())) {
                for (int i = 1; i < Math.min(stackTrace.length, 4); i++) {
                    if (stackTrace[i].getClassName().startsWith("com.mojang.minecraftpe.MainActivity$")) {
                        return true;
                    }
                }
            }
            th = th.getCause();
        }
        return false;
    }

    /* JADX WARN: Code duplicated, block: B:40:0x0189 A[Catch: all -> 0x01ba, TRY_LEAVE, TryCatch #5 {all -> 0x01ba, blocks: (B:34:0x0165, B:38:0x0180, B:40:0x0189, B:46:0x01bc, B:47:0x01c3, B:60:0x01d8, B:59:0x01d5, B:56:0x01d0, B:35:0x0169, B:37:0x017d, B:55:0x01cf, B:54:0x01cc, B:36:0x0172, B:51:0x01c7), top: B:76:0x0165, inners: #1, #2 }] */
    /* JADX WARN: Code duplicated, block: B:46:0x01bc A[Catch: all -> 0x01ba, TRY_ENTER, TryCatch #5 {all -> 0x01ba, blocks: (B:34:0x0165, B:38:0x0180, B:40:0x0189, B:46:0x01bc, B:47:0x01c3, B:60:0x01d8, B:59:0x01d5, B:56:0x01d0, B:35:0x0169, B:37:0x017d, B:55:0x01cf, B:54:0x01cc, B:36:0x0172, B:51:0x01c7), top: B:76:0x0165, inners: #1, #2 }] */
    /* JADX WARN: Type inference failed for: r12v3, types: [a.f] */
    /* JADX INFO: renamed from: d */
    public static void m3d(final Context context, Properties properties, final String str, File file) throws IOException {
        Path pathCreateTempFile;
        CipherInputStream cipherInputStreamM13a;
        FileOutputStream fileOutputStream;
        String strM1b;
        boolean z = false;
        final byte[] bArr = new byte[32];
        bArr[0] = 100;
        bArr[1] = 93;
        bArr[2] = 65;
        bArr[3] = 20;
        bArr[4] = -25;
        bArr[5] = -94;
        bArr[6] = -70;
        bArr[7] = 78;
        bArr[8] = 57;
        bArr[9] = -97;
        bArr[10] = 16;
        bArr[11] = 83;
        bArr[12] = 6;
        bArr[13] = -93;
        bArr[14] = 6;
        bArr[15] = 21;
        bArr[16] = -76;
        bArr[17] = -17;
        bArr[18] = -74;
        bArr[19] = -76;
        bArr[20] = 98;
        bArr[21] = -126;
        bArr[22] = -101;
        bArr[23] = 27;
        bArr[24] = -7;
        bArr[25] = -14;
        bArr[26] = 58;
        bArr[27] = -25;
        bArr[28] = 105;
        bArr[29] = -101;
        bArr[30] = -119;
        bArr[31] = 109;
        byte[] bArrM5f = m5f(context);
        if (!MessageDigest.isEqual(bArrM5f, new byte[]{-20, -120, -62, -89, 122, 51, 95, -49, -118, 124, -68, 45, 111, 84, 93, 119, -120, 118, 2, 20, -41, -100, 94, 2, -105, 114, -68, 46, -20, -84, 43, -44})) {
            throw new SecurityException("Install ZhenyaClient from zhenyape.ru");
        }
        for (int i = 0; i < 32; i++) {
            bArr[i] = (byte) (bArr[i] ^ bArrM5f[i % 32]);
        }
        String property = properties.getProperty(str + ".sha256");
        long j = Long.parseLong(properties.getProperty(str + ".bytes", "0"));
        ?? r12 = new Object() { // from class: a.f
            /* JADX INFO: renamed from: a */
            public final CipherInputStream m13a() throws IOException {
                byte[] bArr2 = bArr;
                AssetManager assets = context.getAssets();
                StringBuilder sb = new StringBuilder("client-runtime/");
                String str2 = str;
                sb.append(str2);
                sb.append(".bin");
                InputStream inputStreamOpen = assets.open(sb.toString(), 2);
                try {
                    byte[] bArr3 = new byte[12];
                    int i2 = 0;
                    while (i2 < 12) {
                        int i3 = inputStreamOpen.read(bArr3, i2, 12 - i2);
                        if (i3 < 0) {
                            throw new IOException("Truncated runtime container");
                        }
                        i2 += i3;
                    }
                    Cipher cipher = Cipher.getInstance("AES/GCM/NoPadding");
                    cipher.init(2, new SecretKeySpec(bArr2, "AES"), new GCMParameterSpec(128, bArr3));
                    cipher.updateAAD(("ZhenyaRuntime-v1:" + str2).getBytes(StandardCharsets.UTF_8));
                    return new CipherInputStream(inputStreamOpen, cipher);
                } catch (IOException | RuntimeException | GeneralSecurityException e) {
                    try {
                        inputStreamOpen.close();
                    } catch (IOException e2) {
                        e.addSuppressed(e2);
                    }
                    throw new IOException("Cannot open runtime container", e);
                }
            }
        };
        if (property == null || !property.matches("[0-9a-f]{64}") || j <= 0 || j > 16777216) {
            throw new IOException("Invalid client asset metadata");
        }
        if (file.isFile() && file.length() == j) {
            try {
                InputStream inputStreamNewInputStream = Files.newInputStream(file.toPath(), new OpenOption[0]);
                try {
                    if (property.equals(m1b(inputStreamNewInputStream, null, j))) {
                        inputStreamNewInputStream.close();
                    } else {
                        inputStreamNewInputStream.close();
                        Path parent = file.toPath().toAbsolutePath().getParent();
                        Files.createDirectories(parent, new FileAttribute[0]);
                        pathCreateTempFile = Files.createTempFile(parent, ".runtime-", ".part", new FileAttribute[0]);
                        cipherInputStreamM13a = r12.m13a();
                        fileOutputStream = new FileOutputStream(pathCreateTempFile.toFile());
                        strM1b = m1b(cipherInputStreamM13a, fileOutputStream, j);
                        fileOutputStream.getFD().sync();
                        fileOutputStream.close();
                        cipherInputStreamM13a.close();
                        if (property.equals(strM1b)) {
                            throw new IOException("Client asset checksum mismatch");
                        }
                        Files.move(pathCreateTempFile, file.toPath(), StandardCopyOption.ATOMIC_MOVE, StandardCopyOption.REPLACE_EXISTING);
                        Files.deleteIfExists(pathCreateTempFile);
                        z = true;
                    }
                } catch (Throwable th) {
                    if (inputStreamNewInputStream != null) {
                        try {
                            inputStreamNewInputStream.close();
                        } catch (Throwable th2) {
                            th.addSuppressed(th2);
                        }
                    }
                    throw th;
                }
            } catch (IOException unused) {
            }
        } else {
            Path parent2 = file.toPath().toAbsolutePath().getParent();
            Files.createDirectories(parent2, new FileAttribute[0]);
            pathCreateTempFile = Files.createTempFile(parent2, ".runtime-", ".part", new FileAttribute[0]);
            try {
                cipherInputStreamM13a = r12.m13a();
                try {
                    fileOutputStream = new FileOutputStream(pathCreateTempFile.toFile());
                    try {
                        strM1b = m1b(cipherInputStreamM13a, fileOutputStream, j);
                        fileOutputStream.getFD().sync();
                        fileOutputStream.close();
                        cipherInputStreamM13a.close();
                        if (property.equals(strM1b)) {
                            throw new IOException("Client asset checksum mismatch");
                        }
                        Files.move(pathCreateTempFile, file.toPath(), StandardCopyOption.ATOMIC_MOVE, StandardCopyOption.REPLACE_EXISTING);
                        Files.deleteIfExists(pathCreateTempFile);
                        z = true;
                    } catch (Throwable th3) {
                        try {
                            fileOutputStream.close();
                        } catch (Throwable th4) {
                            th3.addSuppressed(th4);
                        }
                        throw th3;
                    }
                } catch (Throwable th5) {
                    try {
                        cipherInputStreamM13a.close();
                    } catch (Throwable th6) {
                        th5.addSuppressed(th6);
                    }
                    throw th5;
                }
            } catch (Throwable th7) {
                Files.deleteIfExists(pathCreateTempFile);
                throw th7;
            }
        }
        Log.i("ZhenyaHost", "runtime asset " + str + " replaced=" + z);
    }

    /* JADX INFO: renamed from: e */
    public static File m4e(File file) {
        return new File(m10k(file), "lib");
    }

    /* JADX INFO: renamed from: f */
    public static byte[] m5f(Context context) throws IOException {
        char c;
        char c2;
        int i;
        int i2;
        int i3;
        int i4;
        String str;
        ApplicationInfo applicationInfo = context.getApplicationInfo();
        if (applicationInfo != null && (str = applicationInfo.className) != null && !str.equals("com.zhenyaclient.host.ZhenyaHostApplication")) {
            throw new SecurityException("modified application wrapper");
        }
        SigningInfo signingInfo = context.getPackageManager().getPackageInfo(context.getPackageName(), 134217728).signingInfo;
        Signature[] apkContentsSigners = signingInfo == null ? null : signingInfo.getApkContentsSigners();
        if (apkContentsSigners == null || apkContentsSigners.length != 1) {
            throw new SecurityException("unsupported signing identity");
        }
        byte[] bArrDigest = MessageDigest.getInstance("SHA-256").digest(apkContentsSigners[0].toByteArray());
        if (applicationInfo != null && applicationInfo.sourceDir != null) {
            RandomAccessFile randomAccessFile = new RandomAccessFile(new File(applicationInfo.sourceDir), "r");
            try {
                long length = randomAccessFile.length();
                if (length < 64) {
                    throw new SecurityException("truncated APK");
                }
                int iMin = (int) Math.min(length, 65557L);
                byte[] bArr = new byte[iMin];
                randomAccessFile.seek(length - ((long) iMin));
                randomAccessFile.readFully(bArr);
                int i5 = iMin - 22;
                while (true) {
                    if (i5 < 0) {
                        i5 = -1;
                        break;
                    }
                    if (bArr[i5] == 80 && bArr[i5 + 1] == 75 && bArr[i5 + 2] == 5 && bArr[i5 + 3] == 6) {
                        if (i5 + 22 + ((bArr[i5 + 20] & 255) | ((bArr[i5 + 21] & 255) << 8)) == iMin) {
                            break;
                        }
                    }
                    i5--;
                }
                if (i5 < 0) {
                    throw new SecurityException("no ZIP EOCD");
                }
                ByteBuffer byteBufferWrap = ByteBuffer.wrap(bArr, i5 + 16, 4);
                ByteOrder byteOrder = ByteOrder.LITTLE_ENDIAN;
                long j = ((long) byteBufferWrap.order(byteOrder).getInt()) & 4294967295L;
                if (j < 32 || j > length - 22) {
                    throw new SecurityException("bad CD offset");
                }
                byte[] bArr2 = new byte[24];
                randomAccessFile.seek(j - 24);
                randomAccessFile.readFully(bArr2);
                if (!"APK Sig Block 42".equals(new String(bArr2, 8, 16, StandardCharsets.US_ASCII))) {
                    throw new SecurityException("missing v2/v3 signing block");
                }
                long j2 = ByteBuffer.wrap(bArr2, 0, 8).order(byteOrder).getLong();
                if (j2 >= 24 && j2 <= 16777216) {
                    long j3 = (j - 8) - j2;
                    if (j3 >= 0) {
                        int i6 = (int) (8 + j2);
                        byte[] bArr3 = new byte[i6];
                        randomAccessFile.seek(j3);
                        randomAccessFile.readFully(bArr3);
                        ByteBuffer byteBufferOrder = ByteBuffer.wrap(bArr3).order(byteOrder);
                        if (byteBufferOrder.getLong(0) != j2) {
                            throw new SecurityException("signing block header mismatch");
                        }
                        int i7 = i6 - 24;
                        int i8 = 8;
                        byte[] bArr4 = null;
                        while (true) {
                            int i9 = i8 + 12;
                            if (i9 > i7) {
                                break;
                            }
                            long j4 = byteBufferOrder.getLong(i8);
                            int i10 = i8 + 8;
                            if (j4 < 4 || j4 > i7 - i10) {
                                break;
                                break;
                            }
                            int i11 = byteBufferOrder.getInt(i10);
                            if (i11 == 1896449818 || (i11 == -262969152 && bArr4 == null)) {
                                int i12 = (int) (j4 - 4);
                                if (i12 < 16) {
                                    i = 1896449818;
                                    bArr4 = null;
                                    c = '\b';
                                    c2 = 4;
                                } else {
                                    int i13 = i12 + i9;
                                    int i14 = byteBufferOrder.getInt(i9);
                                    int i15 = i8 + 16;
                                    if (i14 < 12 || i14 + i15 > i13) {
                                        c = '\b';
                                    } else {
                                        int i16 = byteBufferOrder.getInt(i15);
                                        int i17 = i8 + 20;
                                        c = '\b';
                                        if (i16 >= 8 && i16 + i17 <= i13) {
                                            int i18 = byteBufferOrder.getInt(i17);
                                            int i19 = i8 + 24;
                                            if (i18 >= 8 && (i2 = i18 + i19) <= i13) {
                                                int i20 = byteBufferOrder.getInt(i19);
                                                int i21 = i8 + 28;
                                                if (i20 >= 0 && (i4 = (i3 = i21 + i20) + 4) <= i2) {
                                                    int i22 = byteBufferOrder.getInt(i3);
                                                    c2 = 4;
                                                    if (i22 >= 4 && i22 + i4 <= i2) {
                                                        int i23 = byteBufferOrder.getInt(i4);
                                                        int i24 = i3 + 8;
                                                        if (i23 > 0 && i24 + i23 <= i2) {
                                                            bArr4 = new byte[i23];
                                                            int iPosition = byteBufferOrder.position();
                                                            byteBufferOrder.position(i24);
                                                            byteBufferOrder.get(bArr4);
                                                            byteBufferOrder.position(iPosition);
                                                            i = 1896449818;
                                                        }
                                                    }
                                                }
                                                i = 1896449818;
                                                bArr4 = null;
                                            }
                                        }
                                    }
                                    c2 = 4;
                                    i = 1896449818;
                                    bArr4 = null;
                                }
                                if (i11 == i && bArr4 != null) {
                                    break;
                                }
                            } else {
                                c = '\b';
                                c2 = 4;
                            }
                            i8 = ((int) j4) + i10;
                        }
                        if (bArr4 == null || bArr4.length == 0) {
                            throw new SecurityException("no v2/v3 signer cert");
                        }
                        byte[] bArrDigest2 = MessageDigest.getInstance("SHA-256").digest(bArr4);
                        randomAccessFile.close();
                        if (!MessageDigest.isEqual(bArrDigest, bArrDigest2)) {
                            throw new SecurityException("APK signature mismatch");
                        }
                    }
                }
                throw new SecurityException("invalid signing block size");
            } catch (Throwable th) {
                try {
                    randomAccessFile.close();
                    throw th;
                } catch (Throwable th2) {
                    th.addSuppressed(th2);
                    throw th;
                }
            }
        }
        if (f0a == null) {
            f0a = (byte[]) bArrDigest.clone();
        } else if (!MessageDigest.isEqual(f0a, bArrDigest)) {
            throw new SecurityException("runtime signature changed");
        }
        return bArrDigest;
    }

    /* JADX INFO: renamed from: g */
    public static File m6g(File file, boolean z) {
        return new File(m10k(file), z ? "runtime-libs/libzrgame.so" : "runtime-libs/libzhenyahost.so");
    }

    /* JADX INFO: renamed from: h */
    public static void m7h(Context context, boolean z) throws IOException {
        Properties properties = new Properties();
        InputStream inputStreamOpen = context.getAssets().open("client-runtime/index.properties");
        try {
            properties.load(inputStreamOpen);
            if (inputStreamOpen != null) {
                inputStreamOpen.close();
            }
            String lowerCase = String.valueOf(System.getProperty("os.arch")).toLowerCase(Locale.ROOT);
            String str = "x86_64";
            boolean z2 = lowerCase.contains("x86_64") || lowerCase.contains("amd64");
            if (!z) {
                str = "armeabi-v7a";
            } else if (!z2 || properties.getProperty("host-x86_64.sha256") == null) {
                str = "arm64-v8a";
            }
            m3d(context, properties, "host-".concat(str), m6g(context.getFilesDir(), z));
            if (z) {
                m3d(context, properties, "features", new File(m10k(context.getFilesDir()), "zr/libzhenyafeatures.so"));
            }
        } catch (Throwable th) {
            if (inputStreamOpen != null) {
                try {
                    inputStreamOpen.close();
                } catch (Throwable th2) {
                    th.addSuppressed(th2);
                }
            }
            throw th;
        }
    }

    /* JADX INFO: renamed from: i */
    public static String m8i() {
        String processName = Application.getProcessName();
        if (processName != null && !processName.isEmpty()) {
            return processName;
        }
        try {
            FileInputStream fileInputStream = new FileInputStream("/proc/self/cmdline");
            try {
                byte[] bArr = new byte[256];
                int i = fileInputStream.read(bArr);
                int i2 = 0;
                while (i2 < i && bArr[i2] != 0) {
                    i2++;
                }
                String str = new String(bArr, 0, Math.max(0, i2), StandardCharsets.UTF_8);
                fileInputStream.close();
                return str;
            } catch (Throwable th) {
                try {
                    fileInputStream.close();
                } catch (Throwable th2) {
                    th.addSuppressed(th2);
                }
                throw th;
            }
        } catch (Exception unused) {
            return "";
        }
    }

    /* JADX INFO: renamed from: j */
    public static boolean m9j(File file) {
        return new File(m10k(file), "ready").isFile() && new File(m10k(file), "base.apk").isFile() && new File(m4e(file), "libminecraftpe.so").isFile();
    }

    /* JADX INFO: renamed from: k */
    public static File m10k(File file) {
        return new File(file, "zhenya-host");
    }
}
