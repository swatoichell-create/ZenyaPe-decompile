package com.zhenyaclient.client;

import android.app.Activity;
import android.content.ContentResolver;
import android.content.ContentValues;
import android.content.Intent;
import android.content.SharedPreferences;
import android.graphics.Bitmap;
import android.graphics.Canvas;
import android.graphics.LinearGradient;
import android.graphics.Paint;
import android.graphics.Shader;
import android.graphics.Typeface;
import android.media.MediaCodec;
import android.media.MediaCodecInfo;
import android.media.MediaCrypto;
import android.media.MediaFormat;
import android.media.MediaMuxer;
import android.net.Uri;
import android.os.Bundle;
import android.os.Environment;
import android.os.Handler;
import android.os.Looper;
import android.os.SystemClock;
import android.provider.MediaStore;
import android.util.DisplayMetrics;
import android.util.Log;
import android.view.Surface;
import android.view.View;
import android.widget.FrameLayout;
import android.widget.PopupWindow;
import java.io.File;
import java.io.FileInputStream;
import java.io.OutputStream;
import java.io.RandomAccessFile;
import java.nio.ByteBuffer;
import java.nio.file.Files;
import java.nio.file.StandardCopyOption;
import java.text.SimpleDateFormat;
import java.util.ArrayDeque;
import java.util.Arrays;
import java.util.Date;
import java.util.Locale;

/* JADX INFO: renamed from: com.zhenyaclient.client.V0 */
/* JADX INFO: loaded from: classes.dex */
public final class C0054V0 {

    /* JADX INFO: renamed from: Y */
    public static final String[] f236Y = {"720p", "1080p", "1440p", "Native"};

    /* JADX INFO: renamed from: Z */
    public static final String[] f237Z = {"30 FPS", "60 FPS", "90 FPS", "120 FPS"};

    /* JADX INFO: renamed from: a0 */
    public static final int[] f238a0 = {30, 60, 90, 120};

    /* JADX INFO: renamed from: b0 */
    public static final String[] f239b0 = {"8 Mbps", "16 Mbps", "24 Mbps", "35 Mbps", "50 Mbps"};

    /* JADX INFO: renamed from: c0 */
    public static final int[] f240c0 = {8000000, 16000000, 24000000, 35000000, 50000000};

    /* JADX INFO: renamed from: d0 */
    public static final String[] f241d0 = {"15s", "30s", "60s"};

    /* JADX INFO: renamed from: e0 */
    public static final int[] f242e0 = {15, 30, 60};

    /* JADX INFO: renamed from: A */
    public MediaCodec f243A;

    /* JADX INFO: renamed from: B */
    public Surface f244B;

    /* JADX INFO: renamed from: C */
    public Thread f245C;

    /* JADX INFO: renamed from: D */
    public Thread f246D;

    /* JADX INFO: renamed from: E */
    public volatile Uri f247E;

    /* JADX INFO: renamed from: F */
    public volatile String f248F;

    /* JADX INFO: renamed from: H */
    public MediaFormat f250H;

    /* JADX INFO: renamed from: I */
    public MediaFormat f251I;

    /* JADX INFO: renamed from: K */
    public RandomAccessFile f253K;

    /* JADX INFO: renamed from: L */
    public File f254L;

    /* JADX INFO: renamed from: N */
    public long f256N;

    /* JADX INFO: renamed from: O */
    public MediaMuxer f257O;

    /* JADX INFO: renamed from: P */
    public File f258P;

    /* JADX INFO: renamed from: S */
    public boolean f261S;

    /* JADX INFO: renamed from: T */
    public boolean f262T;

    /* JADX INFO: renamed from: a */
    public final Activity f267a;

    /* JADX INFO: renamed from: b */
    public final FrameLayout f268b;

    /* JADX INFO: renamed from: c */
    public final SharedPreferences f269c;

    /* JADX INFO: renamed from: e */
    public PopupWindow f271e;

    /* JADX INFO: renamed from: f */
    public PopupWindow f272f;

    /* JADX INFO: renamed from: g */
    public PopupWindow f273g;

    /* JADX INFO: renamed from: h */
    public C0052U0 f274h;

    /* JADX INFO: renamed from: i */
    public C0052U0 f275i;

    /* JADX INFO: renamed from: j */
    public C0052U0 f276j;

    /* JADX INFO: renamed from: k */
    public float f277k;

    /* JADX INFO: renamed from: l */
    public float f278l;

    /* JADX INFO: renamed from: m */
    public float f279m;

    /* JADX INFO: renamed from: n */
    public float f280n;

    /* JADX INFO: renamed from: o */
    public int f281o;

    /* JADX INFO: renamed from: r */
    public volatile boolean f284r;

    /* JADX INFO: renamed from: s */
    public volatile boolean f285s;

    /* JADX INFO: renamed from: t */
    public volatile boolean f286t;

    /* JADX INFO: renamed from: u */
    public long f287u;

    /* JADX INFO: renamed from: v */
    public int f288v;

    /* JADX INFO: renamed from: w */
    public int f289w;

    /* JADX INFO: renamed from: x */
    public int f290x;

    /* JADX INFO: renamed from: y */
    public String f291y;

    /* JADX INFO: renamed from: z */
    public MediaCodec f292z;

    /* JADX INFO: renamed from: d */
    public final Handler f270d = new Handler(Looper.getMainLooper());

    /* JADX INFO: renamed from: p */
    public final RunnableC0093m0 f282p = new RunnableC0093m0(this, 5);

    /* JADX INFO: renamed from: q */
    public final Object f283q = new Object();

    /* JADX INFO: renamed from: G */
    public final Object f249G = new Object();

    /* JADX INFO: renamed from: J */
    public final ArrayDeque f252J = new ArrayDeque();

    /* JADX INFO: renamed from: M */
    public long f255M = 402653184;

    /* JADX INFO: renamed from: Q */
    public int f259Q = -1;

    /* JADX INFO: renamed from: R */
    public int f260R = -1;

    /* JADX INFO: renamed from: U */
    public long f263U = -1;

    /* JADX INFO: renamed from: V */
    public long f264V = -1;

    /* JADX INFO: renamed from: W */
    public long f265W = -1;

    /* JADX INFO: renamed from: X */
    public final MediaCodec.BufferInfo f266X = new MediaCodec.BufferInfo();

    public C0054V0(Activity activity, FrameLayout frameLayout, SharedPreferences sharedPreferences) {
        this.f267a = activity;
        this.f268b = frameLayout;
        this.f269c = sharedPreferences;
    }

    /* JADX INFO: renamed from: B */
    public static void m43B(int i, int i2) {
        Bitmap bitmapCreateBitmap = null;
        try {
            int iMin = Math.min(i, i2);
            if (iMin < 120) {
                return;
            }
            float f = iMin;
            float fMax = Math.max(12.0f, 0.02f * f);
            Paint paint = new Paint(129);
            paint.setTypeface(Typeface.create(Typeface.create("sans-serif", 0), 800, false));
            paint.setTextSize(fMax);
            paint.setColor(-1);
            float fMax2 = Math.max(1.5f, 0.12f * fMax);
            float fMax3 = Math.max(0.8f, 0.06f * fMax);
            paint.setShadowLayer(fMax2, 0.0f, fMax3, -586610930);
            Paint.FontMetrics fontMetrics = paint.getFontMetrics();
            float fMax4 = Math.max(1.0f, paint.measureText("ZhenyaClient v1.73"));
            float fMax5 = Math.max(1.0f, fontMetrics.descent - fontMetrics.ascent);
            int iMax = Math.max(4, (int) Math.ceil(fMax2 + 2.0f));
            int i3 = iMax * 2;
            int iCeil = (((int) Math.ceil(fMax4)) + i3 + 3) & (-4);
            int iCeil2 = ((int) Math.ceil(fMax5 + fMax3)) + i3;
            if (iCeil >= 8 && iCeil2 >= 8 && iCeil <= 1024 && iCeil2 <= 256) {
                float f2 = iMax;
                paint.setShader(new LinearGradient(f2, 0.0f, f2 + fMax4, fMax * 0.18f, new int[]{-329473, -3886337, -7375617}, new float[]{0.1f, 0.55f, 1.0f}, Shader.TileMode.CLAMP));
                bitmapCreateBitmap = Bitmap.createBitmap(iCeil, iCeil2, Bitmap.Config.ARGB_8888);
                new Canvas(bitmapCreateBitmap).drawText("ZhenyaClient v1.73", f2, f2 - fontMetrics.ascent, paint);
                int i4 = 4 * iCeil;
                int i5 = i4 * iCeil2;
                byte[] bArr = new byte[i5];
                byte[] bArr2 = new byte[i5];
                bitmapCreateBitmap.copyPixelsToBuffer(ByteBuffer.wrap(bArr));
                for (int i6 = 0; i6 < iCeil2; i6++) {
                    System.arraycopy(bArr, ((iCeil2 - 1) - i6) * i4, bArr2, i6 * i4, i4);
                }
                ZhenyaFunctions.nativeRecorderWatermark(bArr2, iCeil, iCeil2, Math.max(6, Math.round(f * 0.012f)));
            }
            return;
        } catch (Throwable unused) {
            if (bitmapCreateBitmap == null) {
                return;
            }
        }
        bitmapCreateBitmap.recycle();
    }

    /* JADX INFO: renamed from: a */
    public static float m44a(C0054V0 c0054v0, float f) {
        return f * c0054v0.f267a.getResources().getDisplayMetrics().density;
    }

    /* JADX INFO: renamed from: c */
    public static float m45c(float f, float f2, float f3) {
        return Math.max(f2, Math.min(f3, f));
    }

    /* JADX INFO: renamed from: k */
    public static PopupWindow m46k(FrameLayout frameLayout, int i, int i2) {
        PopupWindow popupWindow = new PopupWindow((View) frameLayout, i, i2, false);
        popupWindow.setBackgroundDrawable(null);
        popupWindow.setTouchable(true);
        popupWindow.setSplitTouchEnabled(true);
        popupWindow.setInputMethodMode(2);
        popupWindow.setAnimationStyle(0);
        return popupWindow;
    }

    /* JADX INFO: renamed from: A */
    public final void m47A() {
        MediaMuxer mediaMuxer;
        MediaFormat mediaFormat;
        if (!this.f285s || this.f261S || (mediaMuxer = this.f257O) == null || (mediaFormat = this.f250H) == null) {
            return;
        }
        if (this.f243A == null || this.f251I != null) {
            if (this.f259Q < 0) {
                this.f259Q = mediaMuxer.addTrack(mediaFormat);
            }
            if (this.f243A != null && this.f260R < 0) {
                this.f260R = this.f257O.addTrack(this.f251I);
            }
            this.f257O.start();
            this.f261S = true;
        }
    }

    /* JADX INFO: renamed from: b */
    public final int m48b() {
        int i = this.f269c.getInt("recBitrate", 1);
        if (i < 0 || i >= 5) {
            return 1;
        }
        return i;
    }

    /* JADX INFO: renamed from: d */
    public final File m49d(boolean z) {
        File file = this.f258P;
        this.f258P = null;
        MediaMuxer mediaMuxer = this.f257O;
        if (mediaMuxer != null) {
            try {
                if (this.f261S) {
                    mediaMuxer.stop();
                }
            } catch (Exception unused) {
                z = false;
            }
            try {
                this.f257O.release();
            } catch (Exception unused2) {
            }
            this.f257O = null;
        }
        this.f261S = false;
        if (z || file == null) {
            return file;
        }
        file.delete();
        return null;
    }

    /* JADX INFO: renamed from: e */
    public final void m50e() {
        this.f252J.clear();
        this.f256N = 0L;
        RandomAccessFile randomAccessFile = this.f253K;
        if (randomAccessFile != null) {
            try {
                randomAccessFile.close();
            } catch (Exception unused) {
            }
            this.f253K = null;
        }
        File file = this.f254L;
        if (file != null) {
            file.delete();
            this.f254L = null;
        }
    }

    /* JADX INFO: renamed from: f */
    public final void m51f() {
        this.f270d.removeCallbacks(this.f282p);
        PopupWindow popupWindow = this.f273g;
        if (popupWindow == null || !popupWindow.isShowing()) {
            return;
        }
        try {
            this.f273g.dismiss();
        } catch (Throwable unused) {
        }
    }

    /* JADX INFO: renamed from: g */
    public final int m52g(int i) {
        return Math.round(i * this.f267a.getResources().getDisplayMetrics().density);
    }

    /* JADX INFO: renamed from: h */
    public final File m53h() {
        synchronized (this.f249G) {
            try {
                if (!this.f285s) {
                    return null;
                }
                this.f285s = false;
                return m49d(true);
            } catch (Throwable th) {
                throw th;
            }
        }
    }

    /* JADX INFO: renamed from: i */
    public final int m54i() {
        int i = this.f269c.getInt("recFps", 1);
        if (i < 0 || i >= 4) {
            return 1;
        }
        return i;
    }

    /* JADX INFO: renamed from: j */
    public final boolean m55j() {
        return this.f269c.getBoolean("recReplayOn", false);
    }

    /* JADX WARN: Code duplicated, block: B:48:0x00b5  */
    /* JADX WARN: Code duplicated, block: B:51:0x00bb A[Catch: all -> 0x00a9, TryCatch #6 {all -> 0x00a9, blocks: (B:40:0x009d, B:42:0x00a5, B:49:0x00b7, B:51:0x00bb, B:53:0x00bf, B:55:0x00c6, B:57:0x00c8, B:60:0x00ce, B:62:0x00d2, B:63:0x00d8, B:65:0x00da, B:67:0x00f2, B:69:0x00f8, B:71:0x00fc, B:72:0x010f, B:73:0x0113, B:75:0x0117, B:77:0x011d, B:79:0x0121, B:80:0x0135, B:82:0x0137, B:47:0x00ad), top: B:89:0x000d }] */
    /* JADX WARN: Code duplicated, block: B:55:0x00c6 A[Catch: all -> 0x00a9, TryCatch #6 {all -> 0x00a9, blocks: (B:40:0x009d, B:42:0x00a5, B:49:0x00b7, B:51:0x00bb, B:53:0x00bf, B:55:0x00c6, B:57:0x00c8, B:60:0x00ce, B:62:0x00d2, B:63:0x00d8, B:65:0x00da, B:67:0x00f2, B:69:0x00f8, B:71:0x00fc, B:72:0x010f, B:73:0x0113, B:75:0x0117, B:77:0x011d, B:79:0x0121, B:80:0x0135, B:82:0x0137, B:47:0x00ad), top: B:89:0x000d }] */
    /* JADX WARN: Code duplicated, block: B:57:0x00c8 A[Catch: all -> 0x00a9, TryCatch #6 {all -> 0x00a9, blocks: (B:40:0x009d, B:42:0x00a5, B:49:0x00b7, B:51:0x00bb, B:53:0x00bf, B:55:0x00c6, B:57:0x00c8, B:60:0x00ce, B:62:0x00d2, B:63:0x00d8, B:65:0x00da, B:67:0x00f2, B:69:0x00f8, B:71:0x00fc, B:72:0x010f, B:73:0x0113, B:75:0x0117, B:77:0x011d, B:79:0x0121, B:80:0x0135, B:82:0x0137, B:47:0x00ad), top: B:89:0x000d }] */
    /* JADX WARN: Code duplicated, block: B:59:0x00cc  */
    /* JADX WARN: Code duplicated, block: B:60:0x00ce A[Catch: all -> 0x00a9, TryCatch #6 {all -> 0x00a9, blocks: (B:40:0x009d, B:42:0x00a5, B:49:0x00b7, B:51:0x00bb, B:53:0x00bf, B:55:0x00c6, B:57:0x00c8, B:60:0x00ce, B:62:0x00d2, B:63:0x00d8, B:65:0x00da, B:67:0x00f2, B:69:0x00f8, B:71:0x00fc, B:72:0x010f, B:73:0x0113, B:75:0x0117, B:77:0x011d, B:79:0x0121, B:80:0x0135, B:82:0x0137, B:47:0x00ad), top: B:89:0x000d }] */
    /* JADX WARN: Code duplicated, block: B:67:0x00f2 A[Catch: all -> 0x00a9, TryCatch #6 {all -> 0x00a9, blocks: (B:40:0x009d, B:42:0x00a5, B:49:0x00b7, B:51:0x00bb, B:53:0x00bf, B:55:0x00c6, B:57:0x00c8, B:60:0x00ce, B:62:0x00d2, B:63:0x00d8, B:65:0x00da, B:67:0x00f2, B:69:0x00f8, B:71:0x00fc, B:72:0x010f, B:73:0x0113, B:75:0x0117, B:77:0x011d, B:79:0x0121, B:80:0x0135, B:82:0x0137, B:47:0x00ad), top: B:89:0x000d }] */
    /* JADX WARN: Code duplicated, block: B:69:0x00f8 A[Catch: all -> 0x00a9, TryCatch #6 {all -> 0x00a9, blocks: (B:40:0x009d, B:42:0x00a5, B:49:0x00b7, B:51:0x00bb, B:53:0x00bf, B:55:0x00c6, B:57:0x00c8, B:60:0x00ce, B:62:0x00d2, B:63:0x00d8, B:65:0x00da, B:67:0x00f2, B:69:0x00f8, B:71:0x00fc, B:72:0x010f, B:73:0x0113, B:75:0x0117, B:77:0x011d, B:79:0x0121, B:80:0x0135, B:82:0x0137, B:47:0x00ad), top: B:89:0x000d }] */
    /* JADX WARN: Code duplicated, block: B:70:0x00fb  */
    /* JADX WARN: Code duplicated, block: B:73:0x0113 A[Catch: all -> 0x00a9, TryCatch #6 {all -> 0x00a9, blocks: (B:40:0x009d, B:42:0x00a5, B:49:0x00b7, B:51:0x00bb, B:53:0x00bf, B:55:0x00c6, B:57:0x00c8, B:60:0x00ce, B:62:0x00d2, B:63:0x00d8, B:65:0x00da, B:67:0x00f2, B:69:0x00f8, B:71:0x00fc, B:72:0x010f, B:73:0x0113, B:75:0x0117, B:77:0x011d, B:79:0x0121, B:80:0x0135, B:82:0x0137, B:47:0x00ad), top: B:89:0x000d }] */
    /* JADX WARN: Code duplicated, block: B:75:0x0117 A[Catch: all -> 0x00a9, TryCatch #6 {all -> 0x00a9, blocks: (B:40:0x009d, B:42:0x00a5, B:49:0x00b7, B:51:0x00bb, B:53:0x00bf, B:55:0x00c6, B:57:0x00c8, B:60:0x00ce, B:62:0x00d2, B:63:0x00d8, B:65:0x00da, B:67:0x00f2, B:69:0x00f8, B:71:0x00fc, B:72:0x010f, B:73:0x0113, B:75:0x0117, B:77:0x011d, B:79:0x0121, B:80:0x0135, B:82:0x0137, B:47:0x00ad), top: B:89:0x000d }] */
    /* JADX WARN: Code duplicated, block: B:77:0x011d A[Catch: all -> 0x00a9, TryCatch #6 {all -> 0x00a9, blocks: (B:40:0x009d, B:42:0x00a5, B:49:0x00b7, B:51:0x00bb, B:53:0x00bf, B:55:0x00c6, B:57:0x00c8, B:60:0x00ce, B:62:0x00d2, B:63:0x00d8, B:65:0x00da, B:67:0x00f2, B:69:0x00f8, B:71:0x00fc, B:72:0x010f, B:73:0x0113, B:75:0x0117, B:77:0x011d, B:79:0x0121, B:80:0x0135, B:82:0x0137, B:47:0x00ad), top: B:89:0x000d }] */
    /* JADX WARN: Code duplicated, block: B:78:0x0120  */
    /* JADX INFO: renamed from: l */
    public final void m56l(boolean z, byte[] bArr, ByteBuffer byteBuffer, int i, int i2, long j, int i3) {
        Object obj;
        Object obj2;
        long j2;
        Object obj3;
        long jMax;
        long j3;
        long j4;
        MediaMuxer mediaMuxer;
        int i4;
        MediaCodec.BufferInfo bufferInfo;
        long j5;
        long j6;
        Object obj4 = this.f249G;
        synchronized (obj4) {
            try {
                if (bArr != null) {
                    try {
                        if (!m55j() || this.f253K == null || i2 <= 0) {
                            obj2 = obj4;
                        } else {
                            long j7 = i2;
                            long j8 = this.f255M;
                            if (j7 < j8 / 2) {
                                try {
                                    long j9 = this.f256N;
                                    long j10 = j9 % j8;
                                    if (j10 + j7 > j8) {
                                        this.f256N = (j8 - j10) + j9;
                                        j2 = 0;
                                    } else {
                                        j2 = j10;
                                    }
                                    long j11 = this.f256N;
                                    long j12 = j7 + j11;
                                    while (true) {
                                        if (this.f252J.isEmpty()) {
                                            obj3 = obj4;
                                            break;
                                        }
                                        try {
                                            obj3 = obj4;
                                            try {
                                                if (j12 - ((C0050T0) this.f252J.peekFirst()).f222c <= this.f255M) {
                                                    break;
                                                }
                                                this.f252J.removeFirst();
                                                obj4 = obj3;
                                            } catch (Exception e) {
                                                e = e;
                                                obj2 = obj3;
                                                Log.w("ZhenyaRec", "Replay ring write failed", e);
                                                if (this.f285s) {
                                                    m47A();
                                                    if (!this.f261S) {
                                                        return;
                                                    }
                                                    if (!this.f262T) {
                                                        if (z) {
                                                        }
                                                        return;
                                                    }
                                                    jMax = Math.max(0L, j - this.f263U);
                                                    byteBuffer.position(i);
                                                    byteBuffer.limit(i + i2);
                                                    if (!z) {
                                                        j5 = this.f264V;
                                                        if (jMax <= j5) {
                                                            j6 = j5 + 1000;
                                                        } else {
                                                            j6 = jMax;
                                                        }
                                                        this.f264V = j6;
                                                        this.f266X.set(i, i2, j6, i3);
                                                        mediaMuxer = this.f257O;
                                                        i4 = this.f259Q;
                                                        bufferInfo = this.f266X;
                                                    } else if (this.f260R >= 0) {
                                                        j3 = this.f265W;
                                                        if (jMax <= j3) {
                                                            j4 = j3 + 1000;
                                                        } else {
                                                            j4 = jMax;
                                                        }
                                                        this.f265W = j4;
                                                        this.f266X.set(i, i2, j4, i3);
                                                        mediaMuxer = this.f257O;
                                                        i4 = this.f260R;
                                                        bufferInfo = this.f266X;
                                                    }
                                                    mediaMuxer.writeSampleData(i4, byteBuffer, bufferInfo);
                                                }
                                            } catch (Throwable th) {
                                                th = th;
                                                obj = obj3;
                                                throw th;
                                            }
                                        } catch (Exception e2) {
                                            e = e2;
                                            obj3 = obj4;
                                            obj2 = obj3;
                                            Log.w("ZhenyaRec", "Replay ring write failed", e);
                                            if (this.f285s) {
                                                m47A();
                                                if (!this.f261S) {
                                                    return;
                                                }
                                                if (!this.f262T) {
                                                    if (z) {
                                                    }
                                                    return;
                                                }
                                                jMax = Math.max(0L, j - this.f263U);
                                                byteBuffer.position(i);
                                                byteBuffer.limit(i + i2);
                                                if (!z) {
                                                    j5 = this.f264V;
                                                    if (jMax <= j5) {
                                                        j6 = j5 + 1000;
                                                    } else {
                                                        j6 = jMax;
                                                    }
                                                    this.f264V = j6;
                                                    this.f266X.set(i, i2, j6, i3);
                                                    mediaMuxer = this.f257O;
                                                    i4 = this.f259Q;
                                                    bufferInfo = this.f266X;
                                                } else if (this.f260R >= 0) {
                                                    j3 = this.f265W;
                                                    if (jMax <= j3) {
                                                        j4 = j3 + 1000;
                                                    } else {
                                                        j4 = jMax;
                                                    }
                                                    this.f265W = j4;
                                                    this.f266X.set(i, i2, j4, i3);
                                                    mediaMuxer = this.f257O;
                                                    i4 = this.f260R;
                                                    bufferInfo = this.f266X;
                                                }
                                                mediaMuxer.writeSampleData(i4, byteBuffer, bufferInfo);
                                            }
                                        } catch (Throwable th2) {
                                            th = th2;
                                            obj3 = obj4;
                                            obj = obj3;
                                            throw th;
                                        }
                                    }
                                    this.f253K.seek(j2);
                                    this.f253K.write(bArr, 0, i2);
                                    this.f256N = j12;
                                    obj2 = obj3;
                                    try {
                                        this.f252J.addLast(new C0050T0(z, j2, j11, i2, j, i3));
                                        if (!z) {
                                            m70z(j);
                                        }
                                    } catch (Exception e3) {
                                        e = e3;
                                        Log.w("ZhenyaRec", "Replay ring write failed", e);
                                    }
                                } catch (Exception e4) {
                                    e = e4;
                                    obj2 = obj4;
                                }
                            } else {
                                obj2 = obj4;
                            }
                        }
                    } catch (Throwable th3) {
                        th = th3;
                        obj = obj4;
                    }
                } else {
                    obj2 = obj4;
                }
                if (this.f285s && this.f257O != null) {
                    m47A();
                    if (!this.f261S) {
                        return;
                    }
                    if (!this.f262T) {
                        if (!z || (i3 & 1) == 0) {
                            return;
                        } else {
                            this.f262T = true;
                            this.f263U = j;
                        }
                    }
                    jMax = Math.max(0L, j - this.f263U);
                    byteBuffer.position(i);
                    byteBuffer.limit(i + i2);
                    if (!z) {
                        j5 = this.f264V;
                        if (jMax <= j5) {
                            j6 = j5 + 1000;
                        } else {
                            j6 = jMax;
                        }
                        this.f264V = j6;
                        this.f266X.set(i, i2, j6, i3);
                        mediaMuxer = this.f257O;
                        i4 = this.f259Q;
                        bufferInfo = this.f266X;
                    } else if (this.f260R >= 0) {
                        j3 = this.f265W;
                        if (jMax <= j3) {
                            j4 = j3 + 1000;
                        } else {
                            j4 = jMax;
                        }
                        this.f265W = j4;
                        this.f266X.set(i, i2, j4, i3);
                        mediaMuxer = this.f257O;
                        i4 = this.f260R;
                        bufferInfo = this.f266X;
                    }
                    mediaMuxer.writeSampleData(i4, byteBuffer, bufferInfo);
                }
            } catch (Throwable th4) {
                th = th4;
            }
        }
    }

    /* JADX INFO: renamed from: m */
    public final void m57m() {
        m51f();
        if (this.f285s) {
            new Thread(new RunnableC0093m0(this, 6), "zhenya-rec-stop-bg").start();
        } else if (this.f284r) {
            new Thread(new RunnableC0046R0(this, false), "zhenya-rec-shutdown").start();
        }
    }

    /* JADX INFO: renamed from: n */
    public final void m58n() {
        m50e();
        try {
            File file = new File(this.f267a.getCacheDir(), "zhenya-rec");
            file.mkdirs();
            this.f255M = Math.max(67108864L, Math.min(536870912L, file.getUsableSpace() / 2));
            this.f254L = new File(file, "replay.ring");
            this.f253K = new RandomAccessFile(this.f254L, "rw");
            this.f256N = 0L;
        } catch (Exception e) {
            Log.w("ZhenyaRec", "Replay ring file open failed", e);
            this.f253K = null;
        }
    }

    /* JADX INFO: renamed from: o */
    public final String m59o(File file, String str) {
        String str2 = str + "-" + new SimpleDateFormat("yyyyMMdd-HHmmss", Locale.US).format(new Date()) + ".mp4";
        try {
            ContentResolver contentResolver = this.f267a.getContentResolver();
            ContentValues contentValues = new ContentValues();
            contentValues.put("_display_name", str2);
            contentValues.put("mime_type", "video/mp4");
            contentValues.put("relative_path", Environment.DIRECTORY_MOVIES + "/ZhenyaClient");
            contentValues.put("is_pending", (Integer) 1);
            Uri uriInsert = contentResolver.insert(MediaStore.Video.Media.EXTERNAL_CONTENT_URI, contentValues);
            if (uriInsert != null) {
                FileInputStream fileInputStream = new FileInputStream(file);
                try {
                    OutputStream outputStreamOpenOutputStream = contentResolver.openOutputStream(uriInsert);
                    try {
                        if (outputStreamOpenOutputStream == null) {
                            throw new IllegalStateException("null stream");
                        }
                        byte[] bArr = new byte[65536];
                        while (true) {
                            int i = fileInputStream.read(bArr);
                            if (i <= 0) {
                                outputStreamOpenOutputStream.close();
                                fileInputStream.close();
                                ContentValues contentValues2 = new ContentValues();
                                contentValues2.put("is_pending", (Integer) 0);
                                contentResolver.update(uriInsert, contentValues2, null, null);
                                this.f247E = uriInsert;
                                this.f248F = str2;
                                Log.i("ZhenyaRec", "Saved video to MediaStore: Movies/ZhenyaClient/" + str2 + " (" + file.length() + " bytes)");
                                return "Movies/ZhenyaClient/" + str2;
                            }
                            outputStreamOpenOutputStream.write(bArr, 0, i);
                        }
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
                } catch (Throwable th3) {
                    try {
                        fileInputStream.close();
                    } catch (Throwable th4) {
                        th3.addSuppressed(th4);
                    }
                    throw th3;
                }
            }
        } catch (Exception e) {
            Log.w("ZhenyaRec", "MediaStore video save fallback", e);
        }
        try {
            File file2 = new File(this.f267a.getExternalFilesDir(Environment.DIRECTORY_MOVIES), str2);
            if (file2.getParentFile() != null) {
                file2.getParentFile().mkdirs();
            }
            Files.copy(file.toPath(), file2.toPath(), StandardCopyOption.REPLACE_EXISTING);
            Log.i("ZhenyaRec", "Saved video to app Movies: " + file2.getAbsolutePath());
            return file2.getName();
        } catch (Exception e2) {
            Log.w("ZhenyaRec", "Fallback video save failed", e2);
            return null;
        }
    }

    /* JADX INFO: renamed from: p */
    public final void m60p() {
        boolean zM42b;
        PopupWindow popupWindow;
        boolean zM42b2;
        PopupWindow popupWindow2;
        if (this.f274h != null) {
            if (this.f285s) {
                long jMax = Math.max(0L, (SystemClock.elapsedRealtime() - this.f287u) / 1000);
                zM42b2 = this.f274h.m42b(String.format(Locale.US, "■ %02d:%02d", Long.valueOf(jMax / 60), Long.valueOf(jMax % 60)), -589747398, -25950);
            } else {
                zM42b2 = this.f274h.m42b("● REC", -937288144, -2130748308);
            }
            if (zM42b2 && (popupWindow2 = this.f271e) != null && popupWindow2.isShowing()) {
                this.f271e.update(Math.round(this.f277k), Math.round(this.f278l), this.f274h.m41a(), m52g(30));
            }
        }
        if (this.f275i != null) {
            if (this.f286t) {
                zM42b = this.f275i.m42b(ZhenyaFunctions.m86g("✓ SAVING", "✓ СОХР."), -600867502, -6950210);
            } else {
                zM42b = this.f275i.m42b("↺ " + f241d0[m61q()], -937288144, -2137095937);
            }
            if (zM42b && (popupWindow = this.f272f) != null && popupWindow.isShowing()) {
                this.f272f.update(Math.round(this.f279m), Math.round(this.f280n), this.f275i.m41a(), m52g(30));
            }
        }
    }

    /* JADX INFO: renamed from: q */
    public final int m61q() {
        int i = this.f269c.getInt("recReplay", 1);
        if (i < 0 || i >= 3) {
            return 1;
        }
        return i;
    }

    /* JADX INFO: renamed from: r */
    public final void m62r() {
        try {
            MediaCodec mediaCodec = this.f292z;
            if (mediaCodec != null) {
                Bundle bundle = new Bundle();
                bundle.putInt("request-sync", 0);
                mediaCodec.setParameters(bundle);
            }
        } catch (Exception unused) {
        }
    }

    /* JADX INFO: renamed from: s */
    public final int m63s() {
        int i = this.f269c.getInt("recRes", 1);
        if (i < 0 || i >= 4) {
            return 1;
        }
        return i;
    }

    /* JADX INFO: renamed from: t */
    public final void m64t() {
        if (this.f284r && !this.f285s && m55j()) {
            new Thread(new RunnableC0093m0(this, 10), "zhenya-rec-reconf").start();
        }
    }

    /* JADX INFO: renamed from: u */
    public final void m65u() {
        Uri uri = this.f247E;
        if (uri == null) {
            m69y(ZhenyaFunctions.m86g("No saved video yet", "Пока нет сохранённого видео"));
            return;
        }
        try {
            Intent intent = new Intent("android.intent.action.SEND");
            intent.setType("video/mp4");
            intent.putExtra("android.intent.extra.STREAM", uri);
            if (this.f248F != null) {
                intent.putExtra("android.intent.extra.TITLE", this.f248F);
            }
            intent.addFlags(1);
            Intent intentCreateChooser = Intent.createChooser(intent, ZhenyaFunctions.m86g("Share video", "Поделиться видео"));
            intentCreateChooser.addFlags(268435456);
            this.f267a.startActivity(intentCreateChooser);
        } catch (Throwable th) {
            Log.w("ZhenyaRec", "Share video failed", th);
            m69y(ZhenyaFunctions.m86g("Cannot share video on this device", "Не удалось поделиться видео"));
        }
    }

    /* JADX INFO: renamed from: v */
    public final boolean m66v() {
        int i;
        int i2;
        final int iNativeRecorderAudio;
        final MediaCodec mediaCodec;
        synchronized (this.f283q) {
            try {
                if (this.f284r) {
                    return true;
                }
                DisplayMetrics displayMetrics = new DisplayMetrics();
                this.f267a.getWindowManager().getDefaultDisplay().getRealMetrics(displayMetrics);
                int iMax = Math.max(displayMetrics.widthPixels, displayMetrics.heightPixels);
                int iMin = Math.min(displayMetrics.widthPixels, displayMetrics.heightPixels);
                if (iMax < 320 || iMin < 240) {
                    iMax = 1920;
                    iMin = 1080;
                }
                int iM63s = m63s();
                if (iM63s == 0) {
                    i = 720;
                } else if (iM63s == 1) {
                    i = 1080;
                } else {
                    i = iM63s == 2 ? 1440 : iMin;
                }
                int iMax2 = Math.max(320, (Math.round((iMax * i) / iMin) + 8) & (-16));
                int iMax3 = Math.max(240, (i + 8) & (-16));
                int i3 = f238a0[m54i()];
                int i4 = f240c0[m48b()];
                int[][] iArr = {new int[]{iMax2, iMax3, i3, i4}, new int[]{iMax2, iMax3, Math.min(i3, 60), Math.min(i4, 24000000)}, new int[]{1920, 1080, Math.min(i3, 60), Math.min(i4, 16000000)}, new int[]{1280, 720, Math.min(i3, 60), Math.min(i4, 10000000)}, new int[]{1280, 720, 30, 6000000}};
                char c = 0;
                int i5 = 0;
                int i6 = 0;
                int i7 = 0;
                int i8 = 0;
                MediaCodec mediaCodecCreateEncoderByType = null;
                Surface surfaceCreateInputSurface = null;
                while (true) {
                    if (i5 >= 5) {
                        i2 = 0;
                        break;
                    }
                    int[] iArr2 = iArr[i5];
                    try {
                        mediaCodecCreateEncoderByType = MediaCodec.createEncoderByType("video/avc");
                        MediaFormat mediaFormatCreateVideoFormat = MediaFormat.createVideoFormat("video/avc", iArr2[c], iArr2[1]);
                        mediaFormatCreateVideoFormat.setInteger("color-format", 2130708361);
                        mediaFormatCreateVideoFormat.setInteger("bitrate", iArr2[3]);
                        mediaFormatCreateVideoFormat.setInteger("frame-rate", iArr2[2]);
                        mediaFormatCreateVideoFormat.setInteger("i-frame-interval", 1);
                        mediaCodecCreateEncoderByType.configure(mediaFormatCreateVideoFormat, (Surface) null, (MediaCrypto) null, 1);
                        surfaceCreateInputSurface = mediaCodecCreateEncoderByType.createInputSurface();
                        mediaCodecCreateEncoderByType.start();
                        i6 = iArr2[0];
                        i7 = iArr2[1];
                        i8 = iArr2[2];
                        i2 = iArr2[3];
                        break;
                    } catch (Exception unused) {
                        if (surfaceCreateInputSurface != null) {
                            try {
                                surfaceCreateInputSurface.release();
                            } catch (Exception unused2) {
                            }
                            surfaceCreateInputSurface = null;
                        }
                        if (mediaCodecCreateEncoderByType != null) {
                            try {
                                mediaCodecCreateEncoderByType.release();
                            } catch (Exception unused3) {
                            }
                            mediaCodecCreateEncoderByType = null;
                        }
                        i5++;
                        c = 0;
                    }
                }
                if (mediaCodecCreateEncoderByType == null || surfaceCreateInputSurface == null) {
                    return false;
                }
                this.f292z = mediaCodecCreateEncoderByType;
                this.f244B = surfaceCreateInputSurface;
                this.f288v = i6;
                this.f289w = i7;
                this.f290x = i8;
                this.f291y = i6 + "x" + i7 + " target_fps=" + i8 + " target_bps=" + i2;
                try {
                    MediaCodecInfo codecInfo = this.f292z.getCodecInfo();
                    this.f291y = this.f291y + " codec=" + codecInfo.getName() + " hardware=" + codecInfo.isHardwareAccelerated();
                } catch (RuntimeException unused4) {
                }
                synchronized (this.f249G) {
                    this.f250H = null;
                    this.f251I = null;
                    m58n();
                }
                this.f243A = null;
                final int[] iArr3 = new int[1];
                if (this.f269c.getBoolean("recGameAudio", false)) {
                    try {
                        iNativeRecorderAudio = ZhenyaFunctions.nativeRecorderAudio(1, null, iArr3);
                        if (iNativeRecorderAudio < 8000 || iNativeRecorderAudio > 96000) {
                            ZhenyaFunctions.nativeRecorderAudio(0, null, null);
                        } else {
                            MediaCodec mediaCodecCreateEncoderByType2 = MediaCodec.createEncoderByType("audio/mp4a-latm");
                            MediaFormat mediaFormatCreateAudioFormat = MediaFormat.createAudioFormat("audio/mp4a-latm", iNativeRecorderAudio, 1);
                            mediaFormatCreateAudioFormat.setInteger("aac-profile", 2);
                            mediaFormatCreateAudioFormat.setInteger("bitrate", 128000);
                            mediaFormatCreateAudioFormat.setInteger("max-input-size", 16384);
                            mediaCodecCreateEncoderByType2.configure(mediaFormatCreateAudioFormat, (Surface) null, (MediaCrypto) null, 1);
                            mediaCodecCreateEncoderByType2.start();
                            this.f243A = mediaCodecCreateEncoderByType2;
                        }
                    } catch (Exception e) {
                        Log.w("ZhenyaRec", "Internal FMOD audio encoder unavailable, continuing video-only", e);
                        ZhenyaFunctions.nativeRecorderAudio(0, null, null);
                        MediaCodec mediaCodec2 = this.f243A;
                        if (mediaCodec2 != null) {
                            try {
                                mediaCodec2.release();
                            } catch (Exception unused5) {
                            }
                            this.f243A = null;
                        }
                    }
                    this.f284r = true;
                    m43B(this.f288v, this.f289w);
                    ZhenyaFunctions.nativeRecorder(this.f244B, this.f288v, this.f289w, this.f290x);
                    Log.i("ZhenyaRec", "Recorder pipeline active: " + this.f288v + "x" + this.f289w + " @" + this.f290x + "fps fmodAudio=" + iNativeRecorderAudio + "Hz");
                    Thread thread = new Thread(new RunnableC0100q(this, this.f292z, 7), "zhenya-rec-video");
                    this.f245C = thread;
                    thread.setDaemon(true);
                    this.f245C.start();
                    mediaCodec = this.f243A;
                    if (mediaCodec != null && iNativeRecorderAudio > 0) {
                        Thread thread2 = new Thread(new Runnable() { // from class: com.zhenyaclient.client.Q0
                            /* JADX WARN: Code duplicated, block: B:25:0x00bd  */
                            @Override // java.lang.Runnable
                            public final void run() {
                                long j;
                                long j2;
                                byte[] bArr;
                                boolean z;
                                ByteBuffer inputBuffer;
                                C0054V0 c0054v0 = this.f177a;
                                MediaCodec mediaCodec3 = mediaCodec;
                                int i9 = iNativeRecorderAudio;
                                int[] iArr4 = iArr3;
                                c0054v0.getClass();
                                int i10 = 1024;
                                short[] sArr = new short[1024];
                                byte[] bArr2 = new byte[2048];
                                MediaCodec.BufferInfo bufferInfo = new MediaCodec.BufferInfo();
                                long jNanoTime = System.nanoTime();
                                byte[] bArr3 = new byte[8192];
                                long j3 = 0;
                                while (c0054v0.f284r) {
                                    try {
                                        int iNativeRecorderAudio2 = ZhenyaFunctions.nativeRecorderAudio(1, sArr, iArr4);
                                        if (iNativeRecorderAudio2 <= 0) {
                                            if ((((System.nanoTime() - jNanoTime) * ((long) i9)) / 1000000000) - j3 >= 2048) {
                                                Arrays.fill(sArr, 0, i10, (short) 0);
                                                iNativeRecorderAudio2 = i10;
                                            } else {
                                                Thread.sleep(6L);
                                            }
                                        }
                                        if (iNativeRecorderAudio2 > 0) {
                                            int i11 = iNativeRecorderAudio2 * 2;
                                            for (int i12 = 0; i12 < iNativeRecorderAudio2; i12++) {
                                                short s = sArr[i12];
                                                int i13 = i12 * 2;
                                                bArr2[i13] = (byte) (s & 255);
                                                bArr2[i13 + 1] = (byte) ((s >>> 8) & 255);
                                            }
                                            int iDequeueInputBuffer = mediaCodec3.dequeueInputBuffer(10000L);
                                            if (iDequeueInputBuffer < 0 || (inputBuffer = mediaCodec3.getInputBuffer(iDequeueInputBuffer)) == null) {
                                                j = 0;
                                                j2 = j3;
                                            } else {
                                                inputBuffer.clear();
                                                int iMin2 = Math.min(i11, inputBuffer.remaining()) & (-2);
                                                inputBuffer.put(bArr2, 0, iMin2);
                                                long j4 = (jNanoTime / 1000) + ((1000000 * j3) / ((long) i9));
                                                j = 0;
                                                mediaCodec3.queueInputBuffer(iDequeueInputBuffer, 0, iMin2, j4, 0);
                                                j2 = ((long) (iMin2 / 2)) + j3;
                                            }
                                        } else {
                                            j = 0;
                                            j2 = j3;
                                        }
                                        byte[] bArr4 = bArr3;
                                        while (true) {
                                            int iDequeueOutputBuffer = mediaCodec3.dequeueOutputBuffer(bufferInfo, j);
                                            if (iDequeueOutputBuffer == -2) {
                                                MediaFormat outputFormat = mediaCodec3.getOutputFormat();
                                                synchronized (c0054v0.f249G) {
                                                    try {
                                                        c0054v0.f251I = outputFormat;
                                                        c0054v0.m47A();
                                                    } catch (Throwable th) {
                                                        throw th;
                                                    }
                                                }
                                            } else if (iDequeueOutputBuffer >= 0) {
                                                ByteBuffer outputBuffer = mediaCodec3.getOutputBuffer(iDequeueOutputBuffer);
                                                if (outputBuffer == null || bufferInfo.size <= 0 || (bufferInfo.flags & 2) != 0) {
                                                    bArr = bArr4;
                                                    z = false;
                                                } else {
                                                    outputBuffer.position(bufferInfo.offset);
                                                    outputBuffer.limit(bufferInfo.offset + bufferInfo.size);
                                                    long jNanoTime2 = bufferInfo.presentationTimeUs;
                                                    if (jNanoTime2 <= j) {
                                                        jNanoTime2 = System.nanoTime() / 1000;
                                                    }
                                                    long j5 = jNanoTime2;
                                                    if (c0054v0.m55j()) {
                                                        int length = bArr4.length;
                                                        int i14 = bufferInfo.size;
                                                        if (length < i14) {
                                                            bArr4 = new byte[Math.max(i14, bArr4.length * 2)];
                                                        }
                                                        outputBuffer.get(bArr4, 0, bufferInfo.size);
                                                        outputBuffer.position(bufferInfo.offset);
                                                        z = false;
                                                        bArr = bArr4;
                                                        c0054v0.m56l(true, bArr4, outputBuffer, bufferInfo.offset, bufferInfo.size, j5, bufferInfo.flags);
                                                    } else {
                                                        z = false;
                                                        bArr = bArr4;
                                                        c0054v0.m56l(true, null, outputBuffer, bufferInfo.offset, bufferInfo.size, j5, bufferInfo.flags);
                                                    }
                                                }
                                                bArr4 = bArr;
                                                mediaCodec3.releaseOutputBuffer(iDequeueOutputBuffer, z);
                                            }
                                            j = 0;
                                        }
                                        byte[] bArr5 = bArr4;
                                        bufferInfo = bufferInfo;
                                        j3 = j2;
                                        i9 = i9;
                                        bArr3 = bArr5;
                                        iArr4 = iArr4;
                                        i10 = 1024;
                                    } catch (Exception e2) {
                                        if (c0054v0.f284r) {
                                            Log.w("ZhenyaRec", "Audio drain error", e2);
                                            return;
                                        }
                                        return;
                                    }
                                }
                            }
                        }, "zhenya-rec-audio");
                        this.f246D = thread2;
                        thread2.setDaemon(true);
                        this.f246D.start();
                    }
                    return true;
                }
                ZhenyaFunctions.nativeRecorderAudio(0, null, null);
                iNativeRecorderAudio = 0;
                this.f284r = true;
                m43B(this.f288v, this.f289w);
                ZhenyaFunctions.nativeRecorder(this.f244B, this.f288v, this.f289w, this.f290x);
                Log.i("ZhenyaRec", "Recorder pipeline active: " + this.f288v + "x" + this.f289w + " @" + this.f290x + "fps fmodAudio=" + iNativeRecorderAudio + "Hz");
                Thread thread3 = new Thread(new RunnableC0100q(this, this.f292z, 7), "zhenya-rec-video");
                this.f245C = thread3;
                thread3.setDaemon(true);
                this.f245C.start();
                mediaCodec = this.f243A;
                if (mediaCodec != null) {
                    Thread thread4 = new Thread(new Runnable() { // from class: com.zhenyaclient.client.Q0
                        /* JADX WARN: Code duplicated, block: B:25:0x00bd  */
                        @Override // java.lang.Runnable
                        public final void run() {
                            long j;
                            long j2;
                            byte[] bArr;
                            boolean z;
                            ByteBuffer inputBuffer;
                            C0054V0 c0054v0 = this.f177a;
                            MediaCodec mediaCodec3 = mediaCodec;
                            int i9 = iNativeRecorderAudio;
                            int[] iArr4 = iArr3;
                            c0054v0.getClass();
                            int i10 = 1024;
                            short[] sArr = new short[1024];
                            byte[] bArr2 = new byte[2048];
                            MediaCodec.BufferInfo bufferInfo = new MediaCodec.BufferInfo();
                            long jNanoTime = System.nanoTime();
                            byte[] bArr3 = new byte[8192];
                            long j3 = 0;
                            while (c0054v0.f284r) {
                                try {
                                    int iNativeRecorderAudio2 = ZhenyaFunctions.nativeRecorderAudio(1, sArr, iArr4);
                                    if (iNativeRecorderAudio2 <= 0) {
                                        if ((((System.nanoTime() - jNanoTime) * ((long) i9)) / 1000000000) - j3 >= 2048) {
                                            Arrays.fill(sArr, 0, i10, (short) 0);
                                            iNativeRecorderAudio2 = i10;
                                        } else {
                                            Thread.sleep(6L);
                                        }
                                    }
                                    if (iNativeRecorderAudio2 > 0) {
                                        int i11 = iNativeRecorderAudio2 * 2;
                                        for (int i12 = 0; i12 < iNativeRecorderAudio2; i12++) {
                                            short s = sArr[i12];
                                            int i13 = i12 * 2;
                                            bArr2[i13] = (byte) (s & 255);
                                            bArr2[i13 + 1] = (byte) ((s >>> 8) & 255);
                                        }
                                        int iDequeueInputBuffer = mediaCodec3.dequeueInputBuffer(10000L);
                                        if (iDequeueInputBuffer < 0 || (inputBuffer = mediaCodec3.getInputBuffer(iDequeueInputBuffer)) == null) {
                                            j = 0;
                                            j2 = j3;
                                        } else {
                                            inputBuffer.clear();
                                            int iMin2 = Math.min(i11, inputBuffer.remaining()) & (-2);
                                            inputBuffer.put(bArr2, 0, iMin2);
                                            long j4 = (jNanoTime / 1000) + ((1000000 * j3) / ((long) i9));
                                            j = 0;
                                            mediaCodec3.queueInputBuffer(iDequeueInputBuffer, 0, iMin2, j4, 0);
                                            j2 = ((long) (iMin2 / 2)) + j3;
                                        }
                                    } else {
                                        j = 0;
                                        j2 = j3;
                                    }
                                    byte[] bArr4 = bArr3;
                                    while (true) {
                                        int iDequeueOutputBuffer = mediaCodec3.dequeueOutputBuffer(bufferInfo, j);
                                        if (iDequeueOutputBuffer == -2) {
                                            MediaFormat outputFormat = mediaCodec3.getOutputFormat();
                                            synchronized (c0054v0.f249G) {
                                                try {
                                                    c0054v0.f251I = outputFormat;
                                                    c0054v0.m47A();
                                                } catch (Throwable th) {
                                                    throw th;
                                                }
                                            }
                                        } else if (iDequeueOutputBuffer >= 0) {
                                            ByteBuffer outputBuffer = mediaCodec3.getOutputBuffer(iDequeueOutputBuffer);
                                            if (outputBuffer == null || bufferInfo.size <= 0 || (bufferInfo.flags & 2) != 0) {
                                                bArr = bArr4;
                                                z = false;
                                            } else {
                                                outputBuffer.position(bufferInfo.offset);
                                                outputBuffer.limit(bufferInfo.offset + bufferInfo.size);
                                                long jNanoTime2 = bufferInfo.presentationTimeUs;
                                                if (jNanoTime2 <= j) {
                                                    jNanoTime2 = System.nanoTime() / 1000;
                                                }
                                                long j5 = jNanoTime2;
                                                if (c0054v0.m55j()) {
                                                    int length = bArr4.length;
                                                    int i14 = bufferInfo.size;
                                                    if (length < i14) {
                                                        bArr4 = new byte[Math.max(i14, bArr4.length * 2)];
                                                    }
                                                    outputBuffer.get(bArr4, 0, bufferInfo.size);
                                                    outputBuffer.position(bufferInfo.offset);
                                                    z = false;
                                                    bArr = bArr4;
                                                    c0054v0.m56l(true, bArr4, outputBuffer, bufferInfo.offset, bufferInfo.size, j5, bufferInfo.flags);
                                                } else {
                                                    z = false;
                                                    bArr = bArr4;
                                                    c0054v0.m56l(true, null, outputBuffer, bufferInfo.offset, bufferInfo.size, j5, bufferInfo.flags);
                                                }
                                            }
                                            bArr4 = bArr;
                                            mediaCodec3.releaseOutputBuffer(iDequeueOutputBuffer, z);
                                        }
                                        j = 0;
                                    }
                                    byte[] bArr5 = bArr4;
                                    bufferInfo = bufferInfo;
                                    j3 = j2;
                                    i9 = i9;
                                    bArr3 = bArr5;
                                    iArr4 = iArr4;
                                    i10 = 1024;
                                } catch (Exception e2) {
                                    if (c0054v0.f284r) {
                                        Log.w("ZhenyaRec", "Audio drain error", e2);
                                        return;
                                    }
                                    return;
                                }
                            }
                        }
                    }, "zhenya-rec-audio");
                    this.f246D = thread4;
                    thread4.setDaemon(true);
                    this.f246D.start();
                }
                return true;
            } catch (Throwable th) {
                throw th;
            }
        }
    }

    /* JADX INFO: renamed from: w */
    public final void m67w(boolean z) {
        synchronized (this.f283q) {
            try {
                if (this.f284r) {
                    this.f284r = false;
                    File fileM49d = null;
                    ZhenyaFunctions.nativeRecorder(null, 0, 0, 0);
                    ZhenyaFunctions.nativeRecorderAudio(0, null, null);
                    Thread thread = this.f245C;
                    if (thread != null) {
                        try {
                            thread.join(1200L);
                        } catch (InterruptedException unused) {
                        }
                        this.f245C = null;
                    }
                    Thread thread2 = this.f246D;
                    if (thread2 != null) {
                        try {
                            thread2.join(1200L);
                        } catch (InterruptedException unused2) {
                        }
                        this.f246D = null;
                    }
                    MediaCodec mediaCodec = this.f243A;
                    if (mediaCodec != null) {
                        try {
                            mediaCodec.stop();
                        } catch (Exception unused3) {
                        }
                        try {
                            this.f243A.release();
                        } catch (Exception unused4) {
                        }
                        this.f243A = null;
                    }
                    MediaCodec mediaCodec2 = this.f292z;
                    if (mediaCodec2 != null) {
                        try {
                            mediaCodec2.stop();
                        } catch (Exception unused5) {
                        }
                        try {
                            this.f292z.release();
                        } catch (Exception unused6) {
                        }
                        this.f292z = null;
                    }
                    Surface surface = this.f244B;
                    if (surface != null) {
                        try {
                            surface.release();
                        } catch (Exception unused7) {
                        }
                        this.f244B = null;
                    }
                    synchronized (this.f249G) {
                        try {
                            if (this.f285s) {
                                this.f285s = false;
                                fileM49d = m49d(z);
                            }
                            m50e();
                        } catch (Throwable th) {
                            throw th;
                        }
                    }
                    if (fileM49d != null && fileM49d.length() > 1024) {
                        m59o(fileM49d, "ZhenyaRec");
                    } else if (fileM49d == null) {
                        return;
                    }
                    fileM49d.delete();
                }
            } catch (Throwable th2) {
                throw th2;
            }
        }
    }

    /* JADX INFO: renamed from: x */
    public final void m68x() {
        boolean z = true;
        if (!this.f269c.getBoolean("recSharePrompt", true)) {
            m51f();
        }
        boolean z2 = false;
        if (!this.f285s && !m55j()) {
            z = false;
        }
        if (z && !this.f284r) {
            new Thread(new RunnableC0093m0(this, 4), "zhenya-rec-init").start();
        } else if (!z && this.f284r) {
            new Thread(new RunnableC0046R0(this, z2), "zhenya-rec-shutdown").start();
        }
        m60p();
    }

    /* JADX INFO: renamed from: y */
    public final void m69y(String str) {
        this.f270d.post(new RunnableC0100q(this, str, 6));
    }

    /* JADX INFO: renamed from: z */
    public final void m70z(long j) {
        long j2 = j - (((long) f242e0[m61q()]) * 1000000);
        ArrayDeque<C0050T0> arrayDeque = this.f252J;
        C0050T0 c0050t0 = null;
        for (C0050T0 c0050t1 : arrayDeque) {
            if (!c0050t1.f220a && (c0050t1.f225f & 1) != 0) {
                if (c0050t1.f224e > j2) {
                    break;
                } else {
                    c0050t0 = c0050t1;
                }
            }
        }
        if (c0050t0 == null) {
            return;
        }
        while (!arrayDeque.isEmpty() && arrayDeque.peekFirst() != c0050t0) {
            arrayDeque.removeFirst();
        }
    }
}
