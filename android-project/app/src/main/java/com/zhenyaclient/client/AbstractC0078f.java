package com.zhenyaclient.client;

import android.app.ActivityManager;
import android.app.ApplicationExitInfo;
import android.content.ContentValues;
import android.content.Context;
import android.net.Uri;
import android.os.Build;
import android.os.Environment;
import android.os.Process;
import android.provider.MediaStore;
import android.util.Log;
import java.io.ByteArrayOutputStream;
import java.io.File;
import java.io.FileOutputStream;
import java.io.IOException;
import java.io.InputStream;
import java.io.OutputStream;
import java.io.RandomAccessFile;
import java.net.HttpURLConnection;
import java.net.URL;
import java.nio.charset.StandardCharsets;
import java.nio.file.Files;
import java.text.SimpleDateFormat;
import java.util.Arrays;
import java.util.Date;
import java.util.Iterator;
import java.util.Locale;

/* JADX INFO: renamed from: com.zhenyaclient.client.f */
/* JADX INFO: loaded from: classes.dex */
public abstract class AbstractC0078f {

    /* JADX INFO: renamed from: a */
    public static final C0080g f477a = new C0080g();

    /* JADX INFO: renamed from: b */
    public static final String[] f478b = {"unknown", "exit self", "signaled", "low memory", "Java crash", "native crash", "ANR (not responding)", "initialization failure", "permission change", "excessive resource use", "user requested", "user stopped", "dependency died", "other", "freezer", "package state change", "package updated"};

    /* JADX WARN: Code duplicated, block: B:16:0x0074 A[Catch: Exception -> 0x0071, TryCatch #3 {Exception -> 0x0071, blocks: (B:6:0x0009, B:7:0x0027, B:9:0x002d, B:11:0x0068, B:13:0x006e, B:17:0x0085, B:19:0x00c3, B:20:0x00cf, B:16:0x0074, B:41:0x0101), top: B:52:0x0009 }] */
    /* JADX WARN: Instruction removed from duplicated block: B:16:0x0074, please report this as an issue */
    /* JADX INFO: renamed from: a */
    public static String m198a(Context context) {
        String str;
        if (Build.VERSION.SDK_INT < 30) {
            return "(needs Android 11)\n";
        }
        try {
            ActivityManager activityManager = (ActivityManager) context.getSystemService(ActivityManager.class);
            StringBuilder sb = new StringBuilder();
            SimpleDateFormat simpleDateFormat = new SimpleDateFormat("yyyy-MM-dd HH:mm:ss", Locale.US);
            Iterator it = activityManager.getHistoricalProcessExitReasons(null, 0, 8).iterator();
            while (it.hasNext()) {
                ApplicationExitInfo applicationExitInfoM182c = AbstractC0072d.m182c(it.next());
                int reason = applicationExitInfoM182c.getReason();
                sb.append(simpleDateFormat.format(new Date(applicationExitInfoM182c.getTimestamp())));
                sb.append("  ");
                sb.append(applicationExitInfoM182c.getProcessName());
                sb.append(" pid ");
                sb.append(applicationExitInfoM182c.getPid());
                sb.append(": ");
                if (reason >= 0) {
                    String[] strArr = f478b;
                    if (reason < 17) {
                        str = strArr[reason];
                    } else {
                        str = "reason " + reason;
                    }
                } else {
                    str = "reason " + reason;
                }
                sb.append(str);
                sb.append(", status ");
                sb.append(applicationExitInfoM182c.getStatus());
                sb.append(", importance ");
                sb.append(applicationExitInfoM182c.getImportance());
                sb.append(", pss ");
                sb.append(applicationExitInfoM182c.getPss());
                sb.append(" KB, rss ");
                sb.append(applicationExitInfoM182c.getRss());
                sb.append(" KB");
                if (applicationExitInfoM182c.getDescription() != null) {
                    sb.append("\n    ");
                    sb.append(applicationExitInfoM182c.getDescription());
                }
                sb.append('\n');
                boolean z = reason == 5;
                if (reason == 6 || z) {
                    try {
                        InputStream traceInputStream = applicationExitInfoM182c.getTraceInputStream();
                        if (traceInputStream != null) {
                            try {
                                sb.append(m206i(traceInputStream, z));
                                sb.append('\n');
                            } catch (Throwable th) {
                                try {
                                    traceInputStream.close();
                                } catch (Throwable th2) {
                                    th.addSuppressed(th2);
                                }
                                throw th;
                            }
                        }
                        if (traceInputStream != null) {
                            traceInputStream.close();
                        }
                    } catch (Exception unused) {
                    }
                }
            }
            return sb.toString();
        } catch (Exception e) {
            return "(" + String.valueOf(e) + ")\n";
        }
    }

    /* JADX INFO: renamed from: b */
    public static String m199b(Context context) {
        File file = new File(context.getFilesDir(), "native-crash.txt");
        if (!file.isFile()) {
            return "(none)\n";
        }
        try {
            String str = new SimpleDateFormat("yyyy-MM-dd HH:mm:ss", Locale.US).format(new Date(file.lastModified()));
            String str2 = new String(Files.readAllBytes(file.toPath()), StandardCharsets.UTF_8);
            if (str2.length() > 8192) {
                str2 = str2.substring(0, 8192);
            }
            return "[modified " + str + "]\n" + str2;
        } catch (Exception e) {
            return "(" + String.valueOf(e) + ")\n";
        }
    }

    /* JADX INFO: renamed from: c */
    public static boolean m200c(byte[] bArr) throws Throwable {
        HttpURLConnection httpURLConnection;
        Exception e;
        String[] strArr = {"https://downloads-eu.zhenyape.ru/zhenya-crash", "https://presence.zhenyape.ru/zhenya-crash"};
        for (int i = 0; i < 2; i++) {
            String str = strArr[i];
            HttpURLConnection httpURLConnection2 = null;
            try {
                httpURLConnection = (HttpURLConnection) new URL(str).openConnection();
                try {
                    try {
                        httpURLConnection.setConnectTimeout(4000);
                        httpURLConnection.setReadTimeout(6000);
                        httpURLConnection.setDoOutput(true);
                        httpURLConnection.setInstanceFollowRedirects(false);
                        httpURLConnection.setRequestMethod("POST");
                        httpURLConnection.setRequestProperty("Content-Type", "application/json; charset=utf-8");
                        httpURLConnection.setFixedLengthStreamingMode(bArr.length);
                        OutputStream outputStream = httpURLConnection.getOutputStream();
                        try {
                            outputStream.write(bArr);
                            outputStream.close();
                            int responseCode = httpURLConnection.getResponseCode();
                            Log.i("ZhenyaClient", "Crash report to " + str + ": HTTP " + responseCode + " (" + bArr.length + " bytes)");
                            if (responseCode == 200) {
                                httpURLConnection.disconnect();
                                return true;
                            }
                            if (responseCode == 413 || responseCode == 400) {
                                httpURLConnection.disconnect();
                                return true;
                            }
                            httpURLConnection.disconnect();
                        } catch (Throwable th) {
                            if (outputStream != null) {
                                try {
                                    outputStream.close();
                                } catch (Throwable th2) {
                                    th.addSuppressed(th2);
                                }
                            }
                            throw th;
                        }
                    } catch (Exception e2) {
                        e = e2;
                        Log.w("ZhenyaClient", "Crash report to " + str + " failed: " + String.valueOf(e));
                        if (httpURLConnection != null) {
                        }
                    }
                } catch (Throwable th3) {
                    th = th3;
                    httpURLConnection2 = httpURLConnection;
                    if (httpURLConnection2 != null) {
                        httpURLConnection2.disconnect();
                    }
                    throw th;
                }
            } catch (Exception e3) {
                httpURLConnection = null;
                e = e3;
            } catch (Throwable th4) {
                th = th4;
            }
        }
        return false;
    }

    /* JADX INFO: renamed from: d */
    public static void m201d(Context context, byte[] bArr) {
        try {
            File file = new File(context.getFilesDir(), "crash-queue");
            if (file.isDirectory() || file.mkdirs()) {
                File file2 = new File(file, System.currentTimeMillis() + ".json");
                FileOutputStream fileOutputStream = new FileOutputStream(file2);
                try {
                    fileOutputStream.write(bArr);
                    fileOutputStream.close();
                    File[] fileArrListFiles = file.listFiles();
                    if (fileArrListFiles != null && fileArrListFiles.length > 5) {
                        Arrays.sort(fileArrListFiles, new C0075e());
                        for (int i = 0; i < fileArrListFiles.length - 5; i++) {
                            fileArrListFiles[i].delete();
                        }
                    }
                    Log.i("ZhenyaClient", "Crash report kept for the next start: " + file2.getName());
                } catch (Throwable th) {
                    try {
                        fileOutputStream.close();
                    } catch (Throwable th2) {
                        th.addSuppressed(th2);
                    }
                    throw th;
                }
            }
        } catch (Exception e) {
            Log.w("ZhenyaClient", "Crash report not kept", e);
        }
    }

    /* JADX INFO: renamed from: e */
    public static String m202e(String... strArr) {
        try {
            Process processExec = Runtime.getRuntime().exec(strArr);
            ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream();
            InputStream inputStream = processExec.getInputStream();
            try {
                byte[] bArr = new byte[65536];
                while (true) {
                    int i = inputStream.read(bArr);
                    if (i <= 0) {
                        inputStream.close();
                        return byteArrayOutputStream.toString("UTF-8");
                    }
                    byteArrayOutputStream.write(bArr, 0, i);
                    return "(" + String.valueOf(e) + ")\n";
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
        } catch (Exception e) {
            return "(" + String.valueOf(e) + ")\n";
        }
    }

    /* JADX INFO: renamed from: f */
    public static String m203f(Context context, String str) {
        try {
            ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream();
            m204g(byteArrayOutputStream, "How earlier runs ended (Android's record, newest first)", m198a(context));
            m204g(byteArrayOutputStream, "Crash buffer", m202e("logcat", "-d", "-b", "crash", "-v", "time"));
            m204g(byteArrayOutputStream, "Native crash note", m199b(context));
            File file = new File(context.getFilesDir(), "zhenya-host");
            m204g(byteArrayOutputStream, "ZhenyaRuntime log, previous start", m205h(new File(file, "runtime-previous.log"), 2097152));
            m204g(byteArrayOutputStream, "ZhenyaRuntime log, this start", m205h(new File(file, "runtime-current.log"), 2097152));
            m204g(byteArrayOutputStream, "App log, all ZhenyaClient processes (oldest first; current game pid " + Process.myPid() + ")", m202e("logcat", "-d", "-v", "time"));
            String str2 = "ZhenyaClient-log-" + new SimpleDateFormat("yyyyMMdd-HHmmss", Locale.US).format(new Date()) + ".txt";
            ContentValues contentValues = new ContentValues();
            contentValues.put("_display_name", str2);
            contentValues.put("mime_type", "text/plain");
            contentValues.put("relative_path", Environment.DIRECTORY_DOWNLOADS);
            Uri uriInsert = context.getContentResolver().insert(MediaStore.Downloads.EXTERNAL_CONTENT_URI, contentValues);
            if (uriInsert == null) {
                return null;
            }
            OutputStream outputStreamOpenOutputStream = context.getContentResolver().openOutputStream(uriInsert);
            try {
                outputStreamOpenOutputStream.write((str + "\n\n" + f477a.m207a() + "\n").getBytes(StandardCharsets.UTF_8));
                byteArrayOutputStream.writeTo(outputStreamOpenOutputStream);
                outputStreamOpenOutputStream.close();
                return str2;
            } catch (Throwable th) {
                if (outputStreamOpenOutputStream != null) {
                    try {
                        outputStreamOpenOutputStream.close();
                    } catch (Throwable th2) {
                        th.addSuppressed(th2);
                    }
                }
                throw th;
            }
        } catch (Exception e) {
            Log.w("ZhenyaClient", "cannot save the log", e);
            return null;
        }
    }

    /* JADX INFO: renamed from: g */
    public static void m204g(ByteArrayOutputStream byteArrayOutputStream, String str, String str2) {
        if (str2 == null || str2.isEmpty()) {
            str2 = "(empty)\n";
        }
        byte[] bytes = ("\n===== " + str + " =====\n" + str2).getBytes(StandardCharsets.UTF_8);
        byteArrayOutputStream.write(bytes, 0, bytes.length);
    }

    /* JADX INFO: renamed from: h */
    public static String m205h(File file, int i) {
        String str = "";
        if (!file.isFile()) {
            return "";
        }
        try {
            RandomAccessFile randomAccessFile = new RandomAccessFile(file, "r");
            try {
                long length = randomAccessFile.length();
                long jMax = Math.max(0L, length - ((long) i));
                int i2 = (int) (length - jMax);
                byte[] bArr = new byte[i2];
                randomAccessFile.seek(jMax);
                randomAccessFile.readFully(bArr);
                if (jMax > 0) {
                    str = "(last " + i2 + " of " + length + " bytes)\n";
                }
                String str2 = str + new String(bArr, StandardCharsets.UTF_8);
                randomAccessFile.close();
                return str2;
            } catch (Throwable th) {
                try {
                    randomAccessFile.close();
                } catch (Throwable th2) {
                    th.addSuppressed(th2);
                }
                throw th;
            }
        } catch (Exception e) {
            return "(" + String.valueOf(e) + ")\n";
        }
    }

    /* JADX INFO: renamed from: i */
    public static String m206i(InputStream inputStream, boolean z) throws IOException {
        byte b;
        ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream();
        byte[] bArr = new byte[65536];
        while (true) {
            int i = inputStream.read(bArr);
            if (i <= 0 || byteArrayOutputStream.size() >= 1048576) {
                break;
            }
            byteArrayOutputStream.write(bArr, 0, i);
        }
        byte[] byteArray = byteArrayOutputStream.toByteArray();
        if (z) {
            StringBuilder sb = new StringBuilder("    --- tombstone strings ---\n");
            int i2 = -1;
            int i3 = 0;
            while (i3 <= byteArray.length && sb.length() < 131072) {
                boolean z2 = i3 < byteArray.length && (b = byteArray[i3]) >= 32 && b < 127;
                if (z2 && i2 < 0) {
                    i2 = i3;
                }
                if (!z2 && i2 >= 0) {
                    int i4 = i3 - i2;
                    if (i4 >= 6) {
                        sb.append("    ");
                        sb.append(new String(byteArray, i2, i4, StandardCharsets.US_ASCII));
                        sb.append('\n');
                    }
                    i2 = -1;
                }
                i3++;
            }
            return sb.toString();
        }
        String[] strArrSplit = new String(byteArray, 0, Math.min(byteArray.length, 262144), StandardCharsets.UTF_8).split("\n\n");
        StringBuilder sb2 = new StringBuilder();
        StringBuilder sb3 = new StringBuilder();
        StringBuilder sb4 = new StringBuilder();
        StringBuilder sb5 = new StringBuilder();
        for (String str : strArrSplit) {
            if (!str.startsWith("\"")) {
                sb2.append(str);
                sb2.append("\n\n");
            } else if (str.contains("libminecraftpe") || str.contains("libzhenya") || str.contains("libfmod") || str.contains("libmain")) {
                sb3.append(str);
                sb3.append("\n\n");
            } else if (str.startsWith("\"main\"")) {
                sb4.append(str);
                sb4.append("\n\n");
            } else {
                String[] strArrSplit2 = str.split("\n", 4);
                for (int i5 = 0; i5 < Math.min(3, strArrSplit2.length); i5++) {
                    sb5.append(strArrSplit2[i5]);
                    sb5.append('\n');
                }
            }
        }
        if (sb3.length() == 0) {
            sb3.append("(no thread with game frames in the trace)\n\n");
        }
        sb2.append((CharSequence) sb3);
        sb2.append((CharSequence) sb4);
        sb2.append("--- other threads (first lines) ---\n");
        sb2.append((CharSequence) sb5);
        return "    --- trace ---\n" + sb2.toString();
    }
}
