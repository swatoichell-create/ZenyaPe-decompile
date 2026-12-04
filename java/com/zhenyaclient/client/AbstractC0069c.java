package com.zhenyaclient.client;

import android.accessibilityservice.AccessibilityServiceInfo;
import android.content.Context;
import android.content.ContextWrapper;
import android.content.SharedPreferences;
import android.content.pm.ApplicationInfo;
import android.content.pm.PackageManager;
import android.content.pm.ResolveInfo;
import android.content.pm.ServiceInfo;
import android.os.Environment;
import android.os.Handler;
import android.os.Process;
import android.os.SystemClock;
import android.provider.Settings;
import android.util.Log;
import android.view.InputDevice;
import android.view.accessibility.AccessibilityManager;
import android.view.inputmethod.InputMethodInfo;
import android.view.inputmethod.InputMethodManager;
import java.io.BufferedReader;
import java.io.ByteArrayOutputStream;
import java.io.File;
import java.io.FileOutputStream;
import java.io.FileReader;
import java.io.IOException;
import java.io.InputStream;
import java.io.OutputStream;
import java.net.HttpURLConnection;
import java.net.URL;
import java.nio.charset.StandardCharsets;
import java.nio.file.Files;
import java.nio.file.OpenOption;
import java.nio.file.Path;
import java.nio.file.StandardCopyOption;
import java.nio.file.attribute.FileAttribute;
import java.util.ArrayList;
import java.util.Enumeration;
import java.util.Iterator;
import java.util.List;
import java.util.Locale;
import java.util.UUID;
import java.util.zip.ZipEntry;
import java.util.zip.ZipFile;
import java.util.zip.ZipInputStream;
import java.util.zip.ZipOutputStream;
import org.json.JSONArray;
import org.json.JSONObject;
import p000a.AbstractC0000a;

/* JADX INFO: renamed from: com.zhenyaclient.client.c */
/* JADX INFO: loaded from: classes.dex */
public abstract class AbstractC0069c {

    /* JADX INFO: renamed from: a */
    public static long f427a = 0;

    /* JADX INFO: renamed from: b */
    public static int f428b = -1;

    /* JADX INFO: renamed from: c */
    public static volatile boolean f429c = false;

    /* JADX INFO: renamed from: d */
    public static volatile boolean f430d = false;

    /* JADX INFO: renamed from: e */
    public static volatile String f431e = null;

    /* JADX INFO: renamed from: f */
    public static volatile String f432f = null;

    /* JADX INFO: renamed from: h */
    public static volatile long f434h = 0;

    /* JADX INFO: renamed from: m */
    public static Handler f439m = null;

    /* JADX INFO: renamed from: n */
    public static long f440n = 0;

    /* JADX INFO: renamed from: o */
    public static long f441o = 0;

    /* JADX INFO: renamed from: p */
    public static long f442p = 0;

    /* JADX INFO: renamed from: q */
    public static volatile boolean f443q = false;

    /* JADX INFO: renamed from: r */
    public static boolean f444r = true;

    /* JADX INFO: renamed from: s */
    public static int f445s;

    /* JADX INFO: renamed from: t */
    public static long f446t;

    /* JADX INFO: renamed from: g */
    public static volatile int[] f433g = new int[0];

    /* JADX INFO: renamed from: i */
    public static final String[] f435i = {"com.google.android.", "com.android.", "com.samsung.", "com.sec.", "com.miui.", "com.xiaomi.", "com.vivo.", "com.oppo.", "com.oplus.", "com.coloros.", "com.huawei.", "com.hihonor.", "com.oneplus.", "com.transsion.", "com.tecno.", "com.infinix.", "com.motorola.", "com.lge.", "com.asus.", "com.sonyericsson.", "com.realme.", "com.nothing.", "com.bitwarden.", "com.onepassword.", "com.agilebits.", "com.lastpass.", "com.dashlane.", "com.kaspersky.", "com.drweb.", "ru.yandex.key"};

    /* JADX INFO: renamed from: j */
    public static final String[] f436j = {"keymapper", "sds100", "autoclicker", "auto.clicker", "auto_clicker", "clickmate", "clickassistant", "click.assistant", "macrodroid", "net.dinglisch.android.tasker", "mantis", "chaozhuo", "octopus", "panda.mouse", "panda.gamepad", "shootingplus", "opautoclicker", "truedevelopersstudio", "gc.autoclicker", "frep", "repetitouch", "hiromacro", "ankulua", "speedclick", "vv.click", "touchmacro", "automatic.click", "auto.tap", "autotap", "clicker.auto", "superclicker", "smart.auto.click", "easy.clicker", "auto.click", "autoclick", "key.mapper", "key_mapper", "gamepad.mapper", "buttonmapper", "button.mapper", "flar2.homebutton", "k2er", "geekgamer", "moowii", "ggmouse", "kuwan", "tcgames", "mobkey", "buzbuz.smartautoclicker", "ksxkq"};

    /* JADX INFO: renamed from: k */
    public static final String[] f437k = {"key mapper", "keymapper", "button mapper", "auto clicker", "autoclicker", "auto tap", "autotap", "click assistant", "clickmate", "macrodroid", "super clicker", "автокликер", "авто кликер", "кеймаппер", "кей маппер", "автотап"};

    /* JADX INFO: renamed from: l */
    public static final String[] f438l = {"k2er", "mantis", "panda-mouse", "panda_mouse", "pandamouse", "octopus", "ggmouse", "keymapper", "sds100", "shootingplus", "geekgamer", "moowii", "chaozhuo", "vtouch", "touch_emul", "tcgames", "mobkey", "kuwan", "autoclick", "auto_click"};

    /* JADX INFO: renamed from: A */
    public static File m146A(Context context, String str, JSONArray jSONArray) {
        File fileM174z = m174z(context, str, jSONArray);
        if (fileM174z == null) {
            return null;
        }
        JSONObject jSONObjectM166r = m166r(new File(fileM174z, "manifest.json"));
        JSONObject jSONObjectOptJSONObject = jSONObjectM166r == null ? null : jSONObjectM166r.optJSONObject("header");
        if (jSONObjectOptJSONObject == null || !str.equalsIgnoreCase(String.valueOf(jSONObjectOptJSONObject.opt("uuid"))) || jSONObjectOptJSONObject.optJSONArray("version") == null || !jSONObjectOptJSONObject.optJSONArray("version").toString().equals(jSONArray.toString())) {
            return null;
        }
        File file = new File(fileM174z, "textures/environment/overworld_cubemap");
        for (int i = 0; i < 6; i++) {
            if (!new File(file, "cubemap_" + i + ".png").isFile()) {
                return null;
            }
        }
        return fileM174z;
    }

    /* JADX INFO: renamed from: B */
    public static void m147B(Context context, Runnable runnable) {
        long jElapsedRealtime = SystemClock.elapsedRealtime();
        if (f434h == 0 || jElapsedRealtime - f434h >= 10000) {
            f434h = jElapsedRealtime;
            Thread thread = new Thread(new RunnableC0100q(context.getApplicationContext(), runnable, 5), "zhenya-input-scan");
            thread.setDaemon(true);
            thread.start();
        }
    }

    /* JADX INFO: renamed from: C */
    public static String m148C(File file) {
        File[] fileArr = {new File(file, "games/com.mojang/minecraftpe/options.txt"), new File(Environment.getExternalStorageDirectory(), "games/com.mojang/minecraftpe/options.txt")};
        for (int i = 0; i < 2; i++) {
            File file2 = fileArr[i];
            try {
                if (file2.isFile() && file2.length() <= 65536) {
                    for (String str : new String(Files.readAllBytes(file2.toPath()), StandardCharsets.UTF_8).split("\n")) {
                        if (str.startsWith("mp_username:")) {
                            String strTrim = str.substring(12).trim();
                            if (strTrim.matches("[A-Za-z0-9_ ]{3,32}") && !strTrim.equalsIgnoreCase("Steve")) {
                                return strTrim;
                            }
                        }
                    }
                }
            } catch (Exception unused) {
            }
        }
        return null;
    }

    /* JADX INFO: renamed from: a */
    public static File m149a(Context context, File file, String str, JSONArray jSONArray) {
        String str2;
        if (file.length() > 134217728) {
            return null;
        }
        try {
            ZipFile zipFile = new ZipFile(file);
            try {
                try {
                    String[] strArr = {""};
                    ZipEntry zipEntryM162n = m162n(zipFile, strArr);
                    if (zipEntryM162n == null) {
                        zipFile.close();
                        return null;
                    }
                    Object objM163o = m163o(m165q(zipFile, zipEntryM162n, 262144));
                    if (!(objM163o instanceof JSONObject)) {
                        zipFile.close();
                        return null;
                    }
                    JSONObject jSONObject = (JSONObject) objM163o;
                    JSONObject jSONObjectOptJSONObject = jSONObject.optJSONObject("header");
                    Object objOpt = jSONObjectOptJSONObject == null ? null : jSONObjectOptJSONObject.opt("uuid");
                    JSONArray jSONArrayOptJSONArray = jSONObjectOptJSONObject == null ? null : jSONObjectOptJSONObject.optJSONArray("version");
                    if (m173y(objOpt) != null && jSONArrayOptJSONArray != null) {
                        Locale locale = Locale.ROOT;
                        String lowerCase = ((String) objOpt).toLowerCase(locale);
                        if (str != null) {
                            String lowerCase2 = str.toLowerCase(locale);
                            if (!lowerCase2.equals(lowerCase) && !lowerCase2.equals(m173y(lowerCase))) {
                                zipFile.close();
                                return null;
                            }
                            if (jSONArray == null || !jSONArray.toString().equals(jSONArrayOptJSONArray.toString())) {
                                zipFile.close();
                                return null;
                            }
                            lowerCase = lowerCase2;
                        }
                        File fileM174z = m174z(context, lowerCase, jSONArrayOptJSONArray);
                        if (fileM174z == null) {
                            zipFile.close();
                            return null;
                        }
                        File fileM146A = m146A(context, lowerCase, jSONArrayOptJSONArray);
                        if (fileM146A != null) {
                            zipFile.close();
                            return fileM146A;
                        }
                        int i = 0;
                        String str3 = strArr[0] + "textures/environment/overworld_cubemap/";
                        Enumeration<? extends ZipEntry> enumerationEntries = zipFile.entries();
                        int i2 = 0;
                        ZipEntry[] zipEntryArr = null;
                        while (enumerationEntries.hasMoreElements()) {
                            String name = enumerationEntries.nextElement().getName();
                            if (name.startsWith(str3) && name.endsWith("cubemap_0.png")) {
                                String strSubstring = name.substring(i, name.length() - 13);
                                int i3 = 6;
                                ZipEntry[] zipEntryArr2 = new ZipEntry[6];
                                str2 = str3;
                                int i4 = 0;
                                while (i4 < i3) {
                                    zipEntryArr2[i4] = zipFile.getEntry(strSubstring + "cubemap_" + i4 + ".png");
                                    i4++;
                                    i3 = 6;
                                }
                                int i5 = 0;
                                boolean z = true;
                                for (int i6 = i3; i5 < i6; i6 = 6) {
                                    if (zipEntryArr2[i5] == null) {
                                        z = false;
                                    }
                                    i5++;
                                }
                                if (z) {
                                    i2++;
                                    zipEntryArr = zipEntryArr2;
                                }
                            } else {
                                str2 = str3;
                            }
                            str3 = str2;
                            i = 0;
                        }
                        if (i2 != 1) {
                            zipFile.close();
                            return null;
                        }
                        File file2 = new File(fileM174z, "textures/environment/overworld_cubemap");
                        if (!file2.isDirectory() && !file2.mkdirs()) {
                            zipFile.close();
                            return null;
                        }
                        int i7 = 0;
                        for (int i8 = 6; i7 < i8; i8 = 6) {
                            byte[] bArrM165q = m165q(zipFile, zipEntryArr[i7], 8388608);
                            if (bArrM165q != null && bArrM165q.length >= 24 && bArrM165q[1] == 80 && bArrM165q[2] == 78 && bArrM165q[3] == 71) {
                                Files.write(new File(file2, "cubemap_" + i7 + ".png").toPath(), bArrM165q, new OpenOption[0]);
                                i7++;
                            }
                            zipFile.close();
                            return null;
                        }
                        JSONObject jSONObject2 = new JSONObject(jSONObjectOptJSONObject.toString());
                        jSONObject2.put("uuid", lowerCase);
                        JSONObject jSONObject3 = new JSONObject(jSONObject.toString());
                        jSONObject3.put("header", jSONObject2);
                        Files.write(new File(fileM174z, "manifest.json").toPath(), jSONObject3.toString().getBytes(StandardCharsets.UTF_8), new OpenOption[0]);
                        zipFile.close();
                        return fileM174z;
                    }
                    zipFile.close();
                    return null;
                } catch (Throwable th) {
                    try {
                        zipFile.close();
                        throw th;
                    } catch (Throwable th2) {
                        th.addSuppressed(th2);
                        throw th;
                    }
                }
            } catch (Exception unused) {
                return null;
            }
            return null;
        } catch (Exception unused2) {
            return null;
        }
    }

    /* JADX INFO: renamed from: b */
    public static int m150b(String str) {
        String lowerCase = str.toLowerCase(Locale.ROOT);
        if (lowerCase.contains("/libfrida") || lowerCase.contains("/frida-agent") || lowerCase.contains("frida-gadget") || lowerCase.contains("libtoolbox") || lowerCase.contains("libapollon") || lowerCase.contains("libhorion") || lowerCase.contains("libgameguardian") || lowerCase.contains("libceserver") || lowerCase.contains("cheatengine") || lowerCase.contains("libmodmenu") || lowerCase.contains("libmemdumper") || lowerCase.contains("libmemhack") || lowerCase.contains("libspeedhack") || lowerCase.contains("libkillaura") || lowerCase.contains("libdexdump") || lowerCase.contains("libfart") || lowerCase.contains("npmanager") || lowerCase.contains("mt_hook") || lowerCase.contains("libarm_stub") || lowerCase.contains("/libinject") || lowerCase.contains("/libcheat") || lowerCase.contains("/libgadget") || lowerCase.contains("signaturekill") || lowerCase.contains("bin.mt.signature")) {
            return 32;
        }
        int iIndexOf = lowerCase.indexOf(32);
        if (iIndexOf <= 0 || iIndexOf + 4 >= lowerCase.length() || lowerCase.charAt(iIndexOf + 3) != 'x' || !(lowerCase.contains("/data/local/tmp/") || lowerCase.contains("/sdcard/") || lowerCase.contains("/storage/emulated/") || lowerCase.contains("/mnt/sdcard/") || lowerCase.contains("/com.termux/") || lowerCase.contains("memfd:frida"))) {
            return (lowerCase.contains("/libxposed_art.so") || lowerCase.contains("/liblspd.so") || lowerCase.contains("/liblsplant") || lowerCase.contains("/libpine.so") || lowerCase.contains("/libdobby.so") || lowerCase.contains("/libsubstrate.so") || lowerCase.contains("/libwhale.so") || lowerCase.contains("/libshadowhook.so") || lowerCase.contains("/libxhook.so") || lowerCase.contains("/libbytehook") || lowerCase.contains("/libbhook") || lowerCase.contains("/libsandhook") || lowerCase.contains("/libandhook") || lowerCase.contains("/libepic") || lowerCase.contains("/libyahfa") || lowerCase.contains("/libinlinehook") || lowerCase.contains("/libart_hook") || lowerCase.contains("zygisk") || lowerCase.contains("/libriru")) ? 2 : 0;
        }
        return 32;
    }

    /* JADX INFO: renamed from: c */
    public static void m151c() {
        if (!f444r) {
            try {
                ZhenyaFunctions.nativeBadges(new byte[0]);
            } catch (Throwable unused) {
            }
            f444r = true;
        }
        f445s = 0;
        f442p = 0L;
    }

    /* JADX INFO: renamed from: d */
    public static JSONObject m152d(String str, String str2, String str3, int i) {
        JSONObject jSONObjectM168t = m168t(str.concat("/challenge"), new JSONObject().put("id", str2).put("build", 173));
        if (jSONObjectM168t.optBoolean("update", false)) {
            return jSONObjectM168t;
        }
        String strOptString = jSONObjectM168t.optString("nonce", "");
        long jOptLong = jSONObjectM168t.optLong("ts", 0L);
        if (strOptString.matches("[0-9a-f]{64}") && jOptLong > 0) {
            byte[] bArrNativeBadgeProof = ZhenyaFunctions.nativeBadgeProof(("badge-v1\n" + str2 + "\n" + str3 + "\n173\n" + jOptLong + "\n" + strOptString).getBytes(StandardCharsets.UTF_8));
            if (bArrNativeBadgeProof != null && bArrNativeBadgeProof.length == 32) {
                return m168t(str, new JSONObject().put("id", str2).put("name", str3).put("build", 173).put("nonce", strOptString).put("ts", jOptLong).put("mac", m155g(bArrNativeBadgeProof)).put("rev", i));
            }
        }
        return null;
    }

    /* JADX WARN: Code duplicated, block: B:21:0x0058  */
    /* JADX INFO: renamed from: e */
    public static File m153e(Context context, SharedPreferences sharedPreferences, long j) {
        if (j < f446t) {
            return null;
        }
        f446t = j + 2000;
        for (File file : m154f(context)) {
            String[] strArr = {"resource_packs", "resourcepacks"};
            for (int i = 0; i < 2; i++) {
                String str = strArr[i];
                String[] list = new File(file, str).list();
                if (list != null) {
                    for (int i2 = 0; i2 < list.length && i2 < 512; i2++) {
                        if (list[i2].toLowerCase(Locale.ROOT).endsWith(".mcpack")) {
                            File file2 = new File(new File(file, str), list[i2]);
                            if (file2.isFile()) {
                                String str2 = "import.v132." + file2.getAbsolutePath();
                                String str3 = file2.length() + ":" + file2.lastModified();
                                if (!str3.equals(sharedPreferences.getString(str2, null))) {
                                    sharedPreferences.edit().putString(str2, str3).apply();
                                    return file2;
                                }
                            }
                        }
                    }
                }
            }
        }
        return null;
    }

    /* JADX INFO: renamed from: f */
    public static ArrayList m154f(Context context) {
        ArrayList arrayList = new ArrayList();
        File dataDir = context.getDataDir();
        arrayList.add(new File(dataDir, "games/com.mojang"));
        arrayList.add(new File(dataDir, "files/games/com.mojang"));
        try {
            arrayList.add(new File(Environment.getExternalStorageDirectory(), "games/com.mojang"));
        } catch (RuntimeException unused) {
        }
        return arrayList;
    }

    /* JADX INFO: renamed from: g */
    public static String m155g(byte[] bArr) {
        StringBuilder sb = new StringBuilder(bArr.length * 2);
        for (byte b : bArr) {
            sb.append(Character.forDigit((b >>> 4) & 15, 16));
            sb.append(Character.forDigit(b & 15, 16));
        }
        return sb.toString();
    }

    /* JADX INFO: renamed from: h */
    public static Context m156h(Context context) {
        while (context instanceof ContextWrapper) {
            ContextWrapper contextWrapper = (ContextWrapper) context;
            if (contextWrapper.getBaseContext() == null) {
                break;
            }
            context = contextWrapper.getBaseContext();
        }
        Context applicationContext = context.getApplicationContext();
        return applicationContext != null ? applicationContext : context;
    }

    /* JADX WARN: Code duplicated, block: B:8:0x0020 A[Catch: Exception -> 0x0079, TRY_ENTER, TRY_LEAVE, TryCatch #1 {Exception -> 0x0079, blocks: (B:5:0x000f, B:8:0x0020, B:28:0x006b, B:34:0x0078, B:33:0x0075, B:30:0x0070, B:6:0x0014, B:11:0x0026, B:13:0x0032, B:23:0x0052, B:27:0x0059, B:22:0x004c, B:19:0x0042), top: B:51:0x000f, inners: #0, #2 }] */
    /* JADX INFO: renamed from: i */
    public static boolean m157i(Context context, File file) {
        Object[] objArr = null;
        if (file.length() <= 134217728) {
            try {
                ZipFile zipFile = new ZipFile(file);
                try {
                    String[] strArr = {""};
                    ZipEntry zipEntryM162n = m162n(zipFile, strArr);
                    if (zipEntryM162n == null) {
                        zipFile.close();
                    } else {
                        Object objM163o = m163o(m165q(zipFile, zipEntryM162n, 262144));
                        JSONObject jSONObjectOptJSONObject = objM163o instanceof JSONObject ? ((JSONObject) objM163o).optJSONObject("header") : null;
                        Object objOpt = jSONObjectOptJSONObject == null ? null : jSONObjectOptJSONObject.opt("uuid");
                        JSONArray jSONArrayOptJSONArray = jSONObjectOptJSONObject == null ? null : jSONObjectOptJSONObject.optJSONArray("version");
                        if (!(objOpt instanceof String) || jSONArrayOptJSONArray == null) {
                            zipFile.close();
                        } else {
                            Object[] objArr2 = {((String) objOpt).toLowerCase(Locale.ROOT), jSONArrayOptJSONArray.toString(), strArr[0]};
                            zipFile.close();
                            objArr = objArr2;
                        }
                    }
                } catch (Throwable th) {
                    try {
                        zipFile.close();
                    } catch (Throwable th2) {
                        th.addSuppressed(th2);
                    }
                    throw th;
                }
            } catch (Exception unused) {
            }
        }
        if (objArr == null) {
            return false;
        }
        int[] iArr = {512};
        for (File file2 : m154f(context)) {
            String[] strArr2 = {"resource_packs", "resourcepacks", "development_resource_packs"};
            for (int i = 0; i < 3; i++) {
                if (m158j(new File(file2, strArr2[i]), (String) objArr[0], (String) objArr[1], 3, iArr)) {
                    return true;
                }
            }
        }
        return false;
    }

    /* JADX INFO: renamed from: j */
    public static boolean m158j(File file, String str, String str2, int i, int[] iArr) {
        String[] list;
        int i2 = iArr[0];
        iArr[0] = i2 - 1;
        if (i2 <= 0) {
            return false;
        }
        File file2 = new File(file, "manifest.json");
        if (!file2.isFile()) {
            file2 = new File(file, "pack_manifest.json");
        }
        if (file2.isFile()) {
            JSONObject jSONObjectM166r = m166r(file2);
            JSONObject jSONObjectOptJSONObject = jSONObjectM166r == null ? null : jSONObjectM166r.optJSONObject("header");
            Object objOpt = jSONObjectOptJSONObject == null ? null : jSONObjectOptJSONObject.opt("uuid");
            JSONArray jSONArrayOptJSONArray = jSONObjectOptJSONObject != null ? jSONObjectOptJSONObject.optJSONArray("version") : null;
            return (objOpt instanceof String) && ((String) objOpt).toLowerCase(Locale.ROOT).equals(str) && jSONArrayOptJSONArray != null && jSONArrayOptJSONArray.toString().equals(str2);
        }
        if (i == 0 || (list = file.list()) == null) {
            return false;
        }
        for (int i3 = 0; i3 < list.length && i3 < 512; i3++) {
            if (m158j(new File(file, list[i3]), str, str2, i - 1, iArr)) {
                return true;
            }
        }
        return false;
    }

    /* JADX INFO: renamed from: k */
    public static boolean m159k(String str) {
        if (str != null && !str.isEmpty()) {
            String lowerCase = str.toLowerCase(Locale.ROOT);
            String[] strArr = f435i;
            for (int i = 0; i < 30; i++) {
                if (lowerCase.startsWith(strArr[i])) {
                    return true;
                }
            }
        }
        return false;
    }

    /* JADX INFO: renamed from: l */
    public static boolean m160l(String str) {
        if (str == null || str.isEmpty() || m159k(str)) {
            return false;
        }
        String lowerCase = str.toLowerCase(Locale.ROOT);
        String[] strArr = f436j;
        for (int i = 0; i < 50; i++) {
            if (lowerCase.contains(strArr[i])) {
                return true;
            }
        }
        return false;
    }

    /* JADX INFO: renamed from: m */
    public static boolean m161m(String str) {
        String lowerCase = str.toLowerCase(Locale.ROOT);
        return (lowerCase.startsWith("sounds/") && (lowerCase.endsWith(".ogg") || lowerCase.endsWith(".fsb") || lowerCase.endsWith(".wav"))) || lowerCase.equals("sounds.json") || str.startsWith("textures/") || str.equals("pack_icon.png") || str.equals("LICENSE") || str.equals("LICENSE.txt") || str.equals("license.txt") || str.equals("NOTICE") || str.equals("README.md");
    }

    /* JADX INFO: renamed from: n */
    public static ZipEntry m162n(ZipFile zipFile, String[] strArr) {
        Enumeration<? extends ZipEntry> enumerationEntries = zipFile.entries();
        ZipEntry zipEntry = null;
        int i = 0;
        while (enumerationEntries.hasMoreElements()) {
            ZipEntry zipEntryNextElement = enumerationEntries.nextElement();
            if (!zipEntryNextElement.isDirectory() && m169u(zipEntryNextElement.getName())) {
                String name = zipEntryNextElement.getName();
                int iLastIndexOf = name.lastIndexOf(47) + 1;
                String strSubstring = name.substring(iLastIndexOf);
                if (strSubstring.equals("manifest.json") || strSubstring.equals("pack_manifest.json")) {
                    strArr[0] = name.substring(0, iLastIndexOf);
                    i++;
                    zipEntry = zipEntryNextElement;
                }
            }
        }
        if (i == 1) {
            return zipEntry;
        }
        return null;
    }

    /* JADX INFO: renamed from: o */
    public static Object m163o(byte[] bArr) {
        char c;
        int i;
        char c2;
        if (bArr != null && bArr.length != 0 && bArr.length <= 262144) {
            char[] charArray = new String(bArr, StandardCharsets.UTF_8).toCharArray();
            int length = charArray.length;
            int i2 = 0;
            boolean z = false;
            boolean z2 = false;
            boolean z3 = false;
            boolean z4 = false;
            while (i2 < length) {
                char c3 = charArray[i2];
                if (i2 == 0 && c3 == 65279) {
                    charArray[i2] = ' ';
                } else if (z) {
                    if (c3 == '\n' || c3 == '\r') {
                        z = false;
                    } else {
                        charArray[i2] = ' ';
                    }
                } else if (z2) {
                    charArray[i2] = ' ';
                    if (c3 == '*' && (i = i2 + 1) < length && charArray[i] == '/') {
                        charArray[i] = ' ';
                        z2 = false;
                        i2 = i;
                    }
                } else if (z3) {
                    if (z4) {
                        z4 = false;
                    } else if (c3 == '\\') {
                        z4 = true;
                    } else if (c3 == '\"') {
                        z3 = false;
                    }
                } else if (c3 == '\"') {
                    z3 = true;
                } else if (c3 == '/' && (i = i2 + 1) < length && ((c2 = charArray[i]) == '/' || c2 == '*')) {
                    z = c2 == '/';
                    z2 = !z;
                    charArray[i2] = ' ';
                    charArray[i] = ' ';
                    i2 = i;
                }
                i2++;
            }
            boolean z5 = false;
            boolean z6 = false;
            for (int i3 = 0; i3 < length; i3++) {
                char c4 = charArray[i3];
                if (z5) {
                    if (z6) {
                        z6 = false;
                    } else if (c4 == '\\') {
                        z6 = true;
                    } else if (c4 == '\"') {
                        z5 = false;
                    }
                } else if (c4 == '\"') {
                    z5 = true;
                } else if (c4 == ',') {
                    int i4 = i3 + 1;
                    while (i4 < length && Character.isWhitespace(charArray[i4])) {
                        i4++;
                    }
                    if (i4 < length && ((c = charArray[i4]) == ']' || c == '}')) {
                        charArray[i3] = ' ';
                    }
                }
            }
            try {
                String strTrim = new String(charArray).trim();
                return strTrim.startsWith("[") ? new JSONArray(strTrim) : new JSONObject(strTrim);
            } catch (Exception unused) {
            }
        }
        return null;
    }

    /* JADX INFO: renamed from: p */
    public static File m164p(Context context, File file) {
        String strM173y;
        File file2;
        File file3 = file;
        String str = ".mcpack";
        if (!file.getName().toLowerCase(Locale.ROOT).endsWith(".mcpack")) {
            return file3;
        }
        File parentFile = file.getParentFile();
        if (file.length() > 134217728) {
            file2 = file3;
        } else {
            try {
                ZipFile zipFile = new ZipFile(file3);
                try {
                    String[] strArr = {""};
                    ZipEntry zipEntryM162n = m162n(zipFile, strArr);
                    if (zipEntryM162n != null) {
                        Object objM163o = m163o(m165q(zipFile, zipEntryM162n, 262144));
                        if (objM163o instanceof JSONObject) {
                            JSONObject jSONObject = (JSONObject) objM163o;
                            JSONObject jSONObjectOptJSONObject = jSONObject.optJSONObject("header");
                            JSONArray jSONArrayOptJSONArray = jSONObject.optJSONArray("modules");
                            if (jSONObjectOptJSONObject != null && jSONArrayOptJSONArray != null && jSONArrayOptJSONArray.length() != 0 && jSONArrayOptJSONArray.length() <= 32) {
                                int i = 0;
                                while (true) {
                                    if (i < jSONArrayOptJSONArray.length()) {
                                        JSONObject jSONObjectOptJSONObject2 = jSONArrayOptJSONArray.optJSONObject(i);
                                        if (jSONObjectOptJSONObject2 != null) {
                                            String str2 = str;
                                            if ("resources".equals(jSONObjectOptJSONObject2.opt("type"))) {
                                                i++;
                                                str = str2;
                                            }
                                        }
                                    } else {
                                        String str3 = str;
                                        boolean z = jSONObject.optInt("format_version", 0) <= 1 && strArr[0].isEmpty();
                                        JSONArray jSONArrayOptJSONArray2 = jSONObjectOptJSONObject.optJSONArray("min_engine_version");
                                        if (jSONArrayOptJSONArray2 != null && jSONArrayOptJSONArray2.length() >= 2) {
                                            int iOptInt = jSONArrayOptJSONArray2.optInt(0);
                                            int iOptInt2 = jSONArrayOptJSONArray2.optInt(1);
                                            if (iOptInt > 1 || (iOptInt == 1 && iOptInt2 > 1)) {
                                                z = false;
                                            }
                                        }
                                        if (!z && (strM173y = m173y(jSONObjectOptJSONObject.opt("uuid"))) != null) {
                                            JSONObject jSONObject2 = new JSONObject(jSONObjectOptJSONObject.toString());
                                            jSONObject2.put("uuid", strM173y);
                                            jSONObject2.put("min_engine_version", new JSONArray("[1,1,0]"));
                                            Object objOpt = jSONObjectOptJSONObject.opt("name");
                                            jSONObject2.put("name", (objOpt instanceof String ? (String) objOpt : "Resource pack") + " [PE1.1.5]");
                                            JSONArray jSONArray = new JSONArray();
                                            int i2 = 0;
                                            while (true) {
                                                if (i2 < jSONArrayOptJSONArray.length()) {
                                                    JSONObject jSONObject3 = new JSONObject(jSONArrayOptJSONArray.getJSONObject(i2).toString());
                                                    String strM173y2 = m173y(jSONObject3.opt("uuid"));
                                                    if (strM173y2 != null) {
                                                        jSONObject3.put("uuid", strM173y2);
                                                        jSONArray.put(jSONObject3);
                                                        i2++;
                                                    }
                                                } else {
                                                    JSONObject jSONObject4 = new JSONObject(jSONObject.toString());
                                                    jSONObject4.put("header", jSONObject2);
                                                    jSONObject4.put("modules", jSONArray);
                                                    jSONObject4.put("format_version", 1);
                                                    jSONObject4.remove("capabilities");
                                                    jSONObject4.remove("dependencies");
                                                    jSONObject4.remove("metadata");
                                                    if (parentFile.isDirectory() || parentFile.mkdirs()) {
                                                        file3 = new File(parentFile, "Zhenya115-" + String.valueOf(UUID.randomUUID()) + str3);
                                                        try {
                                                            ZipOutputStream zipOutputStream = new ZipOutputStream(new FileOutputStream(file3));
                                                            try {
                                                                Enumeration<? extends ZipEntry> enumerationEntries = zipFile.entries();
                                                                long jMax = 0;
                                                                while (enumerationEntries.hasMoreElements()) {
                                                                    ZipEntry zipEntryNextElement = enumerationEntries.nextElement();
                                                                    String name = zipEntryNextElement.getName();
                                                                    if (!zipEntryNextElement.isDirectory() && m169u(name)) {
                                                                        if (name.startsWith(strArr[0])) {
                                                                            String strSubstring = name.substring(strArr[0].length());
                                                                            if (!strSubstring.isEmpty() && m161m(strSubstring)) {
                                                                                jMax += Math.max(0L, zipEntryNextElement.getSize());
                                                                                if (jMax > 536870912) {
                                                                                    throw new IOException("Pack too large");
                                                                                }
                                                                                zipOutputStream.putNextEntry(new ZipEntry(strSubstring));
                                                                                InputStream inputStream = zipFile.getInputStream(zipEntryNextElement);
                                                                                try {
                                                                                    byte[] bArr = new byte[65536];
                                                                                    while (true) {
                                                                                        int i3 = inputStream.read(bArr);
                                                                                        if (i3 <= 0) {
                                                                                            break;
                                                                                        }
                                                                                        zipOutputStream.write(bArr, 0, i3);
                                                                                        try {
                                                                                            zipOutputStream.close();
                                                                                            throw th;
                                                                                        } catch (Throwable th) {
                                                                                            th.addSuppressed(th);
                                                                                            throw th;
                                                                                        }
                                                                                    }
                                                                                    inputStream.close();
                                                                                    zipOutputStream.closeEntry();
                                                                                } catch (Throwable th2) {
                                                                                    if (inputStream == null) {
                                                                                        throw th2;
                                                                                    }
                                                                                    try {
                                                                                        inputStream.close();
                                                                                        throw th2;
                                                                                    } catch (Throwable th3) {
                                                                                        th2.addSuppressed(th3);
                                                                                        throw th2;
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                                zipOutputStream.putNextEntry(new ZipEntry("manifest.json"));
                                                                zipOutputStream.write(jSONObject4.toString().getBytes(StandardCharsets.UTF_8));
                                                                zipOutputStream.closeEntry();
                                                                zipOutputStream.close();
                                                                Log.i("ZhenyaClient", "Pack converted for 1.1.5: " + file.getName());
                                                                zipFile.close();
                                                                file2 = file;
                                                            } catch (Throwable th4) {
                                                                zipOutputStream.close();
                                                                throw th4;
                                                            }
                                                        } catch (Exception unused) {
                                                            file3.delete();
                                                            zipFile.close();
                                                            file3 = file;
                                                            file2 = file3;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            zipFile.close();
                            file3 = file;
                            file2 = file3;
                        }
                    }
                    zipFile.close();
                } catch (Throwable th5) {
                    try {
                        zipFile.close();
                        throw th5;
                    } catch (Throwable th6) {
                        th5.addSuppressed(th6);
                        throw th5;
                    }
                }
            } catch (Exception unused2) {
                file3 = file;
                file2 = file3;
            }
            file2 = file3;
        }
        if (file3 != file2) {
            file.delete();
        }
        m149a(context, file3, null, null);
        return file3;
    }

    /* JADX INFO: renamed from: q */
    public static byte[] m165q(ZipFile zipFile, ZipEntry zipEntry, int i) throws IOException {
        if (zipEntry.getSize() > i) {
            return null;
        }
        InputStream inputStream = zipFile.getInputStream(zipEntry);
        try {
            ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream();
            byte[] bArr = new byte[32768];
            do {
                int i2 = inputStream.read(bArr);
                if (i2 <= 0) {
                    byte[] byteArray = byteArrayOutputStream.toByteArray();
                    inputStream.close();
                    return byteArray;
                }
                byteArrayOutputStream.write(bArr, 0, i2);
            } while (byteArrayOutputStream.size() <= i);
            inputStream.close();
            return null;
        } catch (Throwable th) {
            if (inputStream != null) {
                try {
                    inputStream.close();
                } catch (Throwable th2) {
                    th.addSuppressed(th2);
                }
            }
            throw th;
        }
    }

    /* JADX INFO: renamed from: r */
    public static JSONObject m166r(File file) {
        try {
            if (file.isFile() && file.length() <= 262144) {
                Object objM163o = m163o(Files.readAllBytes(file.toPath()));
                if (objM163o instanceof JSONObject) {
                    return (JSONObject) objM163o;
                }
                return null;
            }
            return null;
        } catch (Exception unused) {
            return null;
        }
    }

    /* JADX INFO: renamed from: s */
    public static void m167s(ZipInputStream zipInputStream, File file) throws IOException {
        File parentFile = file.getParentFile();
        if (!parentFile.isDirectory() && !parentFile.mkdirs()) {
            throw new IOException("Cannot create asset directory");
        }
        Path pathCreateTempFile = Files.createTempFile(parentFile.toPath(), ".client-", ".part", new FileAttribute[0]);
        try {
            StandardCopyOption standardCopyOption = StandardCopyOption.REPLACE_EXISTING;
            Files.copy(zipInputStream, pathCreateTempFile, standardCopyOption);
            Files.move(pathCreateTempFile, file.toPath(), StandardCopyOption.ATOMIC_MOVE, standardCopyOption);
        } finally {
            Files.deleteIfExists(pathCreateTempFile);
        }
    }

    /* JADX INFO: renamed from: t */
    public static JSONObject m168t(String str, JSONObject jSONObject) {
        byte[] bytes = jSONObject.toString().getBytes(StandardCharsets.UTF_8);
        HttpURLConnection httpURLConnection = (HttpURLConnection) new URL(str).openConnection();
        try {
            httpURLConnection.setConnectTimeout(5000);
            httpURLConnection.setReadTimeout(5000);
            httpURLConnection.setDoOutput(true);
            httpURLConnection.setInstanceFollowRedirects(false);
            httpURLConnection.setUseCaches(false);
            httpURLConnection.setRequestMethod("POST");
            httpURLConnection.setRequestProperty("Content-Type", "application/json");
            httpURLConnection.setFixedLengthStreamingMode(bytes.length);
            OutputStream outputStream = httpURLConnection.getOutputStream();
            try {
                outputStream.write(bytes);
                outputStream.close();
                int responseCode = httpURLConnection.getResponseCode();
                if (responseCode != 200) {
                    throw new IOException("Badge service HTTP " + responseCode);
                }
                ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream();
                InputStream inputStream = httpURLConnection.getInputStream();
                try {
                    byte[] bArr = new byte[8192];
                    while (true) {
                        int i = inputStream.read(bArr);
                        if (i <= 0) {
                            inputStream.close();
                            JSONObject jSONObject2 = new JSONObject(byteArrayOutputStream.toString("UTF-8"));
                            httpURLConnection.disconnect();
                            return jSONObject2;
                        }
                        if (byteArrayOutputStream.size() + i > 1048576) {
                            throw new IOException("Badge response too large");
                        }
                        byteArrayOutputStream.write(bArr, 0, i);
                        httpURLConnection.disconnect();
                        throw th;
                    }
                } catch (Throwable th) {
                    if (inputStream != null) {
                        try {
                            inputStream.close();
                        } catch (Throwable th2) {
                            th.addSuppressed(th2);
                        }
                    }
                    throw th;
                }
            } catch (Throwable th3) {
                if (outputStream != null) {
                    try {
                        outputStream.close();
                    } catch (Throwable th4) {
                        th3.addSuppressed(th4);
                    }
                }
                throw th3;
            }
        } catch (Throwable th5) {
            httpURLConnection.disconnect();
            throw th5;
        }
    }

    /* JADX INFO: renamed from: u */
    public static boolean m169u(String str) {
        if (str.isEmpty() || str.length() > 1024 || str.startsWith("/") || str.contains("\\") || str.contains(":")) {
            return false;
        }
        for (String str2 : str.split("/")) {
            if (str2.equals("..") || str2.equals(".")) {
                return false;
            }
        }
        return true;
    }

    /* JADX INFO: renamed from: v */
    public static synchronized int m170v(Context context) {
        long jElapsedRealtime = SystemClock.elapsedRealtime();
        int i = f428b;
        if (i >= 0) {
            long j = f427a;
            if (j != 0 && jElapsedRealtime - j < 120000) {
                if (f430d || f429c) {
                    i |= 8;
                }
                return i;
            }
        }
        int threadPriority = Process.getThreadPriority(Process.myTid());
        try {
            Process.setThreadPriority(19);
        } catch (Throwable unused) {
        }
        try {
            int iM172x = m172x(context);
            if ((iM172x & 4) == 0) {
                f428b = iM172x & (-9);
                f427a = SystemClock.elapsedRealtime();
            }
            try {
                Process.setThreadPriority(threadPriority);
            } catch (Throwable unused2) {
            }
            return iM172x;
        } catch (Throwable th) {
            try {
                Process.setThreadPriority(threadPriority);
            } catch (Throwable unused3) {
            }
            throw th;
        }
    }

    /* JADX WARN: Code duplicated, block: B:103:0x014f A[Catch: all -> 0x017d, TRY_ENTER, TryCatch #8 {all -> 0x017d, blocks: (B:90:0x011e, B:92:0x0128, B:94:0x012e, B:95:0x0132, B:97:0x0138, B:100:0x0141, B:103:0x014f, B:105:0x015b, B:108:0x0167, B:110:0x0173), top: B:191:0x011e }] */
    /* JADX WARN: Code duplicated, block: B:115:0x0185 A[Catch: all -> 0x0203, TRY_LEAVE, TryCatch #1 {all -> 0x0203, blocks: (B:113:0x017f, B:115:0x0185), top: B:177:0x017f }] */
    /* JADX WARN: Code duplicated, block: B:126:0x01a2  */
    /* JADX WARN: Code duplicated, block: B:127:0x01a4  */
    /* JADX WARN: Code duplicated, block: B:130:0x01ab  */
    /* JADX WARN: Code duplicated, block: B:131:0x01ad  */
    /* JADX WARN: Code duplicated, block: B:143:0x01cd A[Catch: all -> 0x0204, TRY_LEAVE, TryCatch #3 {all -> 0x0204, blocks: (B:118:0x018a, B:121:0x0190, B:124:0x0198, B:128:0x01a5, B:135:0x01b3, B:137:0x01b9, B:140:0x01c0, B:143:0x01cd, B:151:0x01e1), top: B:181:0x018a }] */
    /* JADX WARN: Code duplicated, block: B:146:0x01d7  */
    /* JADX WARN: Code duplicated, block: B:151:0x01e1 A[Catch: all -> 0x0204, TRY_ENTER, TryCatch #3 {all -> 0x0204, blocks: (B:118:0x018a, B:121:0x0190, B:124:0x0198, B:128:0x01a5, B:135:0x01b3, B:137:0x01b9, B:140:0x01c0, B:143:0x01cd, B:151:0x01e1), top: B:181:0x018a }] */
    /* JADX WARN: Code duplicated, block: B:153:0x01f8  */
    /* JADX WARN: Code duplicated, block: B:154:0x01fa  */
    /* JADX WARN: Code duplicated, block: B:156:0x01fd A[LOOP:3: B:141:0x01c9->B:156:0x01fd, LOOP_END] */
    /* JADX WARN: Code duplicated, block: B:158:0x0203  */
    /* JADX WARN: Code duplicated, block: B:162:0x0210  */
    /* JADX WARN: Code duplicated, block: B:181:0x018a A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Code duplicated, block: B:187:0x00f7 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Code duplicated, block: B:191:0x011e A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Code duplicated, block: B:224:0x0200 A[EDGE_INSN: B:224:0x0200->B:157:0x0200 BREAK  A[LOOP:3: B:141:0x01c9->B:156:0x01fd], SYNTHETIC] */
    /* JADX WARN: Code duplicated, block: B:227:0x01d5 A[SYNTHETIC] */
    /* JADX WARN: Code duplicated, block: B:229:0x0141 A[SYNTHETIC] */
    /* JADX WARN: Code duplicated, block: B:230:0x0140 A[SYNTHETIC] */
    /* JADX WARN: Code duplicated, block: B:233:0x0167 A[SYNTHETIC] */
    /* JADX WARN: Code duplicated, block: B:237:0x0132 A[SYNTHETIC] */
    /* JADX WARN: Code duplicated, block: B:36:0x0060  */
    /* JADX WARN: Code duplicated, block: B:77:0x00e6 A[DONT_INVERT] */
    /* JADX WARN: Code duplicated, block: B:78:0x00e8  */
    /* JADX WARN: Code duplicated, block: B:79:0x00ea  */
    /* JADX WARN: Code duplicated, block: B:97:0x0138 A[Catch: all -> 0x017d, TryCatch #8 {all -> 0x017d, blocks: (B:90:0x011e, B:92:0x0128, B:94:0x012e, B:95:0x0132, B:97:0x0138, B:100:0x0141, B:103:0x014f, B:105:0x015b, B:108:0x0167, B:110:0x0173), top: B:191:0x011e }] */
    /* JADX WARN: Instruction removed from duplicated block: B:115:0x0185, please report this as an issue */
    /* JADX WARN: Instruction removed from duplicated block: B:151:0x01e1, please report this as an issue */
    /* JADX INFO: renamed from: w */
    public static void m171w(Context context) {
        PackageManager packageManager;
        String str;
        String str2;
        String string;
        InputMethodManager inputMethodManager;
        List<InputMethodInfo> enabledInputMethodList;
        String id;
        String packageName;
        Locale locale;
        Locale locale2;
        int[] iArr;
        int i;
        int[] deviceIds;
        int i2;
        InputDevice device;
        int sources;
        boolean z;
        boolean z2;
        String name;
        String lowerCase;
        String[] strArr;
        int i3;
        int i4;
        List<AccessibilityServiceInfo> enabledAccessibilityServiceList;
        String string2;
        String str3;
        String str4;
        boolean z3;
        ServiceInfo serviceInfo;
        if (context == null) {
            return;
        }
        String str5 = null;
        try {
            packageManager = context.getPackageManager();
        } catch (Throwable unused) {
            packageManager = null;
        }
        try {
            try {
                AccessibilityManager accessibilityManager = (AccessibilityManager) context.getSystemService("accessibility");
                if (accessibilityManager != null && (enabledAccessibilityServiceList = accessibilityManager.getEnabledAccessibilityServiceList(-1)) != null) {
                    Iterator<AccessibilityServiceInfo> it = enabledAccessibilityServiceList.iterator();
                    while (true) {
                        if (it.hasNext()) {
                            AccessibilityServiceInfo next = it.next();
                            if (next != null) {
                                String id2 = next.getId();
                                ResolveInfo resolveInfo = next.getResolveInfo();
                                if (resolveInfo == null || (serviceInfo = resolveInfo.serviceInfo) == null) {
                                    string2 = null;
                                    str3 = null;
                                    str4 = null;
                                    z3 = false;
                                } else {
                                    str3 = serviceInfo.packageName;
                                    str4 = serviceInfo.name;
                                    ApplicationInfo applicationInfo = serviceInfo.applicationInfo;
                                    if (applicationInfo != null) {
                                        z3 = (applicationInfo.flags & 129) != 0;
                                        if (packageManager != null) {
                                            try {
                                                CharSequence charSequenceLoadLabel = applicationInfo.loadLabel(packageManager);
                                                if (charSequenceLoadLabel != null) {
                                                    string2 = charSequenceLoadLabel.toString();
                                                } else {
                                                    string2 = null;
                                                }
                                            } catch (Throwable unused2) {
                                            }
                                        } else {
                                            string2 = null;
                                        }
                                    } else {
                                        string2 = null;
                                        z3 = false;
                                    }
                                    if (packageManager != null && (string2 == null || string2.isEmpty())) {
                                        try {
                                            CharSequence charSequenceLoadLabel2 = resolveInfo.loadLabel(packageManager);
                                            if (charSequenceLoadLabel2 != null) {
                                                string2 = charSequenceLoadLabel2.toString();
                                            }
                                        } catch (Throwable unused3) {
                                        }
                                    }
                                }
                                if (!z3 && !m159k(id2) && !m159k(str3)) {
                                    next.getCapabilities();
                                    if (!m160l(id2) && !m160l(str3) && !m160l(str4)) {
                                        if (string2 != null && !string2.isEmpty()) {
                                            String strTrim = string2.toLowerCase(Locale.ROOT).trim();
                                            String[] strArr2 = f437k;
                                            int i5 = 0;
                                            while (true) {
                                                if (i5 >= 16) {
                                                    continue;
                                                } else if (!strTrim.contains(strArr2[i5])) {
                                                    i5++;
                                                }
                                            }
                                        }
                                    }
                                    str = "a11y:" + (str3 != null ? str3 : id2);
                                    if (string2 != null) {
                                        try {
                                            if (!string2.isEmpty()) {
                                                str5 = string2;
                                            } else if (str3 != null) {
                                                str5 = str3;
                                            } else {
                                                str5 = id2;
                                            }
                                        } catch (Throwable unused4) {
                                        }
                                    } else if (str3 != null) {
                                        str5 = str3;
                                    } else {
                                        str5 = id2;
                                    }
                                }
                            }
                        }
                        String str6 = str;
                        str2 = str5;
                        str5 = str6;
                        if (str5 == null) {
                            try {
                                string = Settings.Secure.getString(context.getContentResolver(), "default_input_method");
                                if (string != null && m160l(string)) {
                                    str5 = "ime:" + string;
                                    str2 = "KeyMapper Keyboard";
                                }
                            } catch (Throwable unused5) {
                            }
                        }
                        if (str5 == null) {
                            try {
                                inputMethodManager = (InputMethodManager) context.getSystemService("input_method");
                                if (inputMethodManager != null && (enabledInputMethodList = inputMethodManager.getEnabledInputMethodList()) != null) {
                                    for (InputMethodInfo inputMethodInfo : enabledInputMethodList) {
                                        if (inputMethodInfo == null) {
                                            id = inputMethodInfo.getId();
                                            packageName = inputMethodInfo.getPackageName();
                                            if (id != null) {
                                                locale2 = Locale.ROOT;
                                                if (!id.toLowerCase(locale2).contains("keymapper") && !id.toLowerCase(locale2).contains("sds100")) {
                                                    break;
                                                    break;
                                                }
                                                break;
                                            }
                                            if (packageName != null) {
                                                locale = Locale.ROOT;
                                                if (!packageName.toLowerCase(locale).contains("keymapper") || packageName.toLowerCase(locale).contains("sds100")) {
                                                    break;
                                                }
                                            } else {
                                                continue;
                                            }
                                        }
                                    }
                                }
                            } catch (Throwable unused6) {
                            }
                        }
                        iArr = new int[16];
                        deviceIds = InputDevice.getDeviceIds();
                        if (deviceIds != null) {
                            i = 0;
                            for (int i6 : deviceIds) {
                                try {
                                    if (i6 > 0 && (device = InputDevice.getDevice(i6)) != null) {
                                        sources = device.getSources();
                                        if ((sources & 4098) == 4098) {
                                            z = true;
                                        } else {
                                            z = false;
                                        }
                                        if ((sources & 8194) == 8194) {
                                            z2 = true;
                                        } else {
                                            z2 = false;
                                        }
                                        if ((z || z2) && (name = device.getName()) != null && !name.isEmpty()) {
                                            lowerCase = name.toLowerCase(Locale.ROOT);
                                            strArr = f438l;
                                            for (i3 = 0; i3 < 20; i3++) {
                                                if (lowerCase.contains(strArr[i3])) {
                                                    if (i < 16) {
                                                        i4 = i + 1;
                                                        try {
                                                            iArr[i] = i6;
                                                            i = i4;
                                                        } catch (Throwable unused7) {
                                                            i = i4;
                                                        }
                                                    }
                                                    if (str5 != null) {
                                                        break;
                                                    }
                                                    str5 = "uinput:" + name;
                                                    if (name.isEmpty()) {
                                                        str2 = "Virtual Mapper";
                                                        break;
                                                    } else {
                                                        str2 = name;
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                } catch (Throwable unused8) {
                                }
                            }
                        } else {
                            i = 0;
                        }
                        int[] iArr2 = new int[i];
                        System.arraycopy(iArr, 0, iArr2, 0, i);
                        f433g = iArr2;
                        boolean z4 = f429c;
                        f429c = str5 != null;
                        f431e = str5;
                        f432f = str2;
                        f434h = SystemClock.elapsedRealtime();
                        if (f429c || z4) {
                        }
                        Log.w("ZhenyaClient", "Anti-macro: active automation tool detected (" + str5 + ")");
                        return;
                    }
                }
                str2 = null;
            } catch (Throwable unused9) {
                str = null;
            }
            deviceIds = InputDevice.getDeviceIds();
            if (deviceIds != null) {
                i = 0;
                while (i2 < r7) {
                    if (i6 > 0) {
                        sources = device.getSources();
                        if ((sources & 4098) == 4098) {
                            z = true;
                        } else {
                            z = false;
                        }
                        if ((sources & 8194) == 8194) {
                            z2 = true;
                        } else {
                            z2 = false;
                        }
                        if (z) {
                            lowerCase = name.toLowerCase(Locale.ROOT);
                            strArr = f438l;
                            while (i3 < 20) {
                                if (lowerCase.contains(strArr[i3])) {
                                    if (i < 16) {
                                        i4 = i + 1;
                                        iArr[i] = i6;
                                        i = i4;
                                    }
                                    if (str5 != null) {
                                        break;
                                        break;
                                    }
                                    str5 = "uinput:" + name;
                                    if (name.isEmpty()) {
                                        str2 = name;
                                        break;
                                        break;
                                    } else {
                                        str2 = "Virtual Mapper";
                                        break;
                                        break;
                                    }
                                }
                            }
                        } else {
                            lowerCase = name.toLowerCase(Locale.ROOT);
                            strArr = f438l;
                            while (i3 < 20) {
                                if (lowerCase.contains(strArr[i3])) {
                                    if (i < 16) {
                                        i4 = i + 1;
                                        iArr[i] = i6;
                                        i = i4;
                                    }
                                    if (str5 != null) {
                                        break;
                                        break;
                                    }
                                    str5 = "uinput:" + name;
                                    if (name.isEmpty()) {
                                        str2 = name;
                                        break;
                                        break;
                                    } else {
                                        str2 = "Virtual Mapper";
                                        break;
                                        break;
                                    }
                                }
                            }
                        }
                    }
                }
            } else {
                i = 0;
            }
        } catch (Throwable unused10) {
        }
        if (str5 == null) {
            string = Settings.Secure.getString(context.getContentResolver(), "default_input_method");
            if (string != null) {
                str5 = "ime:" + string;
                str2 = "KeyMapper Keyboard";
            }
        }
        if (str5 == null) {
            inputMethodManager = (InputMethodManager) context.getSystemService("input_method");
            if (inputMethodManager != null) {
                while (r0.hasNext()) {
                    if (inputMethodInfo == null) {
                        id = inputMethodInfo.getId();
                        packageName = inputMethodInfo.getPackageName();
                        if (id != null) {
                            locale2 = Locale.ROOT;
                            if (!id.toLowerCase(locale2).contains("keymapper")) {
                                break;
                            }
                            break;
                            break;
                        }
                        if (packageName != null) {
                            locale = Locale.ROOT;
                            if (!packageName.toLowerCase(locale).contains("keymapper")) {
                                break;
                                break;
                            }
                            break;
                        }
                        continue;
                    }
                }
            }
        }
        iArr = new int[16];
        int[] iArr3 = new int[i];
        System.arraycopy(iArr, 0, iArr3, 0, i);
        f433g = iArr3;
        boolean z5 = f429c;
        f429c = str5 != null;
        f431e = str5;
        f432f = str2;
        f434h = SystemClock.elapsedRealtime();
        if (f429c) {
        }
    }

    /* JADX WARN: Code duplicated, block: B:26:0x004a  */
    /* JADX WARN: Code duplicated, block: B:33:0x0073  */
    /* JADX WARN: Code duplicated, block: B:56:0x0083 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX INFO: renamed from: x */
    public static int m172x(Context context) {
        String[] strArr;
        int i;
        String[] strArr2;
        int i2;
        try {
            int iNativeAudit = ZhenyaFunctions.nativeAudit();
            try {
                BufferedReader bufferedReader = new BufferedReader(new FileReader("/proc/self/maps"));
                int length = 0;
                while (true) {
                    try {
                        String line = bufferedReader.readLine();
                        if (line == null || (length = length + line.length()) >= 8388608) {
                            break;
                        }
                        int iM150b = m150b(line);
                        if (iM150b != 0) {
                            iNativeAudit |= iM150b;
                        }
                        strArr = new String[]{"bin.mt.signature.KillerApplication", "cc.binmt.signature.PmsHookApplication", "arm.StubApp", "np.manager.SignatureKill"};
                        for (i = 0; i < 4; i++) {
                            try {
                                Class.forName(strArr[i], false, AbstractC0069c.class.getClassLoader());
                                iNativeAudit |= 16;
                            } catch (ClassNotFoundException | LinkageError unused) {
                            }
                        }
                        strArr2 = new String[]{"de.robv.android.xposed.XposedBridge", "org.lsposed.lspd.core.Main", "org.lsposed.lspd.nativebridge.HookBridge", "top.canyie.pine.Pine", "com.elderdrivers.riru.common.KeepAll", "com.swift.sandhook.SandHook", "me.weishu.epic.art.Epic", "lab.galaxy.yahfa.HookMain", "com.saurik.substrate.MS"};
                        for (i2 = 0; i2 < 9; i2++) {
                            try {
                                Class.forName(strArr2[i2], false, AbstractC0069c.class.getClassLoader());
                                iNativeAudit |= 2;
                            } catch (ClassNotFoundException | LinkageError unused2) {
                            }
                        }
                        if (context != null) {
                            try {
                                AbstractC0000a.m5f(context);
                            } catch (Throwable unused3) {
                                iNativeAudit |= 16;
                            }
                            m171w(context);
                        }
                        return (!f430d || f429c) ? iNativeAudit | 8 : iNativeAudit;
                    } catch (Throwable th) {
                        try {
                            bufferedReader.close();
                        } catch (Throwable th2) {
                            th.addSuppressed(th2);
                        }
                        throw th;
                    }
                }
                bufferedReader.close();
            } catch (Exception unused4) {
            }
            strArr = new String[]{"bin.mt.signature.KillerApplication", "cc.binmt.signature.PmsHookApplication", "arm.StubApp", "np.manager.SignatureKill"};
            while (i < 4) {
                Class.forName(strArr[i], false, AbstractC0069c.class.getClassLoader());
                iNativeAudit |= 16;
            }
            strArr2 = new String[]{"de.robv.android.xposed.XposedBridge", "org.lsposed.lspd.core.Main", "org.lsposed.lspd.nativebridge.HookBridge", "top.canyie.pine.Pine", "com.elderdrivers.riru.common.KeepAll", "com.swift.sandhook.SandHook", "me.weishu.epic.art.Epic", "lab.galaxy.yahfa.HookMain", "com.saurik.substrate.MS"};
            while (i2 < 9) {
                Class.forName(strArr2[i2], false, AbstractC0069c.class.getClassLoader());
                iNativeAudit |= 2;
            }
            if (context != null) {
                AbstractC0000a.m5f(context);
                m171w(context);
            }
            if (f430d) {
            }
        } catch (Throwable unused5) {
            return 4;
        }
    }

    /* JADX INFO: renamed from: y */
    public static String m173y(Object obj) {
        if (!(obj instanceof String)) {
            return null;
        }
        String str = (String) obj;
        if (str.length() != 36) {
            return null;
        }
        for (int i = 0; i < 36; i++) {
            char cCharAt = str.charAt(i);
            if (i == 8 || i == 13 || i == 18 || i == 23) {
                if (cCharAt != '-') {
                    return null;
                }
            } else if (Character.digit(cCharAt, 16) < 0) {
                return null;
            }
        }
        return "0123456789abcdef".charAt(Character.digit(str.charAt(0), 16) ^ 8) + str.substring(1);
    }

    /* JADX INFO: renamed from: z */
    public static File m174z(Context context, String str, JSONArray jSONArray) {
        if (!(m173y(str) != null) || jSONArray == null || jSONArray.length() != 3) {
            return null;
        }
        int[] iArr = new int[3];
        for (int i = 0; i < 3; i++) {
            int iOptInt = jSONArray.optInt(i, -1);
            iArr[i] = iOptInt;
            if (iOptInt < 0 || iOptInt > 65535) {
                return null;
            }
        }
        return new File(new File(new File(m156h(context).getFilesDir(), "ZhenyaClientSky"), str.toLowerCase(Locale.ROOT)), iArr[0] + "_" + iArr[1] + "_" + iArr[2]);
    }
}
