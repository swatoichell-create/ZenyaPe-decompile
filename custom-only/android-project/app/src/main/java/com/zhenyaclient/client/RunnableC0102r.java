package com.zhenyaclient.client;

import android.app.Activity;
import android.app.Dialog;
import android.view.KeyEvent;
import android.view.View;
import android.widget.FrameLayout;
import android.widget.LinearLayout;
import java.util.WeakHashMap;
import java.util.concurrent.CompletableFuture;

/* JADX INFO: renamed from: com.zhenyaclient.client.r */
/* JADX INFO: loaded from: classes.dex */
public final /* synthetic */ class RunnableC0102r implements Runnable {

    /* JADX INFO: renamed from: a */
    public final /* synthetic */ int f561a = 0;

    /* JADX INFO: renamed from: b */
    public final /* synthetic */ KeyEvent.Callback f562b;

    /* JADX INFO: renamed from: c */
    public final /* synthetic */ Object f563c;

    /* JADX INFO: renamed from: d */
    public final /* synthetic */ Object f564d;

    /* JADX INFO: renamed from: e */
    public final /* synthetic */ Object f565e;

    /* JADX INFO: renamed from: f */
    public final /* synthetic */ Object f566f;

    public /* synthetic */ RunnableC0102r(Dialog dialog, RunnableC0062Z0 runnableC0062Z0, String str, Activity activity, RunnableC0062Z0 runnableC0062Z1) {
        this.f562b = dialog;
        this.f563c = runnableC0062Z0;
        this.f565e = str;
        this.f566f = activity;
        this.f564d = runnableC0062Z1;
    }

    @Override // java.lang.Runnable
    public final void run() {
        String str;
        String str2;
        switch (this.f561a) {
            case 0:
                Dialog dialog = (Dialog) this.f562b;
                Runnable runnable = (Runnable) this.f563c;
                String str3 = (String) this.f565e;
                Activity activity = (Activity) this.f566f;
                Runnable runnable2 = (Runnable) this.f564d;
                try {
                    dialog.dismiss();
                    break;
                } catch (Exception unused) {
                }
                AbstractC0108u.f587b = false;
                if (AbstractC0108u.f588c) {
                    runnable.run();
                } else if (str3 != null) {
                    AbstractC0108u.m227d(activity, str3, (RunnableC0062Z0) runnable2, (RunnableC0062Z0) runnable);
                }
                break;
            case 1:
                ZhenyaFunctions zhenyaFunctions = (ZhenyaFunctions) this.f563c;
                if (!zhenyaFunctions.f323D && zhenyaFunctions.f374o == ((CompletableFuture) this.f564d)) {
                    Dialog dialog2 = zhenyaFunctions.f384t;
                    Dialog dialog3 = (Dialog) this.f562b;
                    if (dialog2 == dialog3 && dialog3.isShowing() && zhenyaFunctions.f320A0 == 6) {
                        LinearLayout linearLayout = (LinearLayout) this.f565e;
                        linearLayout.removeAllViews();
                        EnumC0056W0 enumC0056W0 = EnumC0056W0.f298a;
                        EnumC0056W0 enumC0056W1 = (EnumC0056W0) this.f566f;
                        if (enumC0056W1 == enumC0056W0) {
                            zhenyaFunctions.m127p(zhenyaFunctions.m98K(ZhenyaFunctions.m86g("Root access granted", "Доступ root подтверждён"), null, 48), linearLayout);
                            String strM86g = ZhenyaFunctions.m86g("120 FPS CPU profile", "Профиль CPU для 120 FPS");
                            if (zhenyaFunctions.f372n) {
                                zhenyaFunctions.m123m0(linearLayout, strM86g, ZhenyaFunctions.m86g("Lowers raised CPU frequency floors during gameplay at 120 Hz with VSync.", "Снижает поднятые минимальные частоты CPU во время игры при 120 Гц и VSync."), "xperia120Root", false, 0);
                                zhenyaFunctions.m113h(linearLayout, ZhenyaFunctions.m86g("CPU profile status", "Статус профиля CPU"), null, new RunnableC0012A(zhenyaFunctions, 3));
                            } else {
                                zhenyaFunctions.m127p(zhenyaFunctions.m98K(strM86g, ZhenyaFunctions.m86g("There is no tested CPU profile for this device and firmware yet.", "Для этого устройства и прошивки пока нет проверенного профиля CPU."), 48), linearLayout);
                            }
                        } else {
                            int iOrdinal = enumC0056W1.ordinal();
                            if (iOrdinal == 1) {
                                str = "No root service (su) was found.";
                                str2 = "Служба root (su) не найдена.";
                            } else if (iOrdinal != 3) {
                                str = "Allow ZhenyaClient in your root manager to use these settings.";
                                str2 = "Разрешите ZhenyaClient в менеджере root, чтобы открыть настройки.";
                            } else {
                                str = "The root manager did not respond in time.";
                                str2 = "Менеджер root не ответил вовремя.";
                            }
                            zhenyaFunctions.m127p(zhenyaFunctions.m98K(ZhenyaFunctions.m86g("Root unavailable", "Root недоступен"), ZhenyaFunctions.m86g(str, str2), 48), linearLayout);
                            zhenyaFunctions.m113h(linearLayout, ZhenyaFunctions.m86g("Check again", "Проверить снова"), null, new RunnableC0024G(zhenyaFunctions, dialog3, linearLayout, 1));
                        }
                        break;
                    }
                }
                break;
            default:
                WeakHashMap weakHashMap = ZhenyaFunctions.f312B0;
                int[] iArr = new int[2];
                ((FrameLayout) this.f562b).getLocationOnScreen(iArr);
                int i = iArr[0];
                int[] iArr2 = (int[]) this.f563c;
                float f = i - iArr2[0];
                float f2 = iArr[1] - iArr2[1];
                float[] fArr = (float[]) this.f564d;
                float f3 = fArr[0] - f;
                float f4 = fArr[1] - f2;
                if (f3 != 0.0f || f4 != 0.0f) {
                    fArr[0] = f;
                    fArr[1] = f2;
                    for (View view : (View[]) this.f565e) {
                        view.setX(view.getX() + f3);
                        view.setY(view.getY() + f4);
                    }
                    ((Runnable[]) this.f566f)[0].run();
                }
                break;
        }
    }

    public /* synthetic */ RunnableC0102r(FrameLayout frameLayout, int[] iArr, float[] fArr, View[] viewArr, Runnable[] runnableArr) {
        this.f562b = frameLayout;
        this.f563c = iArr;
        this.f564d = fArr;
        this.f565e = viewArr;
        this.f566f = runnableArr;
    }

    public /* synthetic */ RunnableC0102r(ZhenyaFunctions zhenyaFunctions, CompletableFuture completableFuture, Dialog dialog, LinearLayout linearLayout, EnumC0056W0 enumC0056W0) {
        this.f563c = zhenyaFunctions;
        this.f564d = completableFuture;
        this.f562b = dialog;
        this.f565e = linearLayout;
        this.f566f = enumC0056W0;
    }
}
