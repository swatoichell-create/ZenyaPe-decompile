package com.zhenyaclient.host;

import android.app.Activity;
import android.app.ActivityManager;
import android.content.ComponentName;
import android.content.Intent;
import android.graphics.Color;
import android.os.Bundle;
import android.os.Process;
import android.util.Log;
import android.widget.TextView;
import java.io.File;
import java.io.FileOutputStream;
import java.io.InputStream;
import java.nio.charset.StandardCharsets;
import java.nio.file.Files;
import java.nio.file.OpenOption;
import java.util.Enumeration;
import java.util.Iterator;
import java.util.List;
import java.util.zip.ZipEntry;
import java.util.zip.ZipFile;
import p000a.AbstractC0000a;
import p000a.RunnableC0006g;

/* JADX INFO: loaded from: classes.dex */
public final class ZhenyaEntryActivity extends Activity {

    /* JADX INFO: renamed from: c */
    public static final /* synthetic */ int f627c = 0;

    /* JADX INFO: renamed from: a */
    public TextView f628a;

    /* JADX INFO: renamed from: b */
    public boolean f629b;

    /* JADX INFO: renamed from: a */
    public static void m240a(File file) {
        File[] fileArrListFiles = file.listFiles();
        if (fileArrListFiles != null) {
            for (File file2 : fileArrListFiles) {
                m240a(file2);
            }
        }
        file.delete();
    }

    /* JADX WARN: Code duplicated, block: B:108:0x01b0 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Code duplicated, block: B:119:0x010a A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX INFO: renamed from: b */
    public final void m241b(File file, String str) {
        File fileM10k = AbstractC0000a.m10k(file);
        File fileM4e = AbstractC0000a.m4e(file);
        File file2 = new File(AbstractC0000a.m10k(file), "base.apk");
        new File(AbstractC0000a.m10k(file), "ready").delete();
        if (!fileM10k.isDirectory() && !fileM10k.mkdirs()) {
            throw new IllegalStateException("cannot create ".concat(String.valueOf(fileM10k)));
        }
        File file3 = new File(fileM10k, "base.apk.part");
        file3.delete();
        InputStream inputStreamOpen = getAssets().open("game/base.apk", 2);
        try {
            FileOutputStream fileOutputStream = new FileOutputStream(file3);
            try {
                byte[] bArr = new byte[65536];
                while (true) {
                    int i = inputStreamOpen.read(bArr);
                    if (i <= 0) {
                        break;
                    } else {
                        fileOutputStream.write(bArr, 0, i);
                    }
                    if (inputStreamOpen != null) {
                        try {
                            inputStreamOpen.close();
                        } catch (Throwable th) {
                            th.addSuppressed(th);
                        }
                    }
                    throw th;
                }
                fileOutputStream.close();
                inputStreamOpen.close();
                file2.delete();
                if (!file3.renameTo(file2)) {
                    throw new IllegalStateException("cannot place ".concat(String.valueOf(file2)));
                }
                if (!file2.setReadOnly()) {
                    throw new IllegalStateException("cannot make " + String.valueOf(file2) + " read-only");
                }
                File file4 = new File(fileM10k, "lib.part");
                m240a(file4);
                if (!file4.mkdirs()) {
                    throw new IllegalStateException("cannot create ".concat(String.valueOf(file4)));
                }
                ZipFile zipFile = new ZipFile(file2);
                try {
                    Enumeration<? extends ZipEntry> enumerationEntries = zipFile.entries();
                    while (enumerationEntries.hasMoreElements()) {
                        ZipEntry zipEntryNextElement = enumerationEntries.nextElement();
                        String name = zipEntryNextElement.getName();
                        if (name.startsWith("lib/armeabi-v7a/") && name.endsWith(".so")) {
                            String strSubstring = name.substring(16);
                            if (!strSubstring.isEmpty() && !strSubstring.contains("/") && !strSubstring.contains("..")) {
                                InputStream inputStream = zipFile.getInputStream(zipEntryNextElement);
                                try {
                                    FileOutputStream fileOutputStream2 = new FileOutputStream(new File(file4, strSubstring));
                                    try {
                                        byte[] bArr2 = new byte[65536];
                                        while (true) {
                                            int i2 = inputStream.read(bArr2);
                                            if (i2 <= 0) {
                                                break;
                                            } else {
                                                fileOutputStream2.write(bArr2, 0, i2);
                                            }
                                            if (inputStream != null) {
                                                try {
                                                    inputStream.close();
                                                } catch (Throwable th2) {
                                                    th.addSuppressed(th2);
                                                }
                                            }
                                            throw th;
                                        }
                                        fileOutputStream2.close();
                                        inputStream.close();
                                    } catch (Throwable th3) {
                                        try {
                                            fileOutputStream2.close();
                                        } catch (Throwable th4) {
                                            th3.addSuppressed(th4);
                                        }
                                        throw th3;
                                    }
                                } catch (Throwable th5) {
                                    if (inputStream != null) {
                                        inputStream.close();
                                    }
                                    throw th5;
                                }
                            }
                        }
                    }
                    zipFile.close();
                    if (!new File(file4, "libminecraftpe.so").isFile()) {
                        throw new IllegalStateException("the bundled game has no armeabi-v7a libminecraftpe.so");
                    }
                    m240a(fileM4e);
                    if (!file4.renameTo(fileM4e)) {
                        throw new IllegalStateException("cannot place ".concat(String.valueOf(fileM4e)));
                    }
                    Files.write(new File(AbstractC0000a.m10k(file), "ready").toPath(), str.concat("\n").getBytes(StandardCharsets.US_ASCII), new OpenOption[0]);
                } catch (Throwable th6) {
                    try {
                        zipFile.close();
                    } catch (Throwable th7) {
                        th6.addSuppressed(th7);
                    }
                    throw th6;
                }
            } catch (Throwable th8) {
                try {
                    fileOutputStream.close();
                } catch (Throwable th9) {
                    th8.addSuppressed(th9);
                }
                throw th8;
            }
        } catch (Throwable th10) {
            if (inputStreamOpen != null) {
                inputStreamOpen.close();
            }
            throw th10;
        }
    }

    /* JADX INFO: renamed from: c */
    public final boolean m242c(ComponentName componentName) {
        return componentName != null && getPackageName().equals(componentName.getPackageName()) && "com.mojang.minecraftpe.MainActivity".equals(componentName.getClassName());
    }

    /* JADX INFO: renamed from: d */
    public final void m243d() {
        try {
            AbstractC0000a.m0a(new File(getFilesDir(), "plugins/com.mojang.minecraftpe/data").toPath(), getDataDir().toPath(), new File(AbstractC0000a.m10k(getFilesDir()), "copied-for-runtime").toPath());
        } catch (Exception e) {
            Log.w("ZhenyaHost", "Legacy game data copy will be retried", e);
        }
    }

    /* JADX INFO: renamed from: e */
    public final String m244e(String str, String str2) {
        try {
            return "ru".equals(getSharedPreferences("ZhenyaClient115", 0).getString("lang", "en")) ? str2 : str;
        } catch (Exception unused) {
            return str;
        }
    }

    @Override // android.app.Activity
    public final void onCreate(Bundle bundle) {
        boolean z;
        Intent intent;
        super.onCreate(bundle);
        boolean z2 = false;
        if (!getIntent().getBooleanExtra("com.zhenyaclient.RESTART", false)) {
            try {
                ActivityManager activityManager = (ActivityManager) getSystemService("activity");
                if (activityManager != null) {
                    List<ActivityManager.RunningAppProcessInfo> runningAppProcesses = activityManager.getRunningAppProcesses();
                    if (runningAppProcesses != null) {
                        Iterator<ActivityManager.RunningAppProcessInfo> it = runningAppProcesses.iterator();
                        z = false;
                        while (it.hasNext()) {
                            String str = it.next().processName;
                            if (str != null) {
                                if (str.equals(getPackageName() + ":guest")) {
                                    z = true;
                                }
                            }
                        }
                    } else {
                        z = false;
                    }
                    if (z) {
                        for (ActivityManager.AppTask appTask : activityManager.getAppTasks()) {
                            ActivityManager.RecentTaskInfo taskInfo = appTask.getTaskInfo();
                            ComponentName component = null;
                            ComponentName componentName = taskInfo == null ? null : taskInfo.baseActivity;
                            ComponentName componentName2 = taskInfo == null ? null : taskInfo.topActivity;
                            if (taskInfo != null && (intent = taskInfo.baseIntent) != null) {
                                component = intent.getComponent();
                            }
                            if (m242c(componentName) || m242c(componentName2) || m242c(component)) {
                                appTask.moveToFront();
                                finishAndRemoveTask();
                                overridePendingTransition(0, 0);
                                Log.i("ZhenyaHost", "running game brought back");
                                z2 = true;
                                break;
                            }
                        }
                    }
                }
            } catch (RuntimeException e) {
                Log.w("ZhenyaHost", "cannot bring the running game back", e);
            }
            if (z2) {
                return;
            }
        }
        getFilesDir();
        this.f629b = Process.is64Bit();
        TextView textView = new TextView(this);
        this.f628a = textView;
        textView.setText(m244e("Starting Minecraft…", "Запуск Minecraft…"));
        this.f628a.setTextColor(-1);
        this.f628a.setTextSize(16.0f);
        this.f628a.setGravity(17);
        this.f628a.setBackgroundColor(Color.rgb(13, 13, 18));
        setContentView(this.f628a);
        new Thread(new RunnableC0006g(this, 0), "zhenya-host-prepare").start();
    }
}
