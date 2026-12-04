package com.zhenyaclient.client;

import android.app.Activity;
import android.app.Dialog;
import android.content.ClipData;
import android.content.ClipboardManager;
import android.content.SharedPreferences;
import android.view.View;
import android.widget.Toast;
import java.util.WeakHashMap;
import org.json.JSONObject;

/* JADX INFO: renamed from: com.zhenyaclient.client.X */
/* JADX INFO: loaded from: classes.dex */
public final /* synthetic */ class ViewOnClickListenerC0057X implements View.OnClickListener {

    /* JADX INFO: renamed from: a */
    public final /* synthetic */ int f302a = 0;

    /* JADX INFO: renamed from: b */
    public final /* synthetic */ int f303b;

    /* JADX INFO: renamed from: c */
    public final /* synthetic */ Object f304c;

    /* JADX INFO: renamed from: d */
    public final /* synthetic */ Object f305d;

    public /* synthetic */ ViewOnClickListenerC0057X(Dialog dialog, C0053V c0053v, int i) {
        this.f304c = dialog;
        this.f305d = c0053v;
        this.f303b = i;
    }

    @Override // android.view.View.OnClickListener
    public final void onClick(View view) {
        String strM86g;
        Object obj = this.f305d;
        int i = this.f303b;
        Object obj2 = this.f304c;
        switch (this.f302a) {
            case 0:
                WeakHashMap weakHashMap = ZhenyaFunctions.f312B0;
                ((Dialog) obj2).dismiss();
                C0053V c0053v = (C0053V) obj;
                if (c0053v != null) {
                    Runnable runnable = c0053v.f235b;
                    ZhenyaFunctions zhenyaFunctions = c0053v.f234a;
                    Activity activity = zhenyaFunctions.f346a;
                    try {
                        ClipboardManager clipboardManager = (ClipboardManager) activity.getSystemService("clipboard");
                        if (clipboardManager != null) {
                            String[] strArr = {"padX", "padY", "padScale", "padAlpha", "actionX", "actionY", "actionScale", "actionAlpha", "chatX", "chatY", "chatScale", "chatAlpha", "effectsDX", "effectsDY", "hud0X", "hud0Y", "hud0S", "hud0A", "hud1X", "hud1Y", "hud1S", "hud1A", "hud2X", "hud2Y", "hud2S"};
                            float f = 0.0f;
                            SharedPreferences sharedPreferences = zhenyaFunctions.f352d;
                            if (i == 0) {
                                JSONObject jSONObject = new JSONObject();
                                jSONObject.put("zcHud", 1);
                                jSONObject.put("hudLinked", sharedPreferences.getBoolean("hudLinked", true));
                                int i2 = 0;
                                while (i2 < 25) {
                                    String str = strArr[i2];
                                    if (sharedPreferences.contains(str)) {
                                        jSONObject.put(str, ((double) Math.round(sharedPreferences.getFloat(str, f) * 10000.0f)) / 10000.0d);
                                    }
                                    i2++;
                                    f = 0.0f;
                                }
                                clipboardManager.setPrimaryClip(ClipData.newPlainText(ZhenyaFunctions.m86g("Screen layout", "Раскладка экрана"), jSONObject.toString()));
                                strM86g = ZhenyaFunctions.m86g("Layout code copied", "Код раскладки скопирован");
                            } else {
                                CharSequence charSequenceCoerceToText = (clipboardManager.getPrimaryClip() == null || clipboardManager.getPrimaryClip().getItemCount() <= 0) ? null : clipboardManager.getPrimaryClip().getItemAt(0).coerceToText(activity);
                                if (charSequenceCoerceToText == null) {
                                    strM86g = ZhenyaFunctions.m86g("Clipboard is empty", "Буфер обмена пуст");
                                } else {
                                    JSONObject jSONObject2 = new JSONObject(charSequenceCoerceToText.toString().trim());
                                    if (jSONObject2.has("zcHud")) {
                                        SharedPreferences.Editor editorEdit = sharedPreferences.edit();
                                        for (int i3 = 0; i3 < 25; i3++) {
                                            editorEdit.remove(strArr[i3]);
                                        }
                                        editorEdit.putBoolean("hudLinked", jSONObject2.optBoolean("hudLinked", false));
                                        for (int i4 = 0; i4 < 25; i4++) {
                                            String str2 = strArr[i4];
                                            if (jSONObject2.has(str2)) {
                                                float fOptDouble = (float) jSONObject2.optDouble(str2, Double.NaN);
                                                if (Float.isFinite(fOptDouble)) {
                                                    editorEdit.putFloat(str2, (str2.endsWith("Scale") || str2.endsWith("S")) ? Math.max(0.5f, Math.min(2.0f, fOptDouble)) : (str2.endsWith("Alpha") || str2.endsWith("A")) ? Math.max(0.0f, Math.min(1.0f, fOptDouble)) : Math.max(-1.0f, Math.min(1.0f, fOptDouble)));
                                                }
                                            }
                                        }
                                        editorEdit.apply();
                                        zhenyaFunctions.m115i();
                                        runnable.run();
                                        strM86g = ZhenyaFunctions.m86g("Layout applied", "Раскладка применена");
                                    } else {
                                        strM86g = ZhenyaFunctions.m86g("Invalid layout code", "Неверный код раскладки");
                                    }
                                }
                            }
                            Toast.makeText(activity, strM86g, 0).show();
                        }
                    } catch (Exception unused) {
                        Toast.makeText(activity, ZhenyaFunctions.m86g("Invalid layout code", "Неверный код раскладки"), 0).show();
                        return;
                    }
                }
                break;
            default:
                ZhenyaFunctions zhenyaFunctions2 = (ZhenyaFunctions) obj2;
                zhenyaFunctions2.f352d.edit().putInt("hitColorIdx", i).apply();
                ((Runnable) obj).run();
                zhenyaFunctions2.m115i();
                break;
        }
    }

    public /* synthetic */ ViewOnClickListenerC0057X(ZhenyaFunctions zhenyaFunctions, int i, RunnableC0100q runnableC0100q) {
        this.f304c = zhenyaFunctions;
        this.f303b = i;
        this.f305d = runnableC0100q;
    }
}
