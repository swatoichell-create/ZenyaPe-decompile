package com.zhenyaclient.client;

import android.app.Activity;
import android.content.Context;
import android.content.Intent;
import android.graphics.drawable.GradientDrawable;
import android.media.MediaCodec;
import android.media.MediaFormat;
import android.net.Uri;
import android.util.Log;
import android.view.View;
import android.widget.TextView;
import android.widget.Toast;
import java.io.File;
import java.nio.ByteBuffer;
import java.nio.charset.StandardCharsets;
import java.nio.file.Files;
import java.nio.file.OpenOption;
import java.util.Iterator;
import java.util.WeakHashMap;

/* JADX INFO: renamed from: com.zhenyaclient.client.q */
/* JADX INFO: loaded from: classes.dex */
public final /* synthetic */ class RunnableC0100q implements Runnable {

    /* JADX INFO: renamed from: a */
    public final /* synthetic */ int f556a;

    /* JADX INFO: renamed from: b */
    public final /* synthetic */ Object f557b;

    /* JADX INFO: renamed from: c */
    public final /* synthetic */ Object f558c;

    public /* synthetic */ RunnableC0100q(Object obj, Object obj2, int i) {
        this.f556a = i;
        this.f558c = obj;
        this.f557b = obj2;
    }

    /* JADX WARN: Code duplicated, block: B:44:0x0097 A[Catch: Exception -> 0x0040, TryCatch #0 {Exception -> 0x0040, blocks: (B:8:0x0027, B:10:0x002e, B:11:0x0034, B:17:0x003f, B:21:0x0045, B:23:0x004b, B:25:0x004f, B:27:0x0054, B:31:0x0068, B:42:0x0084, B:44:0x0097, B:46:0x009c, B:47:0x00a4, B:51:0x00d5, B:49:0x00c4, B:36:0x0072, B:40:0x007f, B:30:0x005f, B:12:0x0035, B:13:0x003a), top: B:122:0x0027, inners: #4 }] */
    /* JADX WARN: Code duplicated, block: B:46:0x009c A[Catch: Exception -> 0x0040, TryCatch #0 {Exception -> 0x0040, blocks: (B:8:0x0027, B:10:0x002e, B:11:0x0034, B:17:0x003f, B:21:0x0045, B:23:0x004b, B:25:0x004f, B:27:0x0054, B:31:0x0068, B:42:0x0084, B:44:0x0097, B:46:0x009c, B:47:0x00a4, B:51:0x00d5, B:49:0x00c4, B:36:0x0072, B:40:0x007f, B:30:0x005f, B:12:0x0035, B:13:0x003a), top: B:122:0x0027, inners: #4 }] */
    /* JADX WARN: Code duplicated, block: B:49:0x00c4 A[Catch: Exception -> 0x0040, TryCatch #0 {Exception -> 0x0040, blocks: (B:8:0x0027, B:10:0x002e, B:11:0x0034, B:17:0x003f, B:21:0x0045, B:23:0x004b, B:25:0x004f, B:27:0x0054, B:31:0x0068, B:42:0x0084, B:44:0x0097, B:46:0x009c, B:47:0x00a4, B:51:0x00d5, B:49:0x00c4, B:36:0x0072, B:40:0x007f, B:30:0x005f, B:12:0x0035, B:13:0x003a), top: B:122:0x0027, inners: #4 }] */
    @Override // java.lang.Runnable
    public final void run() {
        final File fileM137a;
        long j;
        int length;
        int i;
        int i2 = 2;
        int i3 = 0;
        switch (this.f556a) {
            case 0:
                TextView[] textViewArr = (TextView[]) this.f558c;
                String str = (String) this.f557b;
                try {
                    TextView textView = textViewArr[0];
                    if (textView != null) {
                        textView.setText(str);
                    }
                } catch (Exception unused) {
                    return;
                }
                break;
            case 1:
                String str2 = (String) this.f557b;
                TextView textView2 = (TextView) this.f558c;
                if (textView2 != null) {
                    try {
                        textView2.setText(str2);
                    } catch (Exception unused2) {
                        return;
                    }
                }
                break;
            case 2:
                WeakHashMap weakHashMap = ZhenyaFunctions.f312B0;
                ZhenyaFunctions zhenyaFunctions = (ZhenyaFunctions) this.f558c;
                zhenyaFunctions.getClass();
                ((Runnable) this.f557b).run();
                zhenyaFunctions.f368l.m68x();
                zhenyaFunctions.m115i();
                zhenyaFunctions.m104S();
                break;
            case 3:
                WeakHashMap weakHashMap2 = ZhenyaFunctions.f312B0;
                ZhenyaFunctions zhenyaFunctions2 = (ZhenyaFunctions) this.f558c;
                int i4 = zhenyaFunctions2.f352d.getInt("hitColorIdx", 0);
                if (i4 < 0 || i4 >= ZhenyaFunctions.f316F0.length) {
                    i4 = 0;
                }
                while (true) {
                    int[] iArr = ZhenyaFunctions.f316F0;
                    if (i3 < iArr.length) {
                        GradientDrawable gradientDrawable = new GradientDrawable();
                        gradientDrawable.setShape(1);
                        gradientDrawable.setColor(iArr[i3]);
                        gradientDrawable.setStroke(zhenyaFunctions2.m136z(i3 == i4 ? 2 : 1), i3 == i4 ? -1 : 1157627903);
                        View[] viewArr = (View[]) this.f557b;
                        viewArr[i3].setBackground(gradientDrawable);
                        float f = 1.0f;
                        viewArr[i3].setScaleX(i3 == i4 ? 1.12f : 1.0f);
                        View view = viewArr[i3];
                        if (i3 == i4) {
                            f = 1.12f;
                        }
                        view.setScaleY(f);
                        i3++;
                    }
                    break;
                }
                break;
            case 4:
                Uri uri = (Uri) this.f557b;
                File file = ZhenyaImportActivity.f398a;
                final ZhenyaImportActivity zhenyaImportActivity = (ZhenyaImportActivity) this.f558c;
                zhenyaImportActivity.getClass();
                File file2 = null;
                final String strM85f = null;
                try {
                    fileM137a = zhenyaImportActivity.m137a(uri);
                    if (fileM137a == null) {
                        try {
                            strM85f = ZhenyaFunctions.m85f(zhenyaImportActivity, "Not a Minecraft pack or world (.mcpack, .mcaddon, .mcworld, .mctemplate)", "Это не пак и не мир Minecraft (.mcpack, .mcaddon, .mcworld, .mctemplate)");
                        } catch (Exception e) {
                            e = e;
                            file2 = fileM137a;
                            Log.w("ZhenyaClient", "Import copy failed", e);
                            fileM137a = file2;
                            strM85f = ZhenyaFunctions.m85f(zhenyaImportActivity, "Cannot read this file", "Не удалось прочитать файл");
                        }
                    }
                } catch (Exception e2) {
                    e = e2;
                }
                final boolean z = strM85f == null && fileM137a != null && AbstractC0069c.m157i(zhenyaImportActivity, fileM137a);
                if (z) {
                    fileM137a.delete();
                }
                zhenyaImportActivity.runOnUiThread(new Runnable() { // from class: com.zhenyaclient.client.P0
                    @Override // java.lang.Runnable
                    public final void run() {
                        boolean zM134x;
                        boolean z2;
                        Intent launchIntentForPackage;
                        Toast toastMakeText;
                        ZhenyaImportActivity zhenyaImportActivity2 = zhenyaImportActivity;
                        String str3 = strM85f;
                        boolean z3 = z;
                        File file3 = fileM137a;
                        File file4 = ZhenyaImportActivity.f398a;
                        zhenyaImportActivity2.getClass();
                        if (str3 == null) {
                            if (z3) {
                                toastMakeText = Toast.makeText(zhenyaImportActivity2, ZhenyaFunctions.m85f(zhenyaImportActivity2, "Already installed", "Уже установлено"), 0);
                            } else {
                                WeakHashMap weakHashMap3 = ZhenyaFunctions.f312B0;
                                synchronized (weakHashMap3) {
                                    try {
                                        Iterator it = weakHashMap3.values().iterator();
                                        while (true) {
                                            if (!it.hasNext()) {
                                                zM134x = false;
                                                break;
                                            }
                                            ZhenyaFunctions zhenyaFunctions3 = (ZhenyaFunctions) it.next();
                                            if (!zhenyaFunctions3.f323D && zhenyaFunctions3.f325F && zhenyaFunctions3.f338S >= 0) {
                                                zM134x = zhenyaFunctions3.m134x(file3);
                                                break;
                                            }
                                        }
                                    } catch (Throwable th) {
                                        throw th;
                                    }
                                }
                                if (zM134x) {
                                    Toast.makeText(zhenyaImportActivity2, ZhenyaFunctions.m85f(zhenyaImportActivity2, "Importing ", "Импорт: ") + file3.getName(), 0).show();
                                } else {
                                    ZhenyaImportActivity.f398a = file3;
                                    try {
                                        Files.write(new File(zhenyaImportActivity2.getCacheDir(), "zhenya-import/pending.txt").toPath(), file3.getAbsolutePath().getBytes(StandardCharsets.UTF_8), new OpenOption[0]);
                                    } catch (Exception e3) {
                                        Log.w("ZhenyaClient", "Cannot keep the pending import", e3);
                                    }
                                    Toast.makeText(zhenyaImportActivity2, ZhenyaFunctions.m85f(zhenyaImportActivity2, "Import starts on the game menu: ", "Импорт начнётся в меню игры: ") + file3.getName(), 1).show();
                                    WeakHashMap weakHashMap4 = ZhenyaFunctions.f312B0;
                                    synchronized (weakHashMap4) {
                                        z2 = !weakHashMap4.isEmpty();
                                    }
                                    if (!z2 && (launchIntentForPackage = zhenyaImportActivity2.getPackageManager().getLaunchIntentForPackage(zhenyaImportActivity2.getPackageName())) != null) {
                                        zhenyaImportActivity2.startActivity(launchIntentForPackage.addFlags(268435456));
                                    }
                                }
                            }
                            zhenyaImportActivity2.finish();
                        }
                        toastMakeText = Toast.makeText(zhenyaImportActivity2, str3, 1);
                        toastMakeText.show();
                        zhenyaImportActivity2.finish();
                    }
                });
                break;
            case 5:
                AbstractC0069c.m171w((Context) this.f558c);
                Runnable runnable = (Runnable) this.f557b;
                if (runnable != null) {
                    runnable.run();
                }
                break;
            case 6:
                Activity activity = ((C0054V0) this.f558c).f267a;
                if (!activity.isFinishing()) {
                    Toast.makeText(activity, (String) this.f557b, 0).show();
                }
                break;
            default:
                C0054V0 c0054v0 = (C0054V0) this.f558c;
                MediaCodec mediaCodec = (MediaCodec) this.f557b;
                c0054v0.getClass();
                MediaCodec.BufferInfo bufferInfo = new MediaCodec.BufferInfo();
                long j2 = -1;
                byte[] bArr = new byte[131072];
                while (c0054v0.f284r) {
                    try {
                        int iDequeueOutputBuffer = mediaCodec.dequeueOutputBuffer(bufferInfo, 25000L);
                        if (iDequeueOutputBuffer == -2) {
                            MediaFormat outputFormat = mediaCodec.getOutputFormat();
                            synchronized (c0054v0.f249G) {
                                try {
                                    c0054v0.f250H = outputFormat;
                                    c0054v0.m47A();
                                } catch (Throwable th) {
                                    throw th;
                                }
                                break;
                            }
                        } else if (iDequeueOutputBuffer >= 0) {
                            ByteBuffer outputBuffer = mediaCodec.getOutputBuffer(iDequeueOutputBuffer);
                            if (outputBuffer == null || bufferInfo.size <= 0 || (bufferInfo.flags & i2) != 0) {
                                iDequeueOutputBuffer = iDequeueOutputBuffer;
                            } else {
                                long jNanoTime = bufferInfo.presentationTimeUs;
                                if (jNanoTime <= 0) {
                                    jNanoTime = System.nanoTime() / 1000;
                                }
                                long j3 = jNanoTime;
                                if ((bufferInfo.flags & 1) == 0) {
                                    if (j2 < 0 || j3 - j2 >= 1000000) {
                                        c0054v0.m62r();
                                    } else {
                                        j = j2;
                                    }
                                    outputBuffer.position(bufferInfo.offset);
                                    outputBuffer.limit(bufferInfo.offset + bufferInfo.size);
                                    if (c0054v0.m55j()) {
                                        length = bArr.length;
                                        i = bufferInfo.size;
                                        if (length < i) {
                                            bArr = new byte[Math.max(i, bArr.length * i2)];
                                        }
                                        outputBuffer.get(bArr, 0, bufferInfo.size);
                                        outputBuffer.position(bufferInfo.offset);
                                        c0054v0.m56l(false, bArr, outputBuffer, bufferInfo.offset, bufferInfo.size, j3, bufferInfo.flags);
                                    } else {
                                        c0054v0.m56l(false, null, outputBuffer, bufferInfo.offset, bufferInfo.size, j3, bufferInfo.flags);
                                    }
                                    j2 = j;
                                }
                                j = j3;
                                outputBuffer.position(bufferInfo.offset);
                                outputBuffer.limit(bufferInfo.offset + bufferInfo.size);
                                if (c0054v0.m55j()) {
                                    length = bArr.length;
                                    i = bufferInfo.size;
                                    if (length < i) {
                                        bArr = new byte[Math.max(i, bArr.length * i2)];
                                    }
                                    outputBuffer.get(bArr, 0, bufferInfo.size);
                                    outputBuffer.position(bufferInfo.offset);
                                    c0054v0.m56l(false, bArr, outputBuffer, bufferInfo.offset, bufferInfo.size, j3, bufferInfo.flags);
                                } else {
                                    c0054v0.m56l(false, null, outputBuffer, bufferInfo.offset, bufferInfo.size, j3, bufferInfo.flags);
                                }
                                j2 = j;
                            }
                            mediaCodec.releaseOutputBuffer(iDequeueOutputBuffer, false);
                        }
                        i2 = 2;
                    } catch (Exception e3) {
                        if (c0054v0.f284r) {
                            Log.w("ZhenyaRec", "Video drain error", e3);
                        }
                        return;
                    }
                }
                break;
        }
    }
}
