package p000a;

import android.os.Looper;
import android.util.Log;

/* JADX INFO: renamed from: a.d */
/* JADX INFO: loaded from: classes.dex */
public final /* synthetic */ class RunnableC0003d implements Runnable {
    @Override // java.lang.Runnable
    public final void run() {
        while (true) {
            try {
                Looper.loop();
                return;
            } catch (Throwable th) {
                if (!AbstractC0000a.m2c(th)) {
                    throw th;
                }
                Log.w("ZhenyaHost", "harmless game exception on the main thread ignored: ".concat(String.valueOf(th)));
            }
        }
    }
}
