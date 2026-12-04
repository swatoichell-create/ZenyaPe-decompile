package com.zhenyaclient.client;

import android.app.Activity;
import android.app.Dialog;
import android.content.ActivityNotFoundException;
import android.content.Intent;
import android.content.SharedPreferences;
import android.net.Uri;
import android.view.View;
import android.widget.CheckBox;
import android.widget.EditText;
import android.widget.Toast;
import java.util.WeakHashMap;

/* JADX INFO: renamed from: com.zhenyaclient.client.J */
/* JADX INFO: loaded from: classes.dex */
public final /* synthetic */ class ViewOnClickListenerC0030J implements View.OnClickListener {

    /* JADX INFO: renamed from: a */
    public final /* synthetic */ int f88a;

    /* JADX INFO: renamed from: b */
    public final /* synthetic */ Object f89b;

    /* JADX INFO: renamed from: c */
    public final /* synthetic */ Object f90c;

    /* JADX INFO: renamed from: d */
    public final /* synthetic */ Object f91d;

    public /* synthetic */ ViewOnClickListenerC0030J(Object obj, Object obj2, Object obj3, int i) {
        this.f88a = i;
        this.f89b = obj;
        this.f90c = obj2;
        this.f91d = obj3;
    }

    @Override // android.view.View.OnClickListener
    public final void onClick(View view) {
        Object obj = this.f91d;
        Object obj2 = this.f90c;
        Object obj3 = this.f89b;
        switch (this.f88a) {
            case 0:
                ZhenyaFunctions zhenyaFunctions = (ZhenyaFunctions) obj3;
                SharedPreferences.Editor editorEdit = zhenyaFunctions.f352d.edit();
                String[] strArr = {"padX", "padY", "actionX", "actionY", "padScale", "actionScale", "chatX", "chatY", "chatScale", "padAlpha", "actionAlpha", "chatAlpha", "effectsDX", "effectsDY", "hud0X", "hud0Y", "hud0S", "hud0A", "hud1X", "hud1Y", "hud1S", "hud1A", "hud2X", "hud2Y", "hud2S"};
                for (int i = 0; i < 25; i++) {
                    editorEdit.remove(strArr[i]);
                }
                editorEdit.putBoolean("hudLinked", true).commit();
                ((int[]) obj2)[0] = -1;
                zhenyaFunctions.m115i();
                ((Runnable) obj).run();
                break;
            case 1:
                WeakHashMap weakHashMap = ZhenyaFunctions.f312B0;
                ((Dialog) obj3).dismiss();
                C0055W c0055w = (C0055W) obj2;
                if (c0055w != null) {
                    String string = ((EditText) obj).getText().toString();
                    C0042P c0042p = c0055w.f293a;
                    int i2 = c0055w.f294b;
                    Boolean bool = c0055w.f295c;
                    try {
                        float f = Float.parseFloat(string.trim().replace(',', '.'));
                        if (!Float.isNaN(f) && !Float.isInfinite(f)) {
                            float fMax = Math.max(0.0f, Math.min(1.0f, f / 100.0f));
                            float f2 = bool.booleanValue() ? fMax : c0055w.f296d;
                            if (bool.booleanValue()) {
                                fMax = c0055w.f297e;
                            }
                            c0042p.m40a(i2, f2, fMax);
                        }
                    } catch (Exception unused) {
                        return;
                    }
                }
                break;
            case 2:
                String str = (String) obj;
                Activity activity = ((ZhenyaFunctions) obj3).f346a;
                String str2 = (String) obj2;
                if (str2 != null) {
                    try {
                        activity.startActivity(new Intent("android.intent.action.VIEW", Uri.parse(str2)));
                        break;
                    } catch (ActivityNotFoundException unused2) {
                    }
                }
                try {
                    activity.startActivity(new Intent("android.intent.action.VIEW", Uri.parse(str)));
                } catch (ActivityNotFoundException unused3) {
                    Toast.makeText(activity, ZhenyaFunctions.m86g("No app can open the link", "Нет приложения, чтобы открыть ссылку"), 1).show();
                    return;
                }
                break;
            default:
                ZhenyaFunctions zhenyaFunctions2 = (ZhenyaFunctions) obj3;
                zhenyaFunctions2.f352d.edit().putBoolean("crashReports", ((CheckBox) obj2).isChecked()).apply();
                zhenyaFunctions2.m115i();
                ((Dialog) obj).dismiss();
                break;
        }
    }
}
