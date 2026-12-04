package com.zhenyaclient.client;

import android.R;
import android.app.Activity;
import android.app.Dialog;
import android.content.Context;
import android.graphics.Typeface;
import android.media.MediaCodec;
import android.media.MediaFormat;
import android.media.MediaMuxer;
import android.os.Handler;
import android.util.Log;
import android.widget.Button;
import android.widget.LinearLayout;
import android.widget.TextView;
import java.io.File;
import java.io.RandomAccessFile;
import java.nio.ByteBuffer;
import java.util.ArrayList;
import java.util.Locale;

/* JADX INFO: renamed from: com.zhenyaclient.client.Y0 */
/* JADX INFO: loaded from: classes.dex */
public final /* synthetic */ class RunnableC0060Y0 implements Runnable {

    /* JADX INFO: renamed from: a */
    public final /* synthetic */ int f307a;

    /* JADX INFO: renamed from: b */
    public final /* synthetic */ int f308b;

    /* JADX INFO: renamed from: c */
    public final /* synthetic */ Object f309c;

    public /* synthetic */ RunnableC0060Y0(Object obj, int i, int i2) {
        this.f307a = i2;
        this.f309c = obj;
        this.f308b = i;
    }

    /* JADX WARN: Code duplicated, block: B:168:0x02d0 A[Catch: all -> 0x02ac, Exception -> 0x02b1, TRY_LEAVE, TryCatch #26 {Exception -> 0x02b1, all -> 0x02ac, blocks: (B:67:0x0129, B:153:0x0274, B:155:0x027e, B:157:0x0293, B:165:0x02bd, B:167:0x02c4, B:164:0x02b5, B:168:0x02d0), top: B:268:0x0129 }] */
    /* JADX WARN: Code duplicated, block: B:194:0x0349 A[DONT_INVERT] */
    /* JADX WARN: Code duplicated, block: B:198:0x0353  */
    /* JADX WARN: Code duplicated, block: B:250:0x034b A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Code duplicated, block: B:83:0x016d  */
    @Override // java.lang.Runnable
    public final void run() throws Throwable {
        MediaMuxer mediaMuxer;
        boolean z;
        File file;
        Handler handler;
        RunnableC0093m0 runnableC0093m0;
        MediaFormat mediaFormat;
        MediaFormat mediaFormat2;
        ArrayList arrayList;
        long j;
        boolean z2;
        int iAddTrack;
        boolean z3;
        MediaCodec.BufferInfo bufferInfo;
        ArrayList arrayList2;
        long j2;
        boolean z4;
        int i;
        MediaCodec.BufferInfo bufferInfo2;
        switch (this.f307a) {
            case 0:
                try {
                    ZhenyaSky.m143f((Context) this.f309c, this.f308b);
                    break;
                } catch (Throwable th) {
                    try {
                        Log.w("ZhenyaClient", "Sky scan failed", th);
                        ZhenyaSky.f405g = true;
                    } finally {
                        ZhenyaSky.f403e = false;
                    }
                    break;
                }
                return;
            case 1:
                ZhenyaFunctions zhenyaFunctions = (ZhenyaFunctions) this.f309c;
                int i2 = this.f308b;
                zhenyaFunctions.f342W = false;
                if (zhenyaFunctions.f323D || zhenyaFunctions.f346a.isFinishing()) {
                    return;
                }
                zhenyaFunctions.m117j0();
                if ((i2 & 49) != 0) {
                    Log.e("ZhenyaClient", "Security watchdog hard tamper detected: verdict=" + i2);
                    if (zhenyaFunctions.f323D) {
                        return;
                    }
                    Activity activity = zhenyaFunctions.f346a;
                    if (activity.isFinishing() || zhenyaFunctions.f388v != null) {
                        return;
                    }
                    Dialog dialog = zhenyaFunctions.f386u;
                    if (dialog != null) {
                        try {
                            dialog.dismiss();
                            break;
                        } catch (Exception unused) {
                        }
                        zhenyaFunctions.f386u = null;
                    }
                    try {
                        try {
                            Dialog dialog2 = new Dialog(activity, R.style.Theme.Material.NoActionBar);
                            dialog2.requestWindowFeature(1);
                            dialog2.setCancelable(false);
                            dialog2.setCanceledOnTouchOutside(false);
                            LinearLayout linearLayout = new LinearLayout(activity);
                            linearLayout.setOrientation(1);
                            linearLayout.setPadding(zhenyaFunctions.m136z(16), zhenyaFunctions.m136z(14), zhenyaFunctions.m136z(16), zhenyaFunctions.m136z(14));
                            linearLayout.setBackground(zhenyaFunctions.m96I(-13954022, -15594480, -8769985, 16));
                            linearLayout.addView(ZhenyaFunctions.m74O(activity, "v1.73", null), new LinearLayout.LayoutParams(-1, -2));
                            TextView textViewM121l0 = zhenyaFunctions.m121l0(ZhenyaFunctions.m86g("Modified Client Detected", "Обнаружена модификация клиента"), 16);
                            textViewM121l0.setTypeface(Typeface.DEFAULT_BOLD);
                            textViewM121l0.setTextColor(-38017);
                            LinearLayout.LayoutParams layoutParams = new LinearLayout.LayoutParams(-1, -2);
                            layoutParams.topMargin = zhenyaFunctions.m136z(8);
                            linearLayout.addView(textViewM121l0, layoutParams);
                            TextView textViewM121l1 = zhenyaFunctions.m121l0(ZhenyaFunctions.m86g("Client integrity check failed (code " + i2 + "). Install the official unmodified ZhenyaClient from zhenyape.ru.", "Проверка целостности клиента не пройдена (код " + i2 + "). Установите официальный ZhenyaClient без встроев с zhenyape.ru."), 13);
                            textViewM121l1.setTextColor(-1516320);
                            LinearLayout.LayoutParams layoutParams2 = new LinearLayout.LayoutParams(-1, -2);
                            layoutParams2.topMargin = zhenyaFunctions.m136z(8);
                            layoutParams2.bottomMargin = zhenyaFunctions.m136z(14);
                            linearLayout.addView(textViewM121l1, layoutParams2);
                            Button buttonM126o = zhenyaFunctions.m126o(ZhenyaFunctions.m86g("Exit", "Выйти"));
                            buttonM126o.setBackground(zhenyaFunctions.m96I(-5886908, -8577486, -2730385, 10));
                            buttonM126o.setOnClickListener(new ViewOnClickListenerC0032K(zhenyaFunctions, 4));
                            linearLayout.addView(buttonM126o, new LinearLayout.LayoutParams(-1, zhenyaFunctions.m136z(42)));
                            dialog2.setContentView(linearLayout);
                            dialog2.show();
                            ZhenyaFunctions.m88i0(activity, dialog2, 420);
                            zhenyaFunctions.f388v = dialog2;
                            zhenyaFunctions.f354e.postDelayed(new RunnableC0012A(zhenyaFunctions, 7), 6000L);
                            return;
                        } catch (Throwable unused2) {
                            return;
                        }
                    } catch (Exception unused3) {
                        activity.finishAffinity();
                        return;
                    }
                }
                return;
            default:
                C0054V0 c0054v0 = (C0054V0) this.f309c;
                int i3 = this.f308b;
                c0054v0.getClass();
                try {
                    synchronized (c0054v0.f249G) {
                        mediaFormat = c0054v0.f250H;
                        mediaFormat2 = c0054v0.f251I;
                        arrayList = new ArrayList(c0054v0.f252J);
                        break;
                    }
                    if (mediaFormat == null || arrayList.isEmpty()) {
                        c0054v0.m69y(ZhenyaFunctions.m86g("No frames in replay buffer yet — play a couple seconds!", "В буфере пока нет кадров — поиграйте пару секунд!"));
                        c0054v0.f286t = false;
                        handler = c0054v0.f270d;
                        runnableC0093m0 = new RunnableC0093m0(c0054v0, 11);
                    } else {
                        int size = arrayList.size() - 1;
                        while (true) {
                            if (size >= 0) {
                                try {
                                    if (((C0050T0) arrayList.get(size)).f220a) {
                                        size--;
                                    } else {
                                        j = ((C0050T0) arrayList.get(size)).f224e;
                                    }
                                } catch (Exception e) {
                                    e = e;
                                    z = false;
                                    mediaMuxer = null;
                                    file = null;
                                } catch (Throwable th2) {
                                    th = th2;
                                    z = false;
                                    mediaMuxer = null;
                                    file = null;
                                    if (mediaMuxer != null) {
                                        if (z) {
                                            try {
                                                mediaMuxer.stop();
                                                break;
                                            } catch (Exception unused4) {
                                            }
                                        }
                                        try {
                                            mediaMuxer.release();
                                            break;
                                        } catch (Exception unused5) {
                                        }
                                    }
                                    if (file != null) {
                                        file.delete();
                                    }
                                    c0054v0.f286t = false;
                                    c0054v0.f270d.post(new RunnableC0093m0(c0054v0, 11));
                                    throw th;
                                }
                            } else {
                                j = -1;
                            }
                        }
                        if (j < 0) {
                            c0054v0.m69y(ZhenyaFunctions.m86g("No video frames in buffer yet", "В буфере ещё нет видеокадров"));
                            c0054v0.f286t = false;
                            handler = c0054v0.f270d;
                            runnableC0093m0 = new RunnableC0093m0(c0054v0, 11);
                        } else {
                            long j3 = i3;
                            long j4 = j - (j3 * 1000000);
                            int i4 = 0;
                            int i5 = -1;
                            int i6 = -1;
                            while (true) {
                                if (i4 < arrayList.size()) {
                                    C0050T0 c0050t0 = (C0050T0) arrayList.get(i4);
                                    if (!c0050t0.f220a && (c0050t0.f225f & 1) != 0) {
                                        if (i5 < 0) {
                                            i5 = i4;
                                        }
                                        if (c0050t0.f224e <= j4) {
                                            i6 = i4;
                                        } else if (i6 < 0) {
                                        }
                                    }
                                    i4++;
                                } else {
                                    i4 = i6;
                                }
                            }
                            if (i4 < 0) {
                                i4 = i5;
                            }
                            if (i4 < 0) {
                                c0054v0.m69y(ZhenyaFunctions.m86g("Waiting for first keyframe…", "Ожидание ключевого кадра…"));
                                c0054v0.f286t = false;
                                handler = c0054v0.f270d;
                                runnableC0093m0 = new RunnableC0093m0(c0054v0, 11);
                            } else {
                                long j5 = ((C0050T0) arrayList.get(i4)).f224e;
                                if (mediaFormat2 != null) {
                                    int i7 = i4;
                                    while (true) {
                                        if (i7 >= arrayList.size()) {
                                            z2 = false;
                                        } else if (!((C0050T0) arrayList.get(i7)).f220a || ((C0050T0) arrayList.get(i7)).f224e < j5) {
                                            i7++;
                                        } else {
                                            z2 = true;
                                        }
                                    }
                                } else {
                                    z2 = false;
                                }
                                File file2 = new File(c0054v0.f267a.getCacheDir(), "zhenya-rec");
                                file2.mkdirs();
                                file = new File(file2, "clip-" + System.currentTimeMillis() + ".mp4");
                                try {
                                    mediaMuxer = new MediaMuxer(file.getAbsolutePath(), 0);
                                    try {
                                        int iAddTrack2 = mediaMuxer.addTrack(mediaFormat);
                                        if (z2) {
                                            try {
                                                iAddTrack = mediaMuxer.addTrack(mediaFormat2);
                                            } catch (Exception e2) {
                                                e = e2;
                                                z = false;
                                            } catch (Throwable th3) {
                                                th = th3;
                                                z = false;
                                                if (mediaMuxer != null) {
                                                    if (z) {
                                                        mediaMuxer.stop();
                                                    }
                                                    mediaMuxer.release();
                                                    break;
                                                }
                                                if (file != null) {
                                                    file.delete();
                                                }
                                                c0054v0.f286t = false;
                                                c0054v0.f270d.post(new RunnableC0093m0(c0054v0, 11));
                                                throw th;
                                            }
                                        } else {
                                            iAddTrack = -1;
                                        }
                                        mediaMuxer.start();
                                        try {
                                            MediaCodec.BufferInfo bufferInfo3 = new MediaCodec.BufferInfo();
                                            byte[] bArr = new byte[131072];
                                            int i8 = 0;
                                            long j6 = -1;
                                            long j7 = -1;
                                            while (i4 < arrayList.size()) {
                                                C0050T0 c0050t1 = (C0050T0) arrayList.get(i4);
                                                int i9 = i4;
                                                int i10 = iAddTrack2;
                                                long j8 = c0050t1.f224e;
                                                if (j8 >= j5) {
                                                    if (j8 - j5 > (j3 + 2) * 1000000) {
                                                        mediaMuxer.stop();
                                                        mediaMuxer.release();
                                                        if (i8 > 0 || file.length() <= 1024) {
                                                            c0054v0.m69y(ZhenyaFunctions.m86g("Replay buffer empty", "Буфер повтора пуст"));
                                                        } else {
                                                            double dMax = Math.max(0.5d, j6 / 1000000.0d);
                                                            String strM59o = c0054v0.m59o(file, "ZhenyaReplay");
                                                            c0054v0.m69y(strM59o != null ? String.format(Locale.US, "%s (%.1fs): %s", ZhenyaFunctions.m86g("Replay saved", "Откат сохранён"), Double.valueOf(dMax), strM59o) : ZhenyaFunctions.m86g("Replay saved!", "Откат сохранён!"));
                                                            if (c0054v0.f247E != null) {
                                                                c0054v0.f270d.post(new RunnableC0093m0(c0054v0, 3));
                                                            }
                                                        }
                                                        file.delete();
                                                        c0054v0.f286t = false;
                                                        handler = c0054v0.f270d;
                                                        runnableC0093m0 = new RunnableC0093m0(c0054v0, 11);
                                                    } else {
                                                        int i11 = c0050t1.f223d;
                                                        if (i11 <= 0 || i11 > 16777216) {
                                                            arrayList2 = arrayList;
                                                            j2 = j3;
                                                            z3 = true;
                                                            bufferInfo2 = bufferInfo3;
                                                            i = i10;
                                                        } else {
                                                            if (bArr.length < i11) {
                                                                try {
                                                                    bArr = new byte[Math.max(i11, bArr.length * 2)];
                                                                } catch (Exception e3) {
                                                                    e = e3;
                                                                    z = true;
                                                                } catch (Throwable th4) {
                                                                    th = th4;
                                                                    z = true;
                                                                    if (mediaMuxer != null) {
                                                                        if (z) {
                                                                            mediaMuxer.stop();
                                                                        }
                                                                        mediaMuxer.release();
                                                                        break;
                                                                    }
                                                                    if (file != null) {
                                                                        file.delete();
                                                                    }
                                                                    c0054v0.f286t = false;
                                                                    c0054v0.f270d.post(new RunnableC0093m0(c0054v0, 11));
                                                                    throw th;
                                                                }
                                                            }
                                                            synchronized (c0054v0.f249G) {
                                                                try {
                                                                    RandomAccessFile randomAccessFile = c0054v0.f253K;
                                                                    if (randomAccessFile != null) {
                                                                        j2 = j3;
                                                                        bufferInfo = bufferInfo3;
                                                                        arrayList2 = arrayList;
                                                                        if (c0054v0.f256N - c0050t1.f222c <= c0054v0.f255M) {
                                                                            randomAccessFile.seek(c0050t1.f221b);
                                                                            c0054v0.f253K.readFully(bArr, 0, c0050t1.f223d);
                                                                            z4 = true;
                                                                        }
                                                                    } else {
                                                                        bufferInfo = bufferInfo3;
                                                                        arrayList2 = arrayList;
                                                                        j2 = j3;
                                                                    }
                                                                    z4 = false;
                                                                } catch (Throwable th5) {
                                                                    th = th5;
                                                                    while (true) {
                                                                        try {
                                                                            throw th;
                                                                        } catch (Throwable th6) {
                                                                            th = th6;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                            if (z4) {
                                                                long j9 = c0050t1.f224e - j5;
                                                                if (c0050t1.f220a) {
                                                                    i = i10;
                                                                    z3 = true;
                                                                    if (iAddTrack < 0 || i8 <= 0) {
                                                                        bufferInfo2 = bufferInfo;
                                                                    } else {
                                                                        if (j9 <= j7) {
                                                                            j9 = j7 + 1000;
                                                                        }
                                                                        bufferInfo.set(0, c0050t1.f223d, j9, c0050t1.f225f);
                                                                        bufferInfo2 = bufferInfo;
                                                                        mediaMuxer.writeSampleData(iAddTrack, ByteBuffer.wrap(bArr, 0, c0050t1.f223d), bufferInfo2);
                                                                        j7 = j9;
                                                                    }
                                                                } else {
                                                                    if (i8 == 0) {
                                                                        z3 = true;
                                                                        if ((c0050t1.f225f & 1) == 0) {
                                                                            i = i10;
                                                                            bufferInfo2 = bufferInfo;
                                                                        }
                                                                    } else {
                                                                        z3 = true;
                                                                    }
                                                                    if (j9 <= j6) {
                                                                        j9 = j6 + 1000;
                                                                    }
                                                                    bufferInfo.set(0, c0050t1.f223d, j9, c0050t1.f225f);
                                                                    i = i10;
                                                                    MediaCodec.BufferInfo bufferInfo4 = bufferInfo;
                                                                    mediaMuxer.writeSampleData(i, ByteBuffer.wrap(bArr, 0, c0050t1.f223d), bufferInfo4);
                                                                    i8++;
                                                                    bufferInfo2 = bufferInfo4;
                                                                    j6 = j9;
                                                                }
                                                            } else {
                                                                i = i10;
                                                                bufferInfo2 = bufferInfo;
                                                                z3 = true;
                                                            }
                                                        }
                                                    }
                                                    z = z3;
                                                    try {
                                                        Log.w("ZhenyaRec", "Replay save failed", e);
                                                        c0054v0.m69y(ZhenyaFunctions.m86g("Failed to save replay clip", "Не удалось сохранить откат"));
                                                        if (mediaMuxer != null) {
                                                            if (z) {
                                                                try {
                                                                    mediaMuxer.stop();
                                                                    break;
                                                                } catch (Exception unused6) {
                                                                }
                                                            }
                                                            try {
                                                                mediaMuxer.release();
                                                                break;
                                                            } catch (Exception unused7) {
                                                            }
                                                        }
                                                        if (file != null) {
                                                            file.delete();
                                                        }
                                                        c0054v0.f286t = false;
                                                        handler = c0054v0.f270d;
                                                        runnableC0093m0 = new RunnableC0093m0(c0054v0, 11);
                                                    } catch (Throwable th7) {
                                                        th = th7;
                                                        if (mediaMuxer != null) {
                                                            if (z) {
                                                                mediaMuxer.stop();
                                                            }
                                                            mediaMuxer.release();
                                                            break;
                                                        }
                                                        if (file != null) {
                                                            file.delete();
                                                        }
                                                        c0054v0.f286t = false;
                                                        c0054v0.f270d.post(new RunnableC0093m0(c0054v0, 11));
                                                        throw th;
                                                    }
                                                } else {
                                                    arrayList2 = arrayList;
                                                    j2 = j3;
                                                    z3 = true;
                                                    bufferInfo2 = bufferInfo3;
                                                    i = i10;
                                                }
                                                try {
                                                    i4 = i9 + 1;
                                                    iAddTrack2 = i;
                                                    bufferInfo3 = bufferInfo2;
                                                    j3 = j2;
                                                    arrayList = arrayList2;
                                                } catch (Exception e4) {
                                                    e = e4;
                                                } catch (Throwable th8) {
                                                    th = th8;
                                                    z = z3;
                                                    if (mediaMuxer != null) {
                                                        if (z) {
                                                            mediaMuxer.stop();
                                                        }
                                                        mediaMuxer.release();
                                                        break;
                                                    }
                                                    if (file != null) {
                                                        file.delete();
                                                    }
                                                    c0054v0.f286t = false;
                                                    c0054v0.f270d.post(new RunnableC0093m0(c0054v0, 11));
                                                    throw th;
                                                }
                                                break;
                                            }
                                            mediaMuxer.stop();
                                            mediaMuxer.release();
                                            if (i8 > 0) {
                                                c0054v0.m69y(ZhenyaFunctions.m86g("Replay buffer empty", "Буфер повтора пуст"));
                                            } else {
                                                c0054v0.m69y(ZhenyaFunctions.m86g("Replay buffer empty", "Буфер повтора пуст"));
                                            }
                                            file.delete();
                                            c0054v0.f286t = false;
                                            handler = c0054v0.f270d;
                                            runnableC0093m0 = new RunnableC0093m0(c0054v0, 11);
                                        } catch (Exception e5) {
                                            e = e5;
                                            z3 = true;
                                        } catch (Throwable th9) {
                                            th = th9;
                                            z3 = true;
                                        }
                                    } catch (Exception e6) {
                                        e = e6;
                                        z = false;
                                    } catch (Throwable th10) {
                                        th = th10;
                                        z = false;
                                        if (mediaMuxer != null) {
                                            if (z) {
                                                mediaMuxer.stop();
                                            }
                                            mediaMuxer.release();
                                            break;
                                        }
                                        if (file != null) {
                                            file.delete();
                                        }
                                        c0054v0.f286t = false;
                                        c0054v0.f270d.post(new RunnableC0093m0(c0054v0, 11));
                                        throw th;
                                    }
                                } catch (Exception e7) {
                                    e = e7;
                                    mediaMuxer = null;
                                } catch (Throwable th11) {
                                    th = th11;
                                    mediaMuxer = null;
                                }
                            }
                        }
                    }
                    break;
                } catch (Exception e8) {
                    e = e8;
                    mediaMuxer = null;
                    z = false;
                } catch (Throwable th12) {
                    th = th12;
                    mediaMuxer = null;
                    z = false;
                }
                handler.post(runnableC0093m0);
                return;
        }
    }
}
