/*
 * ZhenyaClient 1.1.5 — читаемая копия декомпилированного кода.
 * Было: com.zhenyaclient.client.RunnableC0093m0
 * Стало: com.zhenyaclient.client.ReplayClipTask
 * Назначение: Сохранение клипа повтора
 * Поведение не менялось, изменены только имена и оформление.
 */
package com.zhenyaclient.client;

import android.media.MediaFormat;
import android.media.MediaMuxer;
import android.os.SystemClock;
import android.util.Log;
import android.widget.FrameLayout;
import android.widget.Toast;
import java.io.File;

public final class ReplayClipTask implements Runnable {

    public final int f529a;

    public final ScreenRecorder f530b;

    public ReplayClipTask(ScreenRecorder c0054v0, int i) {
        this.f529a = i;
        this.f530b = c0054v0;
    }

    @Override
    public final void run() {
        String strConcat;
        String strConcat2;
        switch (this.f529a) {
            case 0:
                this.f530b.m65u();
                return;
            case 1:
                ScreenRecorder c0054v0 = this.f530b;
                if (c0054v0.f286t) {
                    return;
                }
                if (!c0054v0.f284r) {
                    c0054v0.m69y(ZhenyaFunctions.m86g("Replay buffer is still warming up", "Буфер повтора ещё запускается"));
                    c0054v0.m68x();
                    return;
                } else {
                    c0054v0.f286t = true;
                    c0054v0.m60p();
                    new Thread(new SecurityWatchdog(c0054v0, ScreenRecorder.f242e0[c0054v0.m61q()], 2), "zhenya-rec-clip").start();
                    return;
                }
            case 2:
                ScreenRecorder c0054v1 = this.f530b;
                c0054v1.m60p();
                Toast.makeText(c0054v1.f267a, ZhenyaFunctions.m86g("Recording started (" + c0054v1.f288v + "x" + c0054v1.f289w + " @" + c0054v1.f290x + ")", "Запись началась (" + c0054v1.f288v + "x" + c0054v1.f289w + " @" + c0054v1.f290x + ")"), 0).show();
                return;
            case 3:
                ScreenRecorder c0054v2 = this.f530b;
                if (!c0054v2.f269c.getBoolean("recSharePrompt", true) || c0054v2.f247E == null || c0054v2.f267a.isFinishing() || c0054v2.f268b.getWindowToken() == null || c0054v2.f268b.getWidth() <= 0) {
                    return;
                }
                c0054v2.f270d.removeCallbacks(c0054v2.f282p);
                if (c0054v2.f273g == null) {
                    RecorderBadgeView c0052u0 = new RecorderBadgeView(c0054v2, ZhenyaFunctions.m86g("↗ Share", "↗ Поделиться"));
                    c0054v2.f276j = c0052u0;
                    c0052u0.m42b(ZhenyaFunctions.m86g("↗ Share", "↗ Поделиться"), -599117168, -3886337);
                    c0054v2.f276j.setOnClickListener(new DismissDialogClickListener(c0054v2, 2));
                    FrameLayout frameLayout = new FrameLayout(c0054v2.f267a);
                    frameLayout.addView(c0054v2.f276j, new FrameLayout.LayoutParams(-1, -1));
                    c0054v2.f273g = ScreenRecorder.m46k(frameLayout, c0054v2.f276j.m41a(), c0054v2.m52g(30));
                } else {
                    c0054v2.f276j.m42b(ZhenyaFunctions.m86g("↗ Share", "↗ Поделиться"), -599117168, -3886337);
                }
                int iM41a = c0054v2.f276j.m41a();
                int iM52g = c0054v2.m52g(30);
                int iMax = Math.max(c0054v2.m52g(4), (c0054v2.f268b.getWidth() - iM41a) / 2);
                int iMax2 = Math.max(c0054v2.m52g(6), c0054v2.m52g(6) + c0054v2.f281o);
                try {
                    if (c0054v2.f273g.isShowing()) {
                        c0054v2.f273g.update(iMax, iMax2, iM41a, iM52g);
                    } else {
                        c0054v2.f273g.showAtLocation(c0054v2.f268b, 51, iMax, iMax2);
                    }
                    c0054v2.f270d.postDelayed(c0054v2.f282p, 6000L);
                    return;
                } catch (Throwable unused) {
                    return;
                }
            case 4:
                ScreenRecorder c0054v3 = this.f530b;
                c0054v3.m66v();
                c0054v3.f270d.post(new ReplayClipTask(c0054v3, 11));
                return;
            case 5:
                this.f530b.m51f();
                return;
            case 6:
                ScreenRecorder c0054v4 = this.f530b;
                File fileM53h = c0054v4.m53h();
                if (fileM53h == null || fileM53h.length() <= 1024) {
                    if (fileM53h != null) {
                    }
                    c0054v4.m67w(false);
                    c0054v4.f270d.post(new ReplayClipTask(c0054v4, 11));
                    return;
                }
                c0054v4.m59o(fileM53h, "ZhenyaRec");
                fileM53h.delete();
                c0054v4.m67w(false);
                c0054v4.f270d.post(new ReplayClipTask(c0054v4, 11));
                return;
            case 7:
                ScreenRecorder c0054v5 = this.f530b;
                if (c0054v5.f285s) {
                    new Thread(new ReplayClipTask(c0054v5, 8), "zhenya-rec-stop").start();
                    return;
                } else {
                    new Thread(new ReplayClipTask(c0054v5, 9), "zhenya-rec-start").start();
                    return;
                }
            case 8:
                ScreenRecorder c0054v6 = this.f530b;
                File fileM53h2 = c0054v6.m53h();
                if (!c0054v6.m55j()) {
                    c0054v6.m67w(false);
                }
                if (fileM53h2 == null || fileM53h2.length() <= 1024) {
                    if (fileM53h2 != null) {
                        fileM53h2.delete();
                    }
                    c0054v6.m69y(ZhenyaFunctions.m86g("Recording too short (no frames captured)", "Запись слишком короткая"));
                } else {
                    String strM59o = c0054v6.m59o(fileM53h2, "ZhenyaRec");
                    fileM53h2.delete();
                    if (strM59o != null) {
                        strConcat = "Saved: ".concat(strM59o);
                        strConcat2 = "Сохранено: ".concat(strM59o);
                    } else {
                        strConcat = "Recording saved";
                        strConcat2 = "Запись сохранена";
                    }
                    c0054v6.m69y(ZhenyaFunctions.m86g(strConcat, strConcat2));
                    if (c0054v6.f247E != null) {
                        c0054v6.f270d.post(new ReplayClipTask(c0054v6, 3));
                    }
                }
                c0054v6.f270d.post(new ReplayClipTask(c0054v6, 11));
                return;
            case 9:
                ScreenRecorder c0054v7 = this.f530b;
                if (!c0054v7.f284r && !c0054v7.m66v()) {
                    c0054v7.m69y(ZhenyaFunctions.m86g("Recorder could not start on this device", "Не удалось запустить видеокодек на этом устройстве"));
                    return;
                }
                synchronized (c0054v7.f249G) {
                    if (!c0054v7.f285s) {
                        try {
                            File file = new File(c0054v7.f267a.getCacheDir(), "zhenya-rec");
                            file.mkdirs();
                            c0054v7.f258P = new File(file, "rec-" + System.currentTimeMillis() + ".mp4");
                            MediaMuxer mediaMuxer = new MediaMuxer(c0054v7.f258P.getAbsolutePath(), 0);
                            c0054v7.f257O = mediaMuxer;
                            c0054v7.f259Q = -1;
                            c0054v7.f260R = -1;
                            c0054v7.f261S = false;
                            c0054v7.f262T = false;
                            c0054v7.f263U = -1L;
                            c0054v7.f264V = -1L;
                            c0054v7.f265W = -1L;
                            MediaFormat mediaFormat = c0054v7.f250H;
                            if (mediaFormat != null) {
                                c0054v7.f259Q = mediaMuxer.addTrack(mediaFormat);
                            }
                            MediaFormat mediaFormat2 = c0054v7.f251I;
                            if (mediaFormat2 != null) {
                                c0054v7.f260R = c0054v7.f257O.addTrack(mediaFormat2);
                            }
                            if (c0054v7.f259Q >= 0 && (c0054v7.f243A == null || c0054v7.f260R >= 0)) {
                                c0054v7.f257O.start();
                                c0054v7.f261S = true;
                            }
                            c0054v7.f287u = SystemClock.elapsedRealtime();
                            c0054v7.f285s = true;
                            c0054v7.m62r();
                            c0054v7.f270d.post(new ReplayClipTask(c0054v7, 2));
                            return;
                        } catch (Exception e) {
                            Log.w("ZhenyaRec", "Direct muxer init failed", e);
                            c0054v7.m49d(false);
                            c0054v7.m69y(ZhenyaFunctions.m86g("Could not start recording", "Ошибка старта записи"));
                        }
                    }
                    return;
                }
            case 10:
                ScreenRecorder c0054v8 = this.f530b;
                c0054v8.m67w(false);
                if (c0054v8.m55j() && !c0054v8.f267a.isFinishing()) {
                    c0054v8.m66v();
                }
                c0054v8.f270d.post(new ReplayClipTask(c0054v8, 11));
                return;
            default:
                this.f530b.m60p();
                return;
        }
    }
}
