/*
 * ZhenyaClient 1.1.5 — читаемая копия декомпилированного кода.
 * Было: p000a.ActivityC0010k
 * Стало: com.zhenyaclient.core.XboxAuthStubActivity
 * Назначение: Заглушка входа Xbox/Microsoft: сразу возвращает отмену
 * Поведение не менялось, изменены только имена и оформление.
 */
package com.zhenyaclient.core;

import android.app.Activity;
import android.content.Intent;
import android.os.Bundle;
import android.util.Log;
import java.lang.reflect.Field;
import java.lang.reflect.Method;

public final class XboxAuthStubActivity extends Activity {
    @Override
    public final void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        Intent intent = getIntent();
        if (intent != null && intent.getComponent() != null && intent.getComponent().getClassName().endsWith(".AuthFlowActivity")) {
            try {
                ClassLoader classLoader = getClassLoader();
                Field declaredField = Class.forName("com.microsoft.xbox.idp.ui.AuthFlowActivity", false, classLoader).getDeclaredField("staticCallbacks");
                declaredField.setAccessible(true);
                Object obj = declaredField.get(null);
                if (obj != null) {
                    Object obj2 = Class.forName("com.microsoft.xbox.idp.interop.Interop$AuthFlowScreenStatus", false, classLoader).getField("ERROR_USER_CANCEL").get(null);
                    long longExtra = intent.getLongExtra("ARG_USER_PTR", 0L);
                    for (Method method : obj.getClass().getMethods()) {
                        if (method.getName().equals("onAuthFlowFinished") && method.getParameterTypes().length == 3) {
                            method.invoke(obj, Long.valueOf(longExtra), obj2, null);
                            Log.i("ZhenyaHost", "Xbox sign-in reported as cancelled to the game");
                            break;
                        }
                    }
                }
            } catch (Throwable th) {
                Log.w("ZhenyaHost", "Xbox sign-in cancel not delivered", th);
            }
        }
        setResult(0);
        finish();
        overridePendingTransition(0, 0);
    }
}
