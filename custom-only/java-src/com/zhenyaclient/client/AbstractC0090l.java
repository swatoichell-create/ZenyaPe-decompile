package com.zhenyaclient.client;

import android.content.Context;
import android.graphics.Bitmap;
import android.graphics.BitmapFactory;
import android.os.Environment;
import android.util.Log;
import java.io.BufferedReader;
import java.io.File;
import java.io.FileOutputStream;
import java.io.IOException;
import java.io.InputStream;
import java.io.InputStreamReader;
import java.nio.charset.Charset;
import java.nio.charset.StandardCharsets;
import java.nio.file.CopyOption;
import java.nio.file.Files;
import java.nio.file.LinkOption;
import java.nio.file.OpenOption;
import java.nio.file.Path;
import java.nio.file.StandardCopyOption;
import java.nio.file.attribute.FileAttribute;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.HashSet;
import java.util.List;
import java.util.Locale;
import java.util.Map;
import java.util.concurrent.TimeUnit;
import java.util.zip.ZipEntry;
import java.util.zip.ZipInputStream;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* JADX INFO: renamed from: com.zhenyaclient.client.l */
/* JADX INFO: loaded from: classes.dex */
public abstract class AbstractC0090l {

    /* JADX INFO: renamed from: a */
    public static final String[] f515a = {"/product/bin/su", "/system/bin/su", "/system/xbin/su", "/sbin/su", "/su/bin/su"};

    /* JADX INFO: renamed from: a */
    public static synchronized void m214a(Context context, File file) {
        context.getApplicationContext();
        File[] fileArr = {new File(file, "games/com.mojang"), new File(Environment.getExternalStorageDirectory(), "games/com.mojang")};
        for (int i = 0; i < 2; i++) {
            File file2 = fileArr[i];
            try {
                m218e(context, file2);
            } catch (Exception e) {
                if (file2.getPath().startsWith(file.getPath())) {
                    throw e;
                }
            }
        }
        File file3 = new File(file, "files/games/com.mojang");
        if (file3.isDirectory()) {
            m218e(context, file3);
        }
    }

    /* JADX INFO: renamed from: b */
    public static EnumC0056W0 m215b(Process process) {
        EnumC0056W0 enumC0056W0 = EnumC0056W0.f301d;
        EnumC0056W0 enumC0056W1 = EnumC0056W0.f300c;
        try {
            if (process == null) {
                return EnumC0056W0.f299b;
            }
            try {
                try {
                    process.getOutputStream().close();
                    if (!process.waitFor(35L, TimeUnit.SECONDS)) {
                        if (process.isAlive()) {
                            process.destroyForcibly();
                        }
                        try {
                            process.getInputStream().close();
                        } catch (IOException unused) {
                        }
                        return enumC0056W0;
                    }
                    if (process.exitValue() != 0) {
                        if (process.isAlive()) {
                            process.destroyForcibly();
                        }
                        try {
                            process.getInputStream().close();
                        } catch (IOException unused2) {
                        }
                        return enumC0056W1;
                    }
                    BufferedReader bufferedReader = new BufferedReader(new InputStreamReader(process.getInputStream(), StandardCharsets.US_ASCII));
                    try {
                        EnumC0056W0 enumC0056W2 = "0".equals(bufferedReader.readLine()) ? EnumC0056W0.f298a : enumC0056W1;
                        bufferedReader.close();
                        if (process.isAlive()) {
                            process.destroyForcibly();
                        }
                        try {
                            process.getInputStream().close();
                        } catch (IOException unused3) {
                        }
                        return enumC0056W2;
                    } catch (Throwable th) {
                        try {
                            bufferedReader.close();
                        } catch (Throwable th2) {
                            th.addSuppressed(th2);
                        }
                        throw th;
                    }
                } catch (InterruptedException unused4) {
                    Thread.currentThread().interrupt();
                    if (process.isAlive()) {
                        process.destroyForcibly();
                    }
                    try {
                        process.getInputStream().close();
                    } catch (IOException unused5) {
                    }
                    return enumC0056W0;
                }
            } catch (IOException | SecurityException unused6) {
                if (process.isAlive()) {
                    process.destroyForcibly();
                }
                try {
                    process.getInputStream().close();
                } catch (IOException unused7) {
                }
                return enumC0056W1;
            }
        } catch (Throwable th3) {
            if (process.isAlive()) {
                process.destroyForcibly();
            }
            try {
                process.getInputStream().close();
            } catch (IOException unused8) {
            }
            throw th3;
        }
    }

    /* JADX INFO: renamed from: c */
    public static void m216c(Bitmap bitmap) {
        char c;
        char c2;
        char c3;
        int i;
        char c4 = 0;
        int[][] iArr = {new int[]{32, 0, 64, 16}, new int[]{16, 32, 56, 48}, new int[]{0, 32, 16, 48}, new int[]{0, 48, 16, 64}, new int[]{48, 48, 64, 64}};
        HashMap map = new HashMap();
        int i2 = 0;
        int i3 = 0;
        while (true) {
            c = 1;
            c2 = 3;
            c3 = 2;
            if (i2 >= 5) {
                break;
            }
            int[] iArr2 = iArr[i2];
            for (int i4 = iArr2[1]; i4 < iArr2[3]; i4++) {
                for (int i5 = iArr2[0]; i5 < iArr2[2]; i5++) {
                    map.merge(Integer.valueOf(m217d(bitmap.getPixel(i5, i4))), 1, new C0088k());
                    i3++;
                }
            }
            i2++;
        }
        int iIntValue = 0;
        int iIntValue2 = 0;
        for (Map.Entry entry : map.entrySet()) {
            if (((Integer) entry.getValue()).intValue() > iIntValue) {
                iIntValue = ((Integer) entry.getValue()).intValue();
                iIntValue2 = ((Integer) entry.getKey()).intValue();
            }
        }
        if (iIntValue * 2 < i3) {
            return;
        }
        long j = 0;
        int i6 = 0;
        int i7 = 0;
        long j2 = 0;
        long j3 = 0;
        for (i = 5; i6 < i; i = 5) {
            int[] iArr3 = iArr[i6];
            int i8 = iArr3[c];
            while (i8 < iArr3[c2]) {
                int i9 = iArr3[c4];
                while (i9 < iArr3[c3]) {
                    int pixel = bitmap.getPixel(i9, i8);
                    if (m217d(pixel) == iIntValue2) {
                        j += (long) ((pixel >> 16) & 255);
                        j2 += (long) ((pixel >> 8) & 255);
                        j3 += (long) (pixel & 255);
                        i7++;
                    }
                    i9++;
                    c3 = 2;
                }
                i8++;
                c4 = 0;
                c2 = 3;
                c3 = 2;
            }
            i6++;
            c4 = 0;
            c = 1;
            c2 = 3;
            c3 = 2;
        }
        long j4 = i7;
        int i10 = (int) (j / j4);
        int i11 = (int) (j2 / j4);
        int i12 = (int) (j3 / j4);
        for (int i13 = 0; i13 < 5; i13++) {
            int[] iArr4 = iArr[i13];
            for (int i14 = iArr4[1]; i14 < iArr4[3]; i14++) {
                for (int i15 = iArr4[0]; i15 < iArr4[2]; i15++) {
                    int pixel2 = bitmap.getPixel(i15, i14);
                    if (Math.abs(((pixel2 >> 16) & 255) - i10) <= 28 && Math.abs(((pixel2 >> 8) & 255) - i11) <= 28 && Math.abs((pixel2 & 255) - i12) <= 28) {
                        bitmap.setPixel(i15, i14, 0);
                    }
                }
            }
        }
    }

    /* JADX INFO: renamed from: d */
    public static int m217d(int i) {
        return ((i >> 4) & 15) | (((i >> 20) & 15) << 8) | (((i >> 12) & 15) << 4);
    }

    /* JADX INFO: renamed from: e */
    public static void m218e(Context context, File file) throws JSONException, IOException {
        JSONArray jSONArray;
        File file2 = new File(file, "resource_packs/ZhenyaClientUI-v1.17");
        InputStream inputStreamOpen = context.getAssets().open("client-ui.version");
        try {
            byte[] bArr = new byte[128];
            int i = inputStreamOpen.read(bArr);
            if (i <= 0 || i >= 128) {
                throw new IOException("Bad UI fingerprint");
            }
            Charset charset = StandardCharsets.US_ASCII;
            String str = new String(bArr, 0, i, charset);
            inputStreamOpen.close();
            File file3 = new File(file2, ".client-version");
            boolean z = (file3.isFile() && str.equals(new String(Files.readAllBytes(file3.toPath()), charset))) ? false : true;
            if (!file2.isDirectory() && !file2.mkdirs()) {
                throw new IOException("Cannot create client UI pack");
            }
            if (z) {
                ZipInputStream zipInputStream = new ZipInputStream(context.getAssets().open("client-ui.zip"));
                while (true) {
                    try {
                        ZipEntry nextEntry = zipInputStream.getNextEntry();
                        if (nextEntry == null) {
                            zipInputStream.close();
                            break;
                        }
                        String name = nextEntry.getName();
                        if (!name.startsWith("assets/resource_packs/vanilla/") || name.contains("..")) {
                            throw new IOException("Invalid UI asset");
                        }
                        File file4 = new File(file2, name.substring(30));
                        file4.getParentFile().mkdirs();
                        AbstractC0069c.m167s(zipInputStream, file4);
                    } catch (Throwable th) {
                        try {
                            zipInputStream.close();
                            throw th;
                        } catch (Throwable th2) {
                            th.addSuppressed(th2);
                            throw th;
                        }
                    }
                }
            }
            JSONArray jSONArray2 = new JSONArray(new int[]{1, 0, 18});
            String string = new JSONObject().put("format_version", 1).put("header", new JSONObject().put("name", "ZhenyaClient UI").put("description", "Native footer and client server entries").put("uuid", "f75602b4-4584-4cb8-9ec5-03e99cf950be").put("version", jSONArray2)).put("modules", new JSONArray().put(new JSONObject().put("type", "resources").put("uuid", "492d79ae-36eb-402a-94cf-05ece8384936").put("version", jSONArray2))).toString();
            if (z) {
                Files.write(new File(file2, "manifest.json").toPath(), string.getBytes(StandardCharsets.UTF_8), new OpenOption[0]);
                Files.write(file3.toPath(), str.getBytes(StandardCharsets.US_ASCII), new OpenOption[0]);
            }
            File file5 = new File(file2, "ui/hud_screen.json");
            if (file5.isFile() && file5.delete()) {
                Log.i("ZhenyaClient", "Removed outdated screen layout file from v1.50");
            }
            new File(context.getFilesDir(), "zhenya-hud.properties").delete();
            File file6 = new File(file, "minecraftpe/global_resource_packs.json");
            try {
                jSONArray = file6.isFile() ? new JSONArray(new String(Files.readAllBytes(file6.toPath()), StandardCharsets.UTF_8)) : new JSONArray();
            } catch (JSONException unused) {
                jSONArray = new JSONArray();
            }
            JSONArray jSONArray3 = new JSONArray();
            jSONArray3.put(new JSONObject().put("pack_id", "f75602b4-4584-4cb8-9ec5-03e99cf950be").put("version", jSONArray2));
            for (int i2 = 0; i2 < jSONArray.length(); i2++) {
                JSONObject jSONObject = jSONArray.getJSONObject(i2);
                String strOptString = jSONObject.optString("pack_id");
                if (!"f75602b4-4584-4cb8-9ec5-03e99cf950be".equals(strOptString) && !"f75602b4-4584-4cb8-9ec5-03e99cf950b5".equals(strOptString) && !"f75602b4-4584-4cb8-9ec5-03e99cf950b7".equals(strOptString) && !"f75602b4-4584-4cb8-9ec5-03e99cf950b6".equals(strOptString) && !"f75602b4-4584-4cb8-9ec5-03e99cf950b7".equals(strOptString) && !"f75602b4-4584-4cb8-9ec5-03e99cf950b9".equals(strOptString) && !"f75602b4-4584-4cb8-9ec5-03e99cf950ba".equals(strOptString) && !"f75602b4-4584-4cb8-9ec5-03e99cf950bb".equals(strOptString) && !"f75602b4-4584-4cb8-9ec5-03e99cf950bc".equals(strOptString) && !"f75602b4-4584-4cb8-9ec5-03e99cf950bd".equals(strOptString)) {
                    jSONArray3.put(jSONObject);
                }
            }
            String string2 = jSONArray3.toString();
            Log.i("ZhenyaClient", "UI pack root=" + String.valueOf(file) + " changed=" + z + " stamp=" + str.trim() + " version=" + String.valueOf(jSONArray2));
            if (file6.isFile() && string2.equals(new String(Files.readAllBytes(file6.toPath()), StandardCharsets.UTF_8))) {
                return;
            }
            file6.getParentFile().mkdirs();
            File file7 = new File(file6.getPath() + ".zhenya-before-ui.bak");
            if (file6.isFile() && !file7.exists()) {
                Files.copy(file6.toPath(), file7.toPath(), new CopyOption[0]);
            }
            File file8 = new File(file6.getPath() + ".zhenya-pending");
            Files.write(file8.toPath(), string2.getBytes(StandardCharsets.UTF_8), new OpenOption[0]);
            Files.move(file8.toPath(), file6.toPath(), StandardCopyOption.REPLACE_EXISTING, StandardCopyOption.ATOMIC_MOVE);
        } catch (Throwable th3) {
            if (inputStreamOpen == null) {
                throw th3;
            }
            try {
                inputStreamOpen.close();
                throw th3;
            } catch (Throwable th4) {
                th3.addSuppressed(th4);
                throw th3;
            }
        }
    }

    /* JADX INFO: renamed from: f */
    public static File m219f(File file, long j) {
        try {
            BitmapFactory.Options options = new BitmapFactory.Options();
            options.inJustDecodeBounds = true;
            BitmapFactory.decodeFile(file.getAbsolutePath(), options);
            int i = options.outWidth;
            int i2 = options.outHeight;
            String strValueOf = String.valueOf(options.outMimeType);
            Log.i("ZhenyaClient", "Skin picker: picked " + j + " bytes, " + strValueOf + " " + i + "x" + i2);
            boolean z = i == i2;
            boolean z2 = i == i2 * 2;
            if (i >= 64 && i <= 4096 && (z || z2)) {
                if ("image/png".equals(strValueOf) && i == 64) {
                    return file;
                }
                BitmapFactory.Options options2 = new BitmapFactory.Options();
                Bitmap.Config config = Bitmap.Config.ARGB_8888;
                options2.inPreferredConfig = config;
                options2.inScaled = false;
                Bitmap bitmapDecodeFile = BitmapFactory.decodeFile(file.getAbsolutePath(), options2);
                if (bitmapDecodeFile == null) {
                    return file;
                }
                Bitmap bitmapCopy = Bitmap.createScaledBitmap(bitmapDecodeFile, 64, z ? 64 : 32, false).copy(config, true);
                boolean z3 = !bitmapDecodeFile.hasAlpha();
                bitmapCopy.setHasAlpha(true);
                if (z3 && z) {
                    m216c(bitmapCopy);
                }
                File file2 = new File(file.getParentFile(), "skin-" + System.currentTimeMillis() + "-64.png");
                FileOutputStream fileOutputStream = new FileOutputStream(file2);
                try {
                    if (!bitmapCopy.compress(Bitmap.CompressFormat.PNG, 100, fileOutputStream)) {
                        fileOutputStream.close();
                        return file;
                    }
                    fileOutputStream.close();
                    file.delete();
                    Log.i("ZhenyaClient", "Skin picker: converted " + strValueOf + " " + i + "x" + i2 + " to PNG 64x" + (z ? 64 : 32) + ((z3 && z) ? ", overlay background cleared" : ""));
                    return file2;
                } catch (Throwable th) {
                    try {
                        fileOutputStream.close();
                        throw th;
                    } catch (Throwable th2) {
                        th.addSuppressed(th2);
                        throw th;
                    }
                }
            }
            return file;
        } catch (Throwable th3) {
            Log.w("ZhenyaClient", "Skin picker: conversion failed, the picture goes to the game unchanged", th3);
            return file;
        }
    }

    /* JADX INFO: renamed from: g */
    public static void m220g(File file) {
        File[] fileArr = {new File(file, "games/com.mojang/minecraftpe"), new File(Environment.getExternalStorageDirectory(), "games/com.mojang/minecraftpe")};
        for (int i = 0; i < 2; i++) {
            try {
                m221h(new File(fileArr[i], "external_servers.txt"));
            } catch (Exception e) {
                Log.w("ZhenyaClient", "Server list unavailable: ".concat(e.getClass().getSimpleName()));
            }
        }
    }

    /* JADX INFO: renamed from: h */
    public static void m221h(File file) throws IOException {
        int i;
        String[] strArr;
        int i2;
        int i3;
        char c = 0;
        int i4 = 2;
        int i5 = 1;
        String str = file.isFile() ? new String(Files.readAllBytes(file.toPath()), StandardCharsets.UTF_8) : "";
        if (str.length() > 1048576) {
            return;
        }
        ArrayList arrayList = new ArrayList();
        HashSet hashSet = new HashSet();
        boolean[] zArr = new boolean[2];
        zArr[0] = false;
        zArr[1] = false;
        String[] strArr2 = {"breadix.net", "zhenyape.ru"};
        String[] strArrSplit = str.split("\\r?\\n");
        int length = strArrSplit.length;
        int i6 = 0;
        while (i6 < length) {
            String str2 = strArrSplit[i6];
            if (str2.isEmpty()) {
                i3 = i5;
                strArr = strArrSplit;
            } else {
                String[] strArrSplit2 = str2.split(":", -1);
                try {
                    i = Integer.parseInt(strArrSplit2[c]);
                    try {
                        hashSet.add(Integer.valueOf(i));
                    } catch (Exception unused) {
                    }
                } catch (Exception unused2) {
                    i = -1;
                }
                int i7 = i;
                if (strArrSplit2.length == 4) {
                    int i8 = 0;
                    int i9 = 2;
                    i2 = -1;
                    while (true) {
                        strArr = strArrSplit;
                        if (i8 >= i9) {
                            break;
                        }
                        if (strArrSplit2[i9].toLowerCase(Locale.ROOT).replaceAll("\\.$", "").equals(strArr2[i8])) {
                            i2 = i8;
                        }
                        i8++;
                        strArrSplit = strArr;
                        i9 = 2;
                    }
                } else {
                    strArr = strArrSplit;
                    i2 = -1;
                }
                if (i2 < 0) {
                    arrayList.add(str2);
                } else if (!zArr[i2] && i7 >= 0) {
                    String str3 = strArr2[i2];
                    arrayList.add(i7 + ":" + str3 + ":" + str3 + ":19132");
                    i3 = 1;
                    zArr[i2] = true;
                }
                i3 = 1;
            }
            i6++;
            i5 = i3;
            strArrSplit = strArr;
            c = 0;
            i4 = 2;
        }
        int i10 = i5;
        int i11 = i10;
        int i12 = 0;
        for (int i13 = i4; i12 < i13; i13 = 2) {
            if (!zArr[i12]) {
                while (hashSet.contains(Integer.valueOf(i11))) {
                    i11++;
                }
                hashSet.add(Integer.valueOf(i11));
                String str4 = strArr2[i12];
                arrayList.add(i11 + ":" + str4 + ":" + str4 + ":19132");
            }
            i12++;
        }
        String str5 = String.join("\n", arrayList) + "\n";
        if (str5.equals(str)) {
            return;
        }
        if (file.getParentFile().isDirectory() || file.getParentFile().mkdirs()) {
            File file2 = new File(file.getPath() + ".zhenya-before-pinned.bak");
            if (file.isFile() && !file2.exists()) {
                Files.copy(file.toPath(), file2.toPath(), new CopyOption[0]);
            }
            File file3 = new File(file.getPath() + ".zhenya-pending");
            Files.write(file3.toPath(), str5.getBytes(StandardCharsets.UTF_8), new OpenOption[0]);
            Files.move(file3.toPath(), file.toPath(), StandardCopyOption.REPLACE_EXISTING, StandardCopyOption.ATOMIC_MOVE);
        }
    }

    /* JADX INFO: renamed from: i */
    public static Process m222i(String str, boolean z) throws IOException {
        String[] strArr = f515a;
        IOException e = null;
        for (int i = 0; i < 5; i++) {
            String str2 = strArr[i];
            if (new File(str2).canExecute()) {
                ProcessBuilder processBuilder = new ProcessBuilder(str2, "-c", str);
                if (z) {
                    processBuilder.redirectErrorStream(true);
                } else {
                    processBuilder.redirectError(new File("/dev/null"));
                }
                try {
                    return processBuilder.start();
                } catch (IOException e2) {
                    e = e2;
                }
            }
        }
        if (e == null) {
            return null;
        }
        throw e;
    }

    /* JADX INFO: renamed from: j */
    public static void m223j(File file) throws IOException {
        Path path = file.toPath();
        List allLines = Files.isRegularFile(path, new LinkOption[0]) ? Files.readAllLines(path, StandardCharsets.UTF_8) : new ArrayList();
        boolean z = false;
        boolean z2 = false;
        boolean z3 = false;
        for (int i = 0; i < allLines.size(); i++) {
            if (((String) allLines.get(i)).startsWith("gfx_ui_profile:")) {
                z2 = true;
            }
            if (((String) allLines.get(i)).startsWith("gfx_max_framerate:")) {
                if (((String) allLines.get(i)).equals("gfx_max_framerate:0")) {
                    z = true;
                } else {
                    allLines.set(i, "gfx_max_framerate:0");
                    z = true;
                    z3 = true;
                }
            }
        }
        if (!z) {
            allLines.add("gfx_max_framerate:0");
            z3 = true;
        }
        if (!z2) {
            allLines.add("gfx_ui_profile:0");
            z3 = true;
        }
        if (z3) {
            Files.createDirectories(path.toAbsolutePath().getParent(), new FileAttribute[0]);
            Path pathCreateTempFile = Files.createTempFile(path.toAbsolutePath().getParent(), ".zhenya-unlock-", ".tmp", new FileAttribute[0]);
            try {
                Files.write(pathCreateTempFile, allLines, StandardCharsets.UTF_8, new OpenOption[0]);
                Files.move(pathCreateTempFile, path, StandardCopyOption.REPLACE_EXISTING, StandardCopyOption.ATOMIC_MOVE);
            } finally {
                Files.deleteIfExists(pathCreateTempFile);
            }
        }
    }
}
