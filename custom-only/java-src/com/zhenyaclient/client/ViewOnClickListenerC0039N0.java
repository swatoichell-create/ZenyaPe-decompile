package com.zhenyaclient.client;

import android.R;
import android.app.Activity;
import android.app.Dialog;
import android.graphics.Typeface;
import android.util.DisplayMetrics;
import android.view.View;
import android.view.Window;
import android.widget.Button;
import android.widget.LinearLayout;
import android.widget.ScrollView;
import android.widget.TextView;
import java.util.WeakHashMap;

/* JADX INFO: renamed from: com.zhenyaclient.client.N0 */
/* JADX INFO: loaded from: classes.dex */
public final /* synthetic */ class ViewOnClickListenerC0039N0 implements View.OnClickListener {

    /* JADX INFO: renamed from: a */
    public final /* synthetic */ int f116a;

    /* JADX INFO: renamed from: b */
    public final /* synthetic */ Object f117b;

    /* JADX INFO: renamed from: c */
    public final /* synthetic */ Object f118c;

    public /* synthetic */ ViewOnClickListenerC0039N0(Object obj, Object obj2, int i) {
        this.f116a = i;
        this.f117b = obj;
        this.f118c = obj2;
    }

    @Override // android.view.View.OnClickListener
    public final void onClick(View view) {
        Object obj = this.f118c;
        Object obj2 = this.f117b;
        switch (this.f116a) {
            case 0:
                C0041O0 c0041o0 = (C0041O0) obj2;
                c0041o0.f130b = !c0041o0.f130b;
                ZhenyaFunctions zhenyaFunctions = c0041o0.f133e;
                String str = (String) obj;
                zhenyaFunctions.f352d.edit().putBoolean(str, c0041o0.f130b).apply();
                c0041o0.m39a();
                c0041o0.invalidate();
                if (str.equals("customSky")) {
                    ZhenyaSky.f405g = true;
                }
                zhenyaFunctions.m115i();
                Runnable runnable = c0041o0.f132d;
                if (runnable != null) {
                    runnable.run();
                }
                break;
            case 1:
                WeakHashMap weakHashMap = ZhenyaFunctions.f312B0;
                ZhenyaFunctions zhenyaFunctions2 = (ZhenyaFunctions) obj2;
                zhenyaFunctions2.getClass();
                String[] strArr = {ZhenyaFunctions.m86g("Copy layout code", "Скопировать код раскладки"), ZhenyaFunctions.m86g("Paste layout code from clipboard", "Вставить код раскладки из буфера")};
                String strM86g = ZhenyaFunctions.m86g("Screen layout", "Раскладка экрана");
                C0053V c0053v = new C0053V(zhenyaFunctions2, (RunnableC0044Q) ((Runnable) obj));
                Activity activity = zhenyaFunctions2.f346a;
                if (activity != null && !activity.isFinishing()) {
                    Dialog dialog = new Dialog(activity, R.style.Theme.Material.NoActionBar);
                    dialog.requestWindowFeature(1);
                    LinearLayout linearLayout = new LinearLayout(activity);
                    linearLayout.setOrientation(1);
                    int i = 12;
                    linearLayout.setPadding(ZhenyaFunctions.m82d0(activity, 14), ZhenyaFunctions.m82d0(activity, 12), ZhenyaFunctions.m82d0(activity, 14), ZhenyaFunctions.m82d0(activity, 12));
                    int i2 = 16;
                    linearLayout.setBackground(ZhenyaFunctions.m84e0(activity, -14870480, -15856364, -12765103, 16));
                    Button buttonM73N = ZhenyaFunctions.m73N(activity, "×", 1);
                    buttonM73N.setTextSize(18.0f);
                    buttonM73N.setPadding(0, 0, 0, 0);
                    buttonM73N.setLayoutParams(new LinearLayout.LayoutParams(ZhenyaFunctions.m82d0(activity, 36), ZhenyaFunctions.m82d0(activity, 36)));
                    buttonM73N.setOnClickListener(new ViewOnClickListenerC0020E(dialog, 1));
                    linearLayout.addView(ZhenyaFunctions.m74O(activity, null, buttonM73N), new LinearLayout.LayoutParams(-1, -2));
                    TextView textView = new TextView(activity);
                    textView.setText(strM86g);
                    textView.setTextSize(14.5f);
                    textView.setTextColor(-1);
                    textView.setTypeface(Typeface.DEFAULT_BOLD);
                    LinearLayout.LayoutParams layoutParams = new LinearLayout.LayoutParams(-1, -2);
                    layoutParams.topMargin = ZhenyaFunctions.m82d0(activity, 4);
                    layoutParams.bottomMargin = ZhenyaFunctions.m82d0(activity, 8);
                    linearLayout.addView(textView, layoutParams);
                    LinearLayout linearLayout2 = new LinearLayout(activity);
                    linearLayout2.setOrientation(1);
                    int i3 = 0;
                    while (i3 < 2) {
                        TextView textView2 = new TextView(activity);
                        textView2.setText(strArr[i3]);
                        textView2.setTextSize(13.5f);
                        textView2.setTextColor(-1);
                        textView2.setGravity(i2);
                        textView2.setPadding(ZhenyaFunctions.m82d0(activity, i), ZhenyaFunctions.m82d0(activity, 10), ZhenyaFunctions.m82d0(activity, i), ZhenyaFunctions.m82d0(activity, 10));
                        textView2.setBackground(ZhenyaFunctions.m80c0(activity, -14541266, -13686208, 10));
                        textView2.setClickable(true);
                        textView2.setFocusable(true);
                        textView2.setOnClickListener(new ViewOnClickListenerC0057X(dialog, c0053v, i3));
                        LinearLayout.LayoutParams layoutParams2 = new LinearLayout.LayoutParams(-1, -2);
                        layoutParams2.bottomMargin = ZhenyaFunctions.m82d0(activity, 5);
                        linearLayout2.addView(textView2, layoutParams2);
                        i3++;
                        i = 12;
                        i2 = 16;
                    }
                    ScrollView scrollView = new ScrollView(activity);
                    scrollView.addView(linearLayout2);
                    linearLayout.addView(scrollView, new LinearLayout.LayoutParams(-1, 0, 1.0f));
                    dialog.setContentView(linearLayout);
                    try {
                        dialog.show();
                        Window window = dialog.getWindow();
                        if (window != null) {
                            window.setBackgroundDrawableResource(R.color.transparent);
                            window.setDimAmount(0.55f);
                            window.addFlags(2);
                            DisplayMetrics displayMetrics = activity.getResources().getDisplayMetrics();
                            window.setLayout(Math.min(ZhenyaFunctions.m82d0(activity, 440), Math.round(displayMetrics.widthPixels * 0.88f)), Math.min(ZhenyaFunctions.m82d0(activity, 420), Math.round(displayMetrics.heightPixels * 0.82f)));
                        }
                    } catch (Exception unused) {
                        return;
                    }
                    break;
                }
                break;
            case 2:
                WeakHashMap weakHashMap2 = ZhenyaFunctions.f312B0;
                ((int[]) obj2)[0] = -1;
                ((Runnable[]) obj)[0].run();
                break;
            default:
                WeakHashMap weakHashMap3 = ZhenyaFunctions.f312B0;
                ZhenyaFunctions zhenyaFunctions3 = (ZhenyaFunctions) obj2;
                zhenyaFunctions3.getClass();
                Button button = (Button) obj;
                button.setEnabled(false);
                Thread thread = new Thread(new RunnableC0016C(zhenyaFunctions3, button, 1), "zhenya-recheck");
                thread.setDaemon(true);
                thread.start();
                break;
        }
    }
}
