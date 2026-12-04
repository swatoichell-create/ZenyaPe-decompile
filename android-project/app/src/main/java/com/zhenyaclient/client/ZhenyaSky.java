package com.zhenyaclient.client;

import android.content.Context;
import android.graphics.Bitmap;
import android.util.Log;
import java.io.File;
import java.io.IOException;
import java.nio.ByteBuffer;
import java.nio.file.Files;
import java.util.Locale;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.Executors;
import org.json.JSONArray;
import org.json.JSONObject;

/* JADX INFO: loaded from: classes.dex */
final class ZhenyaSky {

    /* JADX INFO: renamed from: d */
    public static volatile String f402d;

    /* JADX INFO: renamed from: e */
    public static volatile boolean f403e;

    /* JADX INFO: renamed from: f */
    public static boolean f404f;

    /* JADX INFO: renamed from: h */
    public static long f406h;

    /* JADX INFO: renamed from: i */
    public static long f407i;

    /* JADX INFO: renamed from: j */
    public static String f408j;

    /* JADX INFO: renamed from: a */
    public static final String[] f399a = {null, "01-day", "02-clouds", "03-soft", "04-aqua", "05-sunset", "06-pink", "07-fire", "08-storm", "09-space", "10-mountains"};

    /* JADX INFO: renamed from: b */
    public static final String[] f400b = {"Pack", "Day", "Clouds", "Soft", "Aqua", "Sunset", "Pink", "Fire", "Storm", "Space", "Mountains"};

    /* JADX INFO: renamed from: c */
    public static final ExecutorService f401c = Executors.newSingleThreadExecutor(new ThreadFactoryC0058X0());

    /* JADX INFO: renamed from: g */
    public static boolean f405g = true;

    /* JADX INFO: renamed from: k */
    public static int f409k = -1;

    /* JADX INFO: renamed from: a */
    public static C0029I0 m138a(Context context, int i) {
        if (i <= 0 || i >= 11) {
            return null;
        }
        String str = "skies/" + f399a[i];
        try {
            String[] list = AbstractC0069c.m156h(context).getAssets().list(str);
            int i2 = 0;
            if (list != null) {
                int length = list.length;
                int i3 = 0;
                while (i2 < length) {
                    if (list[i2].matches("cubemap_[0-5]\\.jpg")) {
                        i3++;
                    }
                    i2++;
                }
                i2 = i3;
            }
            if (i2 == 6) {
                return new C0029I0((File) null, str, f400b[i]);
            }
            return null;
        } catch (Exception unused) {
            return null;
        }
    }

    /* JADX INFO: renamed from: b */
    public static boolean m139b(File file) {
        for (int i = 0; i < 6; i++) {
            if (!new File(file, "cubemap_" + i + ".png").isFile()) {
                if (!new File(file, "cubemap_" + i + ".jpg").isFile()) {
                    return false;
                }
            }
        }
        return true;
    }

    /* JADX INFO: renamed from: c */
    public static boolean m140c(Object obj) {
        if (!(obj instanceof String)) {
            return false;
        }
        String str = (String) obj;
        return (str.isEmpty() || str.length() > 180 || str.contains("/") || str.contains("\\") || str.contains(":") || str.equals(".") || str.equals("..")) ? false : true;
    }

    /* JADX INFO: renamed from: d */
    public static File m141d(File file) {
        File file2 = new File(file, "textures/environment/overworld_cubemap");
        if (m139b(file2)) {
            return file2;
        }
        String[] list = file2.list();
        if (list == null) {
            return null;
        }
        File file3 = null;
        for (int i = 0; i < list.length && i < 32; i++) {
            if (m140c(list[i])) {
                File file4 = new File(file2, list[i]);
                if (!m139b(file4)) {
                    continue;
                } else {
                    if (file3 != null) {
                        return null;
                    }
                    file3 = file4;
                }
            }
        }
        return file3;
    }

    /* JADX INFO: renamed from: e */
    public static File m142e(File file, String str, int i, int[] iArr) {
        String[] list;
        File fileM142e;
        int i2 = iArr[0];
        iArr[0] = i2 - 1;
        if (i2 <= 0) {
            return null;
        }
        File file2 = new File(file, "manifest.json");
        if (!file2.isFile()) {
            file2 = new File(file, "pack_manifest.json");
        }
        if (file2.isFile()) {
            JSONObject jSONObjectM166r = AbstractC0069c.m166r(file2);
            JSONObject jSONObjectOptJSONObject = jSONObjectM166r == null ? null : jSONObjectM166r.optJSONObject("header");
            Object objOpt = jSONObjectOptJSONObject == null ? null : jSONObjectOptJSONObject.opt(jSONObjectOptJSONObject.has("uuid") ? "uuid" : "pack_id");
            if ((objOpt instanceof String) && ((String) objOpt).toLowerCase(Locale.ROOT).equals(str)) {
                return file;
            }
            return null;
        }
        if (i == 0 || (list = file.list()) == null) {
            return null;
        }
        for (int i3 = 0; i3 < list.length && i3 < 512; i3++) {
            if (m140c(list[i3]) && (fileM142e = m142e(new File(file, list[i3]), str, i - 1, iArr)) != null) {
                return fileM142e;
            }
        }
        return null;
    }

    /* JADX WARN: Code duplicated, block: B:17:0x0049  */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX INFO: renamed from: f */
    public static void m143f(Context context, int i) {
        Object[] objArr;
        File fileM141d;
        C0029I0 c0029i0;
        String strConcat;
        Bitmap bitmapCreateScaledBitmap;
        Bitmap bitmap;
        Bitmap bitmap2;
        byte[] bArr = null;
        bitmap = null;
        bitmap = null;
        Bitmap bitmap3 = null;
        int i2 = 0;
        if (i <= 0 || i >= 11) {
            File[] fileArr = {null};
            File file = null;
            for (File file2 : AbstractC0069c.m154f(context)) {
                File file3 = new File(file2, "minecraftpe/global_resource_packs.json");
                if (file3.isFile() && (file == null || file3.lastModified() > file.lastModified())) {
                    fileArr[0] = file2;
                    file = file3;
                }
            }
            if (file == null) {
                fileM141d = null;
                break;
            }
            try {
                Object objM163o = AbstractC0069c.m163o(Files.readAllBytes(file.toPath()));
                if (!(objM163o instanceof JSONArray)) {
                    fileM141d = null;
                    break;
                }
                JSONArray jSONArray = (JSONArray) objM163o;
                File file4 = fileArr[0];
                int i3 = 0;
                loop5: while (true) {
                    if (i3 >= jSONArray.length() || i3 >= 128) {
                        fileM141d = null;
                        break;
                    }
                    JSONObject jSONObjectOptJSONObject = jSONArray.optJSONObject(i3);
                    if (jSONObjectOptJSONObject != null) {
                        Object objOpt = jSONObjectOptJSONObject.opt(jSONObjectOptJSONObject.has("pack_id") ? "pack_id" : "uuid");
                        if (objOpt instanceof String) {
                            String lowerCase = ((String) objOpt).toLowerCase(Locale.ROOT);
                            JSONArray jSONArrayOptJSONArray = jSONObjectOptJSONObject.optJSONArray("version");
                            File fileM146A = AbstractC0069c.m146A(context, lowerCase, jSONArrayOptJSONArray);
                            int[] iArr = {512};
                            if (fileM146A == null) {
                                fileM146A = m142e(new File(file4, "resource_packs"), lowerCase, 3, iArr);
                            }
                            if (fileM146A == null) {
                                fileM146A = m142e(new File(file4, "development_resource_packs"), lowerCase, 3, iArr);
                            }
                            if (fileM146A == null) {
                                fileM146A = m144g(context, lowerCase, jSONArrayOptJSONArray);
                                objArr = true;
                            } else {
                                objArr = false;
                            }
                            if (fileM146A != null) {
                                Object objOpt2 = jSONObjectOptJSONObject.opt("subpack");
                                File[] fileArr2 = {m140c(objOpt2) ? new File(new File(fileM146A, "subpacks"), (String) objOpt2) : null, fileM146A};
                                for (int i4 = 0; i4 < 2; i4++) {
                                    File file5 = fileArr2[i4];
                                    if (file5 != null && (fileM141d = m141d(file5)) != null) {
                                        break loop5;
                                    }
                                }
                                if (objArr != true) {
                                    File fileM144g = m144g(context, lowerCase, jSONArrayOptJSONArray);
                                    fileM141d = fileM144g == null ? null : m141d(fileM144g);
                                    if (fileM141d != null) {
                                        break;
                                    }
                                } else {
                                    continue;
                                }
                            } else {
                                continue;
                            }
                        } else {
                            continue;
                        }
                    }
                    i3++;
                }
            } catch (Exception unused) {
            }
            c0029i0 = fileM141d != null ? new C0029I0(fileM141d, (String) null, "pack") : m138a(context, 1);
        } else {
            c0029i0 = m138a(context, i);
        }
        if (c0029i0 == null) {
            strConcat = "none";
        } else {
            String str = (String) c0029i0.f86b;
            if (str != null) {
                strConcat = "asset:".concat(str);
            } else {
                File file6 = (File) c0029i0.f85a;
                File file7 = new File(file6, "cubemap_0.png");
                if (!file7.isFile()) {
                    file7 = new File(file6, "cubemap_0.jpg");
                }
                strConcat = file6.getAbsolutePath() + ":" + file7.length() + ":" + file7.lastModified();
            }
        }
        if (strConcat.equals(f402d)) {
            return;
        }
        if (c0029i0 != null) {
            Bitmap[] bitmapArr = new Bitmap[6];
            for (int i5 = 0; i5 < 6; i5++) {
                try {
                    Bitmap bitmapM35a = c0029i0.m35a(context, i5);
                    bitmapArr[i5] = bitmapM35a;
                    if (bitmapM35a == null || bitmapM35a.getWidth() > 4096 || bitmapArr[i5].getHeight() > 4096) {
                        throw new IOException("Bad sky face " + i5);
                    }
                } catch (Throwable th) {
                    while (i2 < 6) {
                        Bitmap bitmap4 = bitmapArr[i2];
                        if (bitmap4 != null) {
                            bitmap4.recycle();
                        }
                        i2++;
                    }
                    throw th;
                }
            }
            int iMin = Math.min(1024, Math.max(bitmapArr[0].getWidth(), bitmapArr[0].getHeight()));
            byte[] bArr2 = new byte[iMin * 6 * iMin * 4];
            ByteBuffer byteBufferWrap = ByteBuffer.wrap(bArr2);
            for (int i6 = 0; i6 < 6; i6++) {
                Bitmap bitmap5 = bitmapArr[i6];
                try {
                    Bitmap.Config config = bitmap5.getConfig();
                    Bitmap.Config config2 = Bitmap.Config.ARGB_8888;
                    if (config != config2) {
                        bitmapCreateScaledBitmap = bitmap5.copy(config2, false);
                        if (bitmapCreateScaledBitmap == null) {
                            try {
                                throw new IOException("Sky face copy failed " + i6);
                            } catch (Throwable th2) {
                                th = th2;
                                if (bitmap3 != null && bitmap3 != bitmapCreateScaledBitmap && bitmap3 != bitmap5) {
                                    bitmap3.recycle();
                                }
                                if (bitmapCreateScaledBitmap != null && bitmapCreateScaledBitmap != bitmap5) {
                                    bitmapCreateScaledBitmap.recycle();
                                }
                                throw th;
                            }
                        }
                        bitmap = bitmapCreateScaledBitmap;
                    } else {
                        bitmap = null;
                        bitmapCreateScaledBitmap = bitmap5;
                    }
                    try {
                        if (bitmapCreateScaledBitmap.getWidth() == iMin && bitmapCreateScaledBitmap.getHeight() == iMin) {
                            bitmap2 = null;
                        } else {
                            bitmapCreateScaledBitmap = Bitmap.createScaledBitmap(bitmapCreateScaledBitmap, iMin, iMin, true);
                            bitmap2 = bitmapCreateScaledBitmap;
                        }
                        try {
                            bitmapCreateScaledBitmap.copyPixelsToBuffer(byteBufferWrap);
                            if (bitmap2 != null && bitmap2 != bitmap && bitmap2 != bitmap5) {
                                bitmap2.recycle();
                            }
                            if (bitmap != null && bitmap != bitmap5) {
                                bitmap.recycle();
                            }
                        } catch (Throwable th3) {
                            th = th3;
                            bitmapCreateScaledBitmap = bitmap;
                            bitmap3 = bitmap2;
                            if (bitmap3 != null) {
                                bitmap3.recycle();
                            }
                            if (bitmapCreateScaledBitmap != null) {
                                bitmapCreateScaledBitmap.recycle();
                            }
                            throw th;
                        }
                    } catch (Throwable th4) {
                        th = th4;
                        bitmapCreateScaledBitmap = bitmap;
                    }
                } catch (Throwable th5) {
                    th = th5;
                    bitmapCreateScaledBitmap = null;
                }
            }
            while (i2 < 6) {
                Bitmap bitmap6 = bitmapArr[i2];
                if (bitmap6 != null) {
                    bitmap6.recycle();
                }
                i2++;
            }
            i2 = iMin;
            bArr = bArr2;
        }
        if (!nativeSkyUpload(bArr, i2)) {
            f405g = true;
            return;
        }
        f402d = strConcat;
        Log.i("ZhenyaClient", "Sky " + (c0029i0 == null ? "native" : (String) c0029i0.f87c) + " edge=" + i2);
    }

    /* JADX INFO: renamed from: g */
    public static File m144g(Context context, String str, JSONArray jSONArray) {
        File fileM149a;
        for (File file : AbstractC0069c.m154f(context)) {
            String[] strArr = {"resourcepacks", "resource_packs"};
            for (int i = 0; i < 2; i++) {
                String str2 = strArr[i];
                String[] list = new File(file, str2).list();
                if (list != null) {
                    for (int i2 = 0; i2 < list.length && i2 < 128; i2++) {
                        if (list[i2].toLowerCase(Locale.ROOT).endsWith(".mcpack") && (fileM149a = AbstractC0069c.m149a(context, new File(new File(file, str2), list[i2]), str, jSONArray)) != null) {
                            return fileM149a;
                        }
                    }
                }
            }
        }
        return null;
    }

    public static native int[] nativeSkyState();

    private static native boolean nativeSkyUpload(byte[] bArr, int i);
}
