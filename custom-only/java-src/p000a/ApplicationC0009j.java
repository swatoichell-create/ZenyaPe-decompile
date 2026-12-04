package p000a;

import android.app.Activity;
import android.app.Application;
import android.app.Dialog;
import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.ContextWrapper;
import android.content.Intent;
import android.content.IntentFilter;
import android.content.pm.ApplicationInfo;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.content.res.Resources;
import android.os.Build;
import android.os.Bundle;
import android.os.Environment;
import android.os.Handler;
import android.os.Looper;
import android.os.Process;
import android.system.Os;
import android.util.Log;
import android.view.ContextThemeWrapper;
import android.widget.PopupWindow;
import com.zhenyaclient.client.AbstractC0078f;
import com.zhenyaclient.client.AbstractC0084i;
import com.zhenyaclient.client.AbstractC0090l;
import com.zhenyaclient.client.C0054V0;
import com.zhenyaclient.client.C0080g;
import com.zhenyaclient.client.RunnableC0046R0;
import com.zhenyaclient.client.RunnableC0115x0;
import com.zhenyaclient.client.ZhenyaFunctions;
import com.zhenyaclient.host.NativeFeatures;
import java.io.File;
import java.lang.reflect.Field;
import java.util.Collections;
import java.util.IdentityHashMap;
import java.util.Set;
import java.util.WeakHashMap;
import org.lsposed.hiddenapibypass.HiddenApiBypass;

/* JADX INFO: renamed from: a.j */
/* JADX INFO: loaded from: classes.dex */
public final class ApplicationC0009j extends Application implements Application.ActivityLifecycleCallbacks {

    /* JADX INFO: renamed from: b */
    public static final Set f12b = Collections.synchronizedSet(Collections.newSetFromMap(new IdentityHashMap()));

    /* JADX INFO: renamed from: c */
    public static final ThreadLocal f13c = new ThreadLocal();

    /* JADX INFO: renamed from: a */
    public C0008i f14a;

    /* JADX INFO: renamed from: a */
    public final C0008i m14a() {
        ApplicationInfo applicationInfo;
        String path = new File(AbstractC0000a.m10k(getFilesDir()), "base.apk").getPath();
        PackageManager packageManager = getPackageManager();
        PackageInfo packageArchiveInfo = packageManager.getPackageArchiveInfo(path, 0);
        if (packageArchiveInfo == null || (applicationInfo = packageArchiveInfo.applicationInfo) == null) {
            throw new IllegalStateException("cannot read " + path);
        }
        applicationInfo.publicSourceDir = path;
        applicationInfo.sourceDir = path;
        C0008i c0008i = new C0008i(packageManager.getResourcesForApplication(packageArchiveInfo.applicationInfo), getPackageName());
        this.f14a = c0008i;
        return c0008i;
    }

    /* JADX INFO: renamed from: b */
    public final synchronized C0008i m15b() {
        C0008i c0008i = this.f14a;
        if (c0008i != null) {
            return c0008i;
        }
        ThreadLocal threadLocal = f13c;
        threadLocal.set(Boolean.TRUE);
        try {
            C0008i c0008iM14a = m14a();
            threadLocal.set(Boolean.FALSE);
            return c0008iM14a;
        } catch (Throwable th) {
            f13c.set(Boolean.FALSE);
            throw th;
        }
    }

    @Override // android.content.ContextWrapper, android.content.Context
    public final Resources getResources() {
        if (Boolean.TRUE.equals(f13c.get())) {
            return super.getResources();
        }
        try {
            return m15b();
        } catch (Throwable unused) {
            return super.getResources();
        }
    }

    @Override // android.app.Application.ActivityLifecycleCallbacks
    public final void onActivityCreated(Activity activity, Bundle bundle) {
    }

    @Override // android.app.Application.ActivityLifecycleCallbacks
    public final void onActivityDestroyed(Activity activity) {
        ZhenyaFunctions zhenyaFunctions;
        if ("com.mojang.minecraftpe.MainActivity".equals(activity.getClass().getName())) {
            WeakHashMap weakHashMap = ZhenyaFunctions.f312B0;
            synchronized (weakHashMap) {
                zhenyaFunctions = (ZhenyaFunctions) weakHashMap.remove(activity);
            }
            if (zhenyaFunctions != null) {
                zhenyaFunctions.f323D = true;
                zhenyaFunctions.m125n0(-1.0f);
                zhenyaFunctions.m108X();
                zhenyaFunctions.f354e.removeCallbacksAndMessages(null);
                Dialog dialog = zhenyaFunctions.f384t;
                if (dialog != null) {
                    dialog.dismiss();
                }
                Dialog dialog2 = zhenyaFunctions.f386u;
                if (dialog2 != null) {
                    dialog2.dismiss();
                }
                Dialog dialog3 = zhenyaFunctions.f388v;
                if (dialog3 != null) {
                    dialog3.dismiss();
                }
                zhenyaFunctions.f390w.dismiss();
                zhenyaFunctions.f392x.dismiss();
                zhenyaFunctions.f394y.dismiss();
                zhenyaFunctions.f396z.dismiss();
                zhenyaFunctions.f319A.dismiss();
                zhenyaFunctions.f321B.dismiss();
                PopupWindow popupWindow = zhenyaFunctions.f380r;
                if (popupWindow != null) {
                    popupWindow.dismiss();
                }
                PopupWindow popupWindow2 = zhenyaFunctions.f382s;
                if (popupWindow2 != null) {
                    popupWindow2.dismiss();
                }
                C0054V0 c0054v0 = zhenyaFunctions.f368l;
                c0054v0.m51f();
                PopupWindow popupWindow3 = c0054v0.f271e;
                if (popupWindow3 != null) {
                    try {
                        popupWindow3.dismiss();
                    } catch (Exception unused) {
                    }
                    c0054v0.f271e = null;
                }
                PopupWindow popupWindow4 = c0054v0.f272f;
                if (popupWindow4 != null) {
                    try {
                        popupWindow4.dismiss();
                    } catch (Exception unused2) {
                    }
                    c0054v0.f272f = null;
                }
                PopupWindow popupWindow5 = c0054v0.f273g;
                if (popupWindow5 != null) {
                    try {
                        popupWindow5.dismiss();
                    } catch (Exception unused3) {
                    }
                    c0054v0.f273g = null;
                }
                new Thread(new RunnableC0046R0(c0054v0, true), "zhenya-rec-shutdown").start();
            }
        }
    }

    @Override // android.app.Application.ActivityLifecycleCallbacks
    public final void onActivityPaused(Activity activity) {
        ZhenyaFunctions zhenyaFunctions;
        if ("com.mojang.minecraftpe.MainActivity".equals(activity.getClass().getName())) {
            WeakHashMap weakHashMap = ZhenyaFunctions.f312B0;
            synchronized (weakHashMap) {
                zhenyaFunctions = (ZhenyaFunctions) weakHashMap.get(activity);
            }
            if (zhenyaFunctions == null || zhenyaFunctions.f323D) {
                return;
            }
            zhenyaFunctions.f378q = true;
            zhenyaFunctions.m125n0(-1.0f);
            try {
                zhenyaFunctions.m108X();
                C0054V0 c0054v0 = zhenyaFunctions.f368l;
                if (c0054v0.f267a.isFinishing()) {
                    c0054v0.m57m();
                }
            } catch (RuntimeException unused) {
            }
        }
    }

    @Override // android.app.Application.ActivityLifecycleCallbacks
    public final void onActivityPostCreated(Activity activity, Bundle bundle) {
        if (activity.getClass().getClassLoader() instanceof C0011l) {
            f12b.add(activity.getAssets());
        }
        if ("com.mojang.minecraftpe.MainActivity".equals(activity.getClass().getName()) && (NativeFeatures.m237a() & 8) == 0) {
            WeakHashMap weakHashMap = ZhenyaFunctions.f312B0;
            Log.i("ZhenyaClient", "UI attach: ".concat(activity.getClass().getName()));
            if (activity.getClass().getName().equals("com.mojang.minecraftpe.MainActivity")) {
                WeakHashMap weakHashMap2 = ZhenyaFunctions.f312B0;
                synchronized (weakHashMap2) {
                    if (weakHashMap2.containsKey(activity)) {
                        return;
                    }
                    try {
                        weakHashMap2.put(activity, new ZhenyaFunctions(activity));
                    } catch (Throwable th) {
                        C0080g c0080g = AbstractC0078f.f477a;
                        Log.e("ZhenyaClient", "Zhenya UI unavailable", th);
                        if (th instanceof LinkageError) {
                            try {
                                Intent intent = new Intent();
                                intent.setClassName(activity.getPackageName(), "com.zhenyaclient.host.ZhenyaEntryActivity");
                                intent.addFlags(268468224);
                                activity.startActivity(intent);
                                activity.finish();
                            } catch (Throwable unused) {
                            }
                        }
                    }
                }
            }
        }
    }

    @Override // android.app.Application.ActivityLifecycleCallbacks
    public final void onActivityPreCreated(Activity activity, Bundle bundle) {
        if (activity.getClass().getClassLoader() instanceof C0011l) {
            if ((!Process.is64Bit()) && "com.mojang.minecraftpe.MainActivity".equals(activity.getClass().getName())) {
                NativeFeatures.m238b(getFilesDir(), getPackageName());
            }
            try {
                Field declaredField = ContextThemeWrapper.class.getDeclaredField("mResources");
                declaredField.setAccessible(true);
                declaredField.set(activity, m15b());
                f12b.add(activity.getAssets());
            } catch (Throwable th) {
                Log.e("ZhenyaHost", "cannot give " + activity.getClass().getName() + " the game resources", th);
            }
            try {
                Field declaredField2 = ContextWrapper.class.getDeclaredField("mBase");
                declaredField2.setAccessible(true);
                Context context = (Context) declaredField2.get(activity);
                if (context instanceof C0001b) {
                    return;
                }
                declaredField2.set(activity, new C0001b(context));
            } catch (Throwable th2) {
                Log.e("ZhenyaHost", "cannot wrap the receivers of ".concat(activity.getClass().getName()), th2);
            }
        }
    }

    @Override // android.app.Application.ActivityLifecycleCallbacks
    public final void onActivityResumed(Activity activity) {
        ZhenyaFunctions zhenyaFunctions;
        if ("com.mojang.minecraftpe.MainActivity".equals(activity.getClass().getName())) {
            WeakHashMap weakHashMap = ZhenyaFunctions.f312B0;
            synchronized (weakHashMap) {
                zhenyaFunctions = (ZhenyaFunctions) weakHashMap.get(activity);
            }
            if (zhenyaFunctions == null || zhenyaFunctions.f323D || activity.isFinishing()) {
                return;
            }
            try {
                if (Build.VERSION.SDK_INT >= 30) {
                    boolean zIsExternalStorageManager = Environment.isExternalStorageManager();
                    if (zhenyaFunctions.f330K || !zIsExternalStorageManager) {
                        zhenyaFunctions.f330K = zIsExternalStorageManager;
                    } else {
                        zhenyaFunctions.f330K = true;
                        try {
                            activity.onRequestPermissionsResult(1, new String[]{"android.permission.WRITE_EXTERNAL_STORAGE"}, new int[]{0});
                        } catch (Throwable unused) {
                        }
                    }
                }
                zhenyaFunctions.f389v0 = false;
                zhenyaFunctions.f378q = false;
                zhenyaFunctions.m106V();
                zhenyaFunctions.m107W();
                zhenyaFunctions.m115i();
                zhenyaFunctions.m104S();
                zhenyaFunctions.f368l.m68x();
                Thread thread = new Thread(new RunnableC0115x0(activity, zhenyaFunctions), "zhenya-resume-scan");
                thread.setDaemon(true);
                thread.start();
            } catch (RuntimeException unused2) {
            }
        }
    }

    @Override // android.app.Application.ActivityLifecycleCallbacks
    public final void onActivitySaveInstanceState(Activity activity, Bundle bundle) {
    }

    @Override // android.app.Application.ActivityLifecycleCallbacks
    public final void onActivityStarted(Activity activity) {
        if (activity.getClass().getClassLoader() instanceof C0011l) {
            f12b.add(activity.getAssets());
        }
    }

    @Override // android.app.Application.ActivityLifecycleCallbacks
    public final void onActivityStopped(Activity activity) {
        ZhenyaFunctions zhenyaFunctions;
        if ("com.mojang.minecraftpe.MainActivity".equals(activity.getClass().getName())) {
            WeakHashMap weakHashMap = ZhenyaFunctions.f312B0;
            synchronized (weakHashMap) {
                zhenyaFunctions = (ZhenyaFunctions) weakHashMap.get(activity);
            }
            if (zhenyaFunctions == null || zhenyaFunctions.f323D) {
                return;
            }
            zhenyaFunctions.f389v0 = true;
            zhenyaFunctions.m125n0(-1.0f);
            try {
                zhenyaFunctions.m108X();
                zhenyaFunctions.f368l.m57m();
            } catch (RuntimeException unused) {
            }
        }
    }

    @Override // android.app.Application
    public final void onCreate() {
        super.onCreate();
        try {
            HiddenApiBypass.addHiddenApiExemptions("Landroid/view/ContextThemeWrapper;", "Landroid/content/ContextWrapper;", "Landroid/view/ViewTreeObserver");
        } catch (Throwable th) {
            Log.w("ZhenyaHost", "hidden API exemption unavailable: ".concat(String.valueOf(th)));
        }
        registerActivityLifecycleCallbacks(this);
        final Thread.UncaughtExceptionHandler defaultUncaughtExceptionHandler = Thread.getDefaultUncaughtExceptionHandler();
        Thread.setDefaultUncaughtExceptionHandler(new Thread.UncaughtExceptionHandler() { // from class: a.c
            @Override // java.lang.Thread.UncaughtExceptionHandler
            public final void uncaughtException(Thread thread, Throwable th2) {
                if (thread == Looper.getMainLooper().getThread() || !AbstractC0000a.m2c(th2)) {
                    Thread.UncaughtExceptionHandler uncaughtExceptionHandler = defaultUncaughtExceptionHandler;
                    if (uncaughtExceptionHandler != null) {
                        uncaughtExceptionHandler.uncaughtException(thread, th2);
                        return;
                    }
                    return;
                }
                Log.w("ZhenyaHost", "harmless game exception on " + thread.getName() + " ignored: " + String.valueOf(th2));
            }
        });
        new Handler(Looper.getMainLooper()).post(new RunnableC0003d());
        try {
            Context baseContext = getBaseContext();
            AbstractC0000a.m7h(baseContext, AbstractC0000a.f1b);
            AbstractC0084i.m208a(AbstractC0000a.m4e(getFilesDir()));
            AbstractC0090l.m214a(baseContext, getDataDir());
        } catch (Throwable th2) {
            Log.e("ZhenyaHost", "cannot refresh runtime payload in game process", th2);
        }
        if (AbstractC0000a.f1b) {
            try {
                Os.setenv("ZR_GAME_LIBS", AbstractC0000a.m4e(getFilesDir()).getPath(), true);
                Os.setenv("ZR_PACKAGE", getPackageName(), true);
                Os.setenv("ZR_FEATURES", new File(AbstractC0000a.m10k(getFilesDir()), "zr/libzhenyafeatures.so").getPath(), true);
            } catch (Exception e) {
                Log.e("ZhenyaHost", "cannot pass the game paths to ZhenyaRuntime", e);
            }
        }
    }

    @Override // android.content.ContextWrapper, android.content.Context
    public final Intent registerReceiver(BroadcastReceiver broadcastReceiver, IntentFilter intentFilter) {
        return super.registerReceiver(broadcastReceiver, intentFilter, null, null, C0001b.m11a(0));
    }

    @Override // android.content.ContextWrapper, android.content.Context
    public final Intent registerReceiver(BroadcastReceiver broadcastReceiver, IntentFilter intentFilter, int i) {
        return super.registerReceiver(broadcastReceiver, intentFilter, null, null, C0001b.m11a(i));
    }

    @Override // android.content.ContextWrapper, android.content.Context
    public final Intent registerReceiver(BroadcastReceiver broadcastReceiver, IntentFilter intentFilter, String str, Handler handler) {
        return super.registerReceiver(broadcastReceiver, intentFilter, str, handler, C0001b.m11a(0));
    }

    @Override // android.content.ContextWrapper, android.content.Context
    public final Intent registerReceiver(BroadcastReceiver broadcastReceiver, IntentFilter intentFilter, String str, Handler handler, int i) {
        return super.registerReceiver(broadcastReceiver, intentFilter, str, handler, C0001b.m11a(i));
    }
}
