package com.zhenyaclient.client;

import android.app.Activity;
import android.app.PendingIntent;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.content.pm.PackageInstaller;
import android.os.Build;
import android.os.Handler;
import android.os.Looper;
import android.widget.TextView;
import java.io.File;
import java.io.FileInputStream;
import java.io.FileOutputStream;
import java.io.IOException;
import java.io.InputStream;
import java.io.OutputStream;
import java.net.HttpURLConnection;
import java.net.SocketTimeoutException;
import java.net.URL;
import java.security.MessageDigest;
import java.security.NoSuchAlgorithmException;

/* JADX INFO: renamed from: com.zhenyaclient.client.u */
/* JADX INFO: loaded from: classes.dex */
public abstract class AbstractC0108u {

    /* JADX INFO: renamed from: a */
    public static final Handler f586a = new Handler(Looper.getMainLooper());

    /* JADX INFO: renamed from: b */
    public static volatile boolean f587b;

    /* JADX INFO: renamed from: c */
    public static volatile boolean f588c;

    /* JADX WARN: Code duplicated, block: B:111:0x0189 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX INFO: renamed from: a */
    public static void m224a(String str, File file, long j, TextView textView) throws IOException {
        int i;
        if (file.length() > j) {
            file.delete();
        }
        boolean z = false;
        int i2 = 0;
        while (i2 < 3 && file.length() < j) {
            if (f588c) {
                throw new IOException("cancelled");
            }
            long length = file.length();
            HttpURLConnection httpURLConnection = (HttpURLConnection) new URL(str).openConnection();
            try {
                try {
                    httpURLConnection.setConnectTimeout(10000);
                    httpURLConnection.setReadTimeout(20000);
                    httpURLConnection.setUseCaches(z);
                    httpURLConnection.setInstanceFollowRedirects(z);
                    httpURLConnection.setRequestProperty("Cache-Control", "no-cache");
                    httpURLConnection.setRequestProperty("Accept-Encoding", "identity");
                    long j2 = 0;
                    if (length > 0) {
                        httpURLConnection.setRequestProperty("Range", "bytes=" + length + "-");
                    }
                    int responseCode = httpURLConnection.getResponseCode();
                    if (responseCode != 416 || length <= 0) {
                        boolean z2 = (responseCode != 206 || length <= 0) ? z : true;
                        if (responseCode != 200 && !z2) {
                            throw new IOException("HTTP " + responseCode);
                        }
                        if (!z2) {
                            length = 0;
                        }
                        InputStream inputStream = httpURLConnection.getInputStream();
                        try {
                            try {
                                FileOutputStream fileOutputStream = new FileOutputStream(file, z2);
                                try {
                                    byte[] bArr = new byte[65536];
                                    while (true) {
                                        int i3 = inputStream.read(bArr);
                                        if (i3 <= 0) {
                                            i = i2;
                                            try {
                                                fileOutputStream.close();
                                                try {
                                                    inputStream.close();
                                                    break;
                                                } catch (SocketTimeoutException unused) {
                                                }
                                            } catch (Throwable th) {
                                                th = th;
                                                Throwable th2 = th;
                                                if (inputStream != null) {
                                                    try {
                                                        inputStream.close();
                                                    } catch (Throwable th3) {
                                                        th2.addSuppressed(th3);
                                                    }
                                                }
                                                throw th2;
                                            }
                                        } else {
                                            if (f588c) {
                                                throw new IOException("cancelled");
                                            }
                                            fileOutputStream.write(bArr, z ? 1 : 0, i3);
                                            length += (long) i3;
                                            if (length > j) {
                                                throw new IOException("larger than announced");
                                            }
                                            if (length - j2 >= 1048576 || length == j) {
                                                i = i2;
                                                try {
                                                    try {
                                                        f586a.post(new RunnableC0100q(textView, ZhenyaFunctions.m86g("Downloading: ", "Загрузка: ") + ((100 * length) / j) + "% (" + (length >> 20) + " / " + (j >> 20) + ZhenyaFunctions.m86g(" MB)", " МБ)"), 1));
                                                        i2 = i;
                                                        length = length;
                                                        j2 = length;
                                                        z = false;
                                                    } catch (Throwable th4) {
                                                        th = th4;
                                                    }
                                                } catch (Throwable th5) {
                                                    th = th5;
                                                }
                                            }
                                        }
                                        Throwable th6 = th;
                                        try {
                                            fileOutputStream.close();
                                        } catch (Throwable th7) {
                                            th6.addSuppressed(th7);
                                        }
                                        throw th6;
                                    }
                                } catch (Throwable th8) {
                                    th = th8;
                                    i = i2;
                                }
                            } catch (Throwable th9) {
                                th = th9;
                                i = i2;
                                Throwable th10 = th;
                                if (inputStream != null) {
                                    inputStream.close();
                                }
                                throw th10;
                            }
                        } catch (Throwable th11) {
                            th = th11;
                        }
                        httpURLConnection.disconnect();
                    } else {
                        file.delete();
                        httpURLConnection.disconnect();
                        i = i2;
                    }
                } catch (Throwable th12) {
                    httpURLConnection.disconnect();
                    throw th12;
                }
            } catch (SocketTimeoutException unused2) {
                i = i2;
            }
            i2 = i + 1;
            z = false;
        }
    }

    /* JADX INFO: renamed from: b */
    public static String m225b(File file) throws NoSuchAlgorithmException, IOException {
        int i;
        MessageDigest messageDigest = MessageDigest.getInstance("SHA-256");
        FileInputStream fileInputStream = new FileInputStream(file);
        try {
            byte[] bArr = new byte[65536];
            while (true) {
                int i2 = fileInputStream.read(bArr);
                if (i2 <= 0) {
                    break;
                }
                messageDigest.update(bArr, 0, i2);
            }
            fileInputStream.close();
            StringBuilder sb = new StringBuilder();
            for (byte b : messageDigest.digest()) {
                sb.append(String.format("%02x", Integer.valueOf(b & 255)));
            }
            return sb.toString();
        } catch (Throwable th) {
            try {
                fileInputStream.close();
            } catch (Throwable th2) {
                th.addSuppressed(th2);
            }
            throw th;
        }
    }

    /* JADX INFO: renamed from: c */
    public static void m226c(Activity activity, File file, long j, RunnableC0062Z0 runnableC0062Z0, RunnableC0062Z0 runnableC0062Z1) throws IOException {
        Context applicationContext = activity.getApplicationContext();
        PackageInstaller packageInstaller = applicationContext.getPackageManager().getPackageInstaller();
        PackageInstaller.SessionParams sessionParams = new PackageInstaller.SessionParams(1);
        if (!applicationContext.getPackageName().endsWith(".pe1qa")) {
            sessionParams.setAppPackageName(applicationContext.getPackageName());
        }
        sessionParams.setSize(j);
        int iCreateSession = packageInstaller.createSession(sessionParams);
        PackageInstaller.Session sessionOpenSession = packageInstaller.openSession(iCreateSession);
        try {
            FileInputStream fileInputStream = new FileInputStream(file);
            try {
                OutputStream outputStreamOpenWrite = sessionOpenSession.openWrite("base.apk", 0L, j);
                try {
                    byte[] bArr = new byte[65536];
                    while (true) {
                        int i = fileInputStream.read(bArr);
                        if (i <= 0) {
                            sessionOpenSession.fsync(outputStreamOpenWrite);
                            if (outputStreamOpenWrite != null) {
                                outputStreamOpenWrite.close();
                            }
                            fileInputStream.close();
                            C0106t c0106t = new C0106t(activity, applicationContext, file, runnableC0062Z0, runnableC0062Z1);
                            IntentFilter intentFilter = new IntentFilter("com.zhenyaclient.UPDATE_INSTALLED");
                            int i2 = Build.VERSION.SDK_INT;
                            if (i2 >= 33) {
                                applicationContext.registerReceiver(c0106t, intentFilter, 4);
                            } else {
                                applicationContext.registerReceiver(c0106t, intentFilter);
                            }
                            sessionOpenSession.commit(PendingIntent.getBroadcast(applicationContext, iCreateSession, new Intent("com.zhenyaclient.UPDATE_INSTALLED").setPackage(applicationContext.getPackageName()), 134217728 | (i2 >= 31 ? 33554432 : 0)).getIntentSender());
                            sessionOpenSession.close();
                            return;
                        }
                        if (f588c) {
                            throw new IOException("cancelled");
                        }
                        outputStreamOpenWrite.write(bArr, 0, i);
                    }
                } catch (Throwable th) {
                    if (outputStreamOpenWrite == null) {
                        throw th;
                    }
                    try {
                        outputStreamOpenWrite.close();
                        throw th;
                    } catch (Throwable th2) {
                        th.addSuppressed(th2);
                        throw th;
                    }
                    try {
                        try {
                            sessionOpenSession.abandon();
                        } catch (Throwable th3) {
                            if (sessionOpenSession == null) {
                                throw th3;
                            }
                            try {
                                sessionOpenSession.close();
                                throw th3;
                            } catch (Throwable th4) {
                                th3.addSuppressed(th4);
                                throw th3;
                            }
                        }
                    } catch (Exception unused) {
                    }
                    throw th;
                }
            } catch (Throwable th5) {
                try {
                    fileInputStream.close();
                    throw th5;
                } catch (Throwable th6) {
                    th5.addSuppressed(th6);
                    throw th5;
                }
            }
        } catch (Throwable th7) {
            sessionOpenSession.abandon();
            throw th7;
        }
    }

    /* JADX INFO: renamed from: d */
    public static void m227d(Activity activity, String str, RunnableC0062Z0 runnableC0062Z0, RunnableC0062Z0 runnableC0062Z1) {
        if (ZhenyaFunctions.m87g0(activity, ZhenyaFunctions.m86g("Update error", "Ошибка обновления"), ZhenyaFunctions.m86g("The update did not go through (", "Обновление не удалось (") + str + ZhenyaFunctions.m86g("). Download in the browser instead?", "). Скачать через браузер?"), false, ZhenyaFunctions.m86g("Browser", "Браузер"), runnableC0062Z0, null, null, ZhenyaFunctions.m86g("Exit", "Выйти"), runnableC0062Z1, null) == null) {
            runnableC0062Z0.run();
        }
    }
}
