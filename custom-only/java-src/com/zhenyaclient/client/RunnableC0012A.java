package com.zhenyaclient.client;

import android.R;
import android.app.Activity;
import android.app.ActivityManager;
import android.app.ApplicationExitInfo;
import android.app.Dialog;
import android.content.ClipData;
import android.content.ClipboardManager;
import android.content.Intent;
import android.content.SharedPreferences;
import android.net.Uri;
import android.os.Build;
import android.os.Environment;
import android.util.Log;
import android.view.Window;
import android.widget.Button;
import android.widget.LinearLayout;
import android.widget.TextView;
import android.widget.Toast;
import com.zhenyaclient.host.NativeFeatures;
import java.io.File;
import java.nio.charset.StandardCharsets;
import java.nio.file.Files;
import java.util.Arrays;
import java.util.Iterator;
import java.util.WeakHashMap;
import org.json.JSONObject;

/* JADX INFO: renamed from: com.zhenyaclient.client.A */
/* JADX INFO: loaded from: classes.dex */
public final /* synthetic */ class RunnableC0012A implements Runnable {

    /* JADX INFO: renamed from: a */
    public final /* synthetic */ int f16a;

    /* JADX INFO: renamed from: b */
    public final /* synthetic */ ZhenyaFunctions f17b;

    public /* synthetic */ RunnableC0012A(ZhenyaFunctions zhenyaFunctions, int i) {
        this.f16a = i;
        this.f17b = zhenyaFunctions;
    }

    /* JADX WARN: Type inference fix 'apply assigned field type' failed
    java.lang.UnsupportedOperationException: ArgType.getObject(), call class: class jadx.core.dex.instructions.args.ArgType$UnknownArg
    	at jadx.core.dex.instructions.args.ArgType.getObject(ArgType.java:596)
    	at jadx.core.dex.attributes.nodes.ClassTypeVarsAttr.getTypeVarsMapFor(ClassTypeVarsAttr.java:35)
    	at jadx.core.dex.nodes.utils.TypeUtils.replaceClassGenerics(TypeUtils.java:177)
    	at jadx.core.dex.visitors.typeinference.FixTypesVisitor.insertExplicitUseCast(FixTypesVisitor.java:397)
    	at jadx.core.dex.visitors.typeinference.FixTypesVisitor.tryFieldTypeWithNewCasts(FixTypesVisitor.java:359)
    	at jadx.core.dex.visitors.typeinference.FixTypesVisitor.applyFieldType(FixTypesVisitor.java:309)
    	at jadx.core.dex.visitors.typeinference.FixTypesVisitor.visit(FixTypesVisitor.java:94)
     */
    @Override // java.lang.Runnable
    public final void run() {
        String str;
        String str2;
        String strM86g;
        String str3;
        String str4;
        long[] jArr;
        final int i;
        String strReplaceAll = "";
        switch (this.f16a) {
            case 0:
                WeakHashMap weakHashMap = ZhenyaFunctions.f312B0;
                this.f17b.m117j0();
                break;
            case 1:
                WeakHashMap weakHashMap2 = ZhenyaFunctions.f312B0;
                this.f17b.m131t();
                break;
            case 2:
                WeakHashMap weakHashMap3 = ZhenyaFunctions.f312B0;
                this.f17b.m101P();
                break;
            case 3:
                ZhenyaFunctions zhenyaFunctions = this.f17b;
                if (zhenyaFunctions.f352d.getBoolean("xperia120Root", false)) {
                    String str5 = zhenyaFunctions.f370m.f476f;
                    str5.getClass();
                    switch (str5) {
                        case "UNSUPPORTED":
                            str = "This firmware does not support the profile";
                            str2 = "Профиль недоступен на этой прошивке";
                            break;
                        case "NO_ROOT":
                            str = "Root access is unavailable";
                            str2 = "Доступ root недоступен";
                            break;
                        case "RESTORE_FAILED":
                            str = "CPU settings restoration could not be verified";
                            str2 = "Не удалось проверить возврат настроек CPU";
                            break;
                        case "APPLIED":
                            str = "CPU frequency floors lowered";
                            str2 = "Минимальные частоты CPU снижены";
                            break;
                        case "BUSY":
                            str = "A CPU tuning session is closing";
                            str2 = "Предыдущая настройка CPU ещё завершается";
                            break;
                        case "IDLE":
                            str = "Waiting for the system to raise CPU frequency floors";
                            str2 = "Ожидаем, пока система повысит минимальные частоты CPU";
                            break;
                        case "SLOW":
                            str = "Stock settings restored after a frame-rate drop";
                            str2 = "Возврат к исходным настройкам после падения FPS";
                            break;
                        case "CONFLICT":
                            str = "Android changed CPU settings";
                            str2 = "Android изменил настройки CPU";
                            break;
                        case "RESTORED":
                            str = "Stock CPU settings restored";
                            str2 = "Исходные настройки CPU восстановлены";
                            break;
                        case "STARTING":
                            str = "Requesting root access";
                            str2 = "Запрашиваем доступ root";
                            break;
                        default:
                            str = "Waiting for a world at 120 Hz with VSync";
                            str2 = "Ожидаем входа в мир при 120 Гц с VSync";
                            break;
                    }
                    strM86g = ZhenyaFunctions.m86g(str, str2);
                } else {
                    strM86g = ZhenyaFunctions.m86g("CPU profile is off", "Профиль CPU выключен");
                }
                ZhenyaFunctions.m87g0(zhenyaFunctions.f346a, null, strM86g, true, "OK", null, null, null, null, null, null);
                break;
            case 4:
                ZhenyaFunctions zhenyaFunctions2 = this.f17b;
                zhenyaFunctions2.f354e.post(new RunnableC0012A(zhenyaFunctions2, 0));
                break;
            case 5:
                WeakHashMap weakHashMap4 = ZhenyaFunctions.f312B0;
                ZhenyaFunctions zhenyaFunctions3 = this.f17b;
                zhenyaFunctions3.getClass();
                new Thread(new RunnableC0012A(zhenyaFunctions3, 6), "client-save-log").start();
                break;
            case 6:
                final ZhenyaFunctions zhenyaFunctions4 = this.f17b;
                Activity activity = zhenyaFunctions4.f346a;
                final String strM203f = AbstractC0078f.m203f(activity, zhenyaFunctions4.m135y(activity));
                final int i2 = 1;
                zhenyaFunctions4.f354e.post(new Runnable() { // from class: com.zhenyaclient.client.y
                    @Override // java.lang.Runnable
                    public final void run() {
                        String str6 = strM203f;
                        ZhenyaFunctions zhenyaFunctions5 = zhenyaFunctions4;
                        switch (i2) {
                            case 0:
                                WeakHashMap weakHashMap5 = ZhenyaFunctions.f312B0;
                                zhenyaFunctions5.getClass();
                                C0080g c0080g = AbstractC0078f.f477a;
                                Activity activity2 = zhenyaFunctions5.f346a;
                                ClipboardManager clipboardManager = (ClipboardManager) activity2.getSystemService("clipboard");
                                if (clipboardManager != null) {
                                    clipboardManager.setPrimaryClip(ClipData.newPlainText("ZhenyaClient diagnostics", str6));
                                }
                                Toast.makeText(activity2, ZhenyaFunctions.m86g("Diagnostics copied", "Диагностика скопирована"), 0).show();
                                break;
                            default:
                                ZhenyaFunctions.m78b(zhenyaFunctions5, str6);
                                break;
                        }
                    }
                });
                break;
            case 7:
                Activity activity2 = this.f17b.f346a;
                try {
                    if (!activity2.isFinishing()) {
                        activity2.finishAffinity();
                    }
                } catch (Throwable unused) {
                    return;
                }
                break;
            case 8:
                WeakHashMap weakHashMap5 = ZhenyaFunctions.f312B0;
                this.f17b.m104S();
                break;
            case 9:
                ZhenyaFunctions.m77a(this.f17b);
                break;
            case 10:
                ZhenyaFunctions.m81d(this.f17b);
                break;
            case 11:
                ZhenyaFunctions zhenyaFunctions5 = this.f17b;
                SharedPreferences sharedPreferences = zhenyaFunctions5.f352d;
                if (!sharedPreferences.contains("crashReports")) {
                    if (!sharedPreferences.contains("notesShown")) {
                        sharedPreferences.edit().putString("notesShown", "1.73").apply();
                    }
                    zhenyaFunctions5.m131t();
                    break;
                } else if (!"1.73".equals(sharedPreferences.getString("notesShown", ""))) {
                    sharedPreferences.edit().putString("notesShown", "1.73").apply();
                    zhenyaFunctions5.m101P();
                    break;
                }
                break;
            case 12:
                WeakHashMap weakHashMap6 = ZhenyaFunctions.f312B0;
                ZhenyaFunctions zhenyaFunctions6 = this.f17b;
                zhenyaFunctions6.getClass();
                Activity activity3 = zhenyaFunctions6.f346a;
                Dialog dialog = new Dialog(activity3, R.style.Theme.Material.NoActionBar);
                LinearLayout linearLayout = new LinearLayout(activity3);
                linearLayout.setOrientation(1);
                linearLayout.setPadding(zhenyaFunctions6.m136z(16), zhenyaFunctions6.m136z(8), zhenyaFunctions6.m136z(16), zhenyaFunctions6.m136z(12));
                linearLayout.setBackground(zhenyaFunctions6.m118k(-14607312, -12306074, 12));
                TextView textViewM121l0 = zhenyaFunctions6.m121l0(ZhenyaFunctions.m86g("Inventory appearance", "Внешний вид инвентаря"), 18);
                textViewM121l0.setGravity(16);
                linearLayout.addView(textViewM121l0, new LinearLayout.LayoutParams(-1, zhenyaFunctions6.m136z(36)));
                zhenyaFunctions6.m103R(linearLayout, ZhenyaFunctions.m86g("Size", "Размер"), "inventoryScale", 60, 140, new RunnableC0012A(zhenyaFunctions6, 24));
                zhenyaFunctions6.m103R(linearLayout, ZhenyaFunctions.m86g("Panel opacity", "Непрозрачность панели"), "inventoryOpacity", 0, 100, new RunnableC0012A(zhenyaFunctions6, 24));
                zhenyaFunctions6.m123m0(linearLayout, ZhenyaFunctions.m86g("Keep world bright", "Не затемнять мир"), null, "inventoryNoDim", false, 0);
                String strM86g2 = ZhenyaFunctions.m86g("Done", "Готово");
                RunnableC0103r0 runnableC0103r0 = new RunnableC0103r0(dialog, 0);
                Button buttonM126o = zhenyaFunctions6.m126o(strM86g2);
                buttonM126o.setTextSize(13.5f);
                buttonM126o.setBackground(zhenyaFunctions6.m118k(-13949632, -11845776, 8));
                buttonM126o.setOnClickListener(new ViewOnClickListenerC0022F(runnableC0103r0, 0));
                LinearLayout.LayoutParams layoutParams = new LinearLayout.LayoutParams(-1, zhenyaFunctions6.m136z(38));
                layoutParams.topMargin = zhenyaFunctions6.m136z(4);
                layoutParams.bottomMargin = zhenyaFunctions6.m136z(2);
                linearLayout.addView(buttonM126o, layoutParams);
                dialog.setContentView(linearLayout);
                dialog.show();
                Window window = dialog.getWindow();
                if (window != null) {
                    window.setBackgroundDrawableResource(R.color.transparent);
                    window.setLayout(Math.min(zhenyaFunctions6.m136z(390), zhenyaFunctions6.f348b.getWidth() - zhenyaFunctions6.m136z(24)), -2);
                }
                break;
            case 13:
                WeakHashMap weakHashMap7 = ZhenyaFunctions.f312B0;
                ZhenyaFunctions zhenyaFunctions7 = this.f17b;
                zhenyaFunctions7.m115i();
                zhenyaFunctions7.m104S();
                break;
            case 14:
                this.f17b.f368l.m64t();
                break;
            case 15:
                WeakHashMap weakHashMap8 = ZhenyaFunctions.f312B0;
                ZhenyaFunctions zhenyaFunctions8 = this.f17b;
                zhenyaFunctions8.getClass();
                if (Build.VERSION.SDK_INT >= 30) {
                    boolean zIsExternalStorageManager = Environment.isExternalStorageManager();
                    Activity activity4 = zhenyaFunctions8.f346a;
                    if (zIsExternalStorageManager) {
                        str3 = "External storage access is enabled — select External in Settings → Profile";
                        str4 = "Доступ включён — выберите External в Настройки → Профиль";
                    } else {
                        try {
                            try {
                                activity4.startActivity(new Intent("android.settings.MANAGE_APP_ALL_FILES_ACCESS_PERMISSION", Uri.parse("package:" + activity4.getPackageName())).addFlags(268435456));
                            } catch (Throwable unused2) {
                                activity4.startActivity(new Intent("android.settings.MANAGE_ALL_FILES_ACCESS_PERMISSION").addFlags(268435456));
                                return;
                            }
                        } catch (Throwable unused3) {
                            str3 = "Cannot open storage settings on this phone";
                            str4 = "Не удалось открыть настройки хранилища";
                        }
                    }
                    Toast.makeText(activity4, ZhenyaFunctions.m86g(str3, str4), 1).show();
                    break;
                }
                break;
            case 16:
                WeakHashMap weakHashMap9 = ZhenyaFunctions.f312B0;
                this.f17b.m102Q("zhenya.options.export");
                break;
            case 17:
                WeakHashMap weakHashMap10 = ZhenyaFunctions.f312B0;
                this.f17b.m102Q("zhenya.options.import");
                break;
            case 18:
                Activity activity5 = this.f17b.f346a;
                try {
                    activity5.startActivity(new Intent().setClassName(AbstractC0069c.m156h(activity5).getPackageName(), "com.zhenyaclient.client.ZhenyaImportActivity").putExtra("zhenya.pick", true).addFlags(268435456));
                } catch (Exception e) {
                    Log.w("ZhenyaClient", "Import picker unavailable", e);
                    Toast.makeText(activity5, ZhenyaFunctions.m86g("Import is unavailable", "Импорт недоступен"), 1).show();
                    return;
                }
                break;
            case 19:
                WeakHashMap weakHashMap11 = ZhenyaFunctions.f312B0;
                ZhenyaFunctions zhenyaFunctions9 = this.f17b;
                zhenyaFunctions9.getClass();
                new Thread(new RunnableC0012A(zhenyaFunctions9, 22), "client-save-log").start();
                break;
            case 20:
                WeakHashMap weakHashMap12 = ZhenyaFunctions.f312B0;
                ZhenyaFunctions zhenyaFunctions10 = this.f17b;
                zhenyaFunctions10.getClass();
                new Thread(new RunnableC0012A(zhenyaFunctions10, 23), "client-diagnostics").start();
                break;
            case 21:
                ZhenyaFunctions zhenyaFunctions11 = this.f17b;
                if (!zhenyaFunctions11.f352d.getBoolean("vsync", true)) {
                    ZhenyaFunctions.m87g0(zhenyaFunctions11.f346a, null, ZhenyaFunctions.m86g("Without VSync the phone heats up more, and after a while FPS can drop. We recommend playing with VSync on.", "Без вертикальной синхронизации телефон сильнее греется, и через какое-то время FPS может упасть. Советуем играть с ней."), true, "OK", null, null, null, null, null, null);
                }
                break;
            case 22:
                final ZhenyaFunctions zhenyaFunctions12 = this.f17b;
                Activity activity6 = zhenyaFunctions12.f346a;
                final String strM203f2 = AbstractC0078f.m203f(activity6, zhenyaFunctions12.m135y(activity6));
                final int i3 = 1;
                zhenyaFunctions12.f354e.post(new Runnable() { // from class: com.zhenyaclient.client.y
                    @Override // java.lang.Runnable
                    public final void run() {
                        String str6 = strM203f2;
                        ZhenyaFunctions zhenyaFunctions13 = zhenyaFunctions12;
                        switch (i3) {
                            case 0:
                                WeakHashMap weakHashMap13 = ZhenyaFunctions.f312B0;
                                zhenyaFunctions13.getClass();
                                C0080g c0080g = AbstractC0078f.f477a;
                                Activity activity7 = zhenyaFunctions13.f346a;
                                ClipboardManager clipboardManager = (ClipboardManager) activity7.getSystemService("clipboard");
                                if (clipboardManager != null) {
                                    clipboardManager.setPrimaryClip(ClipData.newPlainText("ZhenyaClient diagnostics", str6));
                                }
                                Toast.makeText(activity7, ZhenyaFunctions.m86g("Diagnostics copied", "Диагностика скопирована"), 0).show();
                                break;
                            default:
                                ZhenyaFunctions.m78b(zhenyaFunctions13, str6);
                                break;
                        }
                    }
                });
                break;
            case 23:
                final ZhenyaFunctions zhenyaFunctions13 = this.f17b;
                final String strM135y = zhenyaFunctions13.m135y(zhenyaFunctions13.f346a);
                final int i4 = 0;
                zhenyaFunctions13.f354e.post(new Runnable() { // from class: com.zhenyaclient.client.y
                    @Override // java.lang.Runnable
                    public final void run() {
                        String str6 = strM135y;
                        ZhenyaFunctions zhenyaFunctions14 = zhenyaFunctions13;
                        switch (i4) {
                            case 0:
                                WeakHashMap weakHashMap13 = ZhenyaFunctions.f312B0;
                                zhenyaFunctions14.getClass();
                                C0080g c0080g = AbstractC0078f.f477a;
                                Activity activity7 = zhenyaFunctions14.f346a;
                                ClipboardManager clipboardManager = (ClipboardManager) activity7.getSystemService("clipboard");
                                if (clipboardManager != null) {
                                    clipboardManager.setPrimaryClip(ClipData.newPlainText("ZhenyaClient diagnostics", str6));
                                }
                                Toast.makeText(activity7, ZhenyaFunctions.m86g("Diagnostics copied", "Диагностика скопирована"), 0).show();
                                break;
                            default:
                                ZhenyaFunctions.m78b(zhenyaFunctions14, str6);
                                break;
                        }
                    }
                });
                break;
            case 24:
                WeakHashMap weakHashMap13 = ZhenyaFunctions.f312B0;
                this.f17b.m115i();
                break;
            case 25:
                final ZhenyaFunctions zhenyaFunctions14 = this.f17b;
                SharedPreferences sharedPreferences2 = zhenyaFunctions14.f352d;
                boolean z = sharedPreferences2.getBoolean("crashReports", false);
                Activity activity7 = zhenyaFunctions14.f346a;
                if (z) {
                    C0080g c0080g = AbstractC0078f.f477a;
                    File[] fileArrListFiles = new File(activity7.getFilesDir(), "crash-queue").listFiles();
                    if (fileArrListFiles != null) {
                        Arrays.sort(fileArrListFiles, new C0075e());
                        for (File file : fileArrListFiles) {
                            try {
                                if (System.currentTimeMillis() - Long.parseLong(file.getName().replace(".json", "")) <= 604800000 && file.length() <= 1048576 && !AbstractC0078f.m200c(Files.readAllBytes(file.toPath()))) {
                                }
                                file.delete();
                            } catch (Exception unused4) {
                                file.delete();
                            }
                        }
                    }
                }
                long j = sharedPreferences2.getLong("crashSeen", 0L);
                if (j == 0) {
                    sharedPreferences2.edit().putLong("crashSeen", System.currentTimeMillis()).apply();
                    break;
                } else {
                    C0080g c0080g2 = AbstractC0078f.f477a;
                    if (Build.VERSION.SDK_INT < 30) {
                        jArr = null;
                    } else {
                        try {
                            Iterator it = ((ActivityManager) activity7.getSystemService(ActivityManager.class)).getHistoricalProcessExitReasons(null, 0, 8).iterator();
                            while (true) {
                                if (it.hasNext()) {
                                    ApplicationExitInfo applicationExitInfoM182c = AbstractC0072d.m182c(it.next());
                                    if (applicationExitInfoM182c.getTimestamp() > j) {
                                        int reason = applicationExitInfoM182c.getReason();
                                        String processName = applicationExitInfoM182c.getProcessName();
                                        int status = applicationExitInfoM182c.getStatus();
                                        boolean z2 = reason == 2 && (status == 4 || status == 6 || status == 7 || status == 8 || status == 11);
                                        if ((reason == 4 || reason == 5 || reason == 6 || z2) && processName != null && processName.endsWith(":guest")) {
                                            jArr = new long[]{applicationExitInfoM182c.getTimestamp(), reason};
                                        }
                                    }
                                }
                                jArr = null;
                            }
                        } catch (Exception unused5) {
                        }
                    }
                    if (jArr != null) {
                        sharedPreferences2.edit().putLong("crashSeen", jArr[0]).apply();
                        final boolean z3 = jArr[1] == 6;
                        if (sharedPreferences2.getBoolean("crashReports", false)) {
                            String strM135y2 = zhenyaFunctions14.m135y(activity7);
                            try {
                                File file2 = new File(activity7.getFilesDir(), "zhenya-host");
                                StringBuilder sb = new StringBuilder();
                                sb.append(strM135y2);
                                sb.append("\n\n===== How earlier runs ended =====\n");
                                String strM198a = AbstractC0078f.m198a(activity7);
                                if (strM198a == null) {
                                    strM198a = "";
                                } else if (strM198a.length() > 49152) {
                                    strM198a = strM198a.substring(0, 49152);
                                }
                                sb.append(strM198a);
                                sb.append("\n===== Crash buffer =====\n");
                                String strM202e = AbstractC0078f.m202e("logcat", "-d", "-b", "crash", "-v", "time");
                                if (strM202e == null) {
                                    strM202e = "";
                                } else if (strM202e.length() > 98304) {
                                    strM202e = strM202e.substring(0, 98304);
                                }
                                sb.append(strM202e);
                                sb.append("\n===== Native crash note =====\n");
                                sb.append(AbstractC0078f.m199b(activity7));
                                sb.append("\n===== ZhenyaRuntime log, crashed start =====\n");
                                sb.append(AbstractC0078f.m205h(new File(file2, "runtime-previous.log"), 262144));
                                String string = sb.toString();
                                if (string != null && !string.isEmpty()) {
                                    strReplaceAll = string.replaceAll("\\b\\d{1,3}\\.\\d{1,3}\\.\\d{1,3}\\.\\d{1,3}\\b", "x.x.x.x").replaceAll("\\b([0-9a-fA-F]{1,4}:){4,7}[0-9a-fA-F]{1,4}\\b", "x:x:x:x").replaceAll("(?<![\\w:])(?:[0-9a-fA-F]{1,4}:){2,6}:[0-9a-fA-F:]*(?![\\w:])", "x:x:x:x").replaceAll("(?<![\\w:])(?:fe[89ab][0-9a-fA-F]|2[0-9a-fA-F]{3}|fd[0-9a-fA-F]{2}|fc[0-9a-fA-F]{2})::[0-9a-fA-F:]*(?![\\w:])", "x:x:x:x").replaceAll("(?<![\\w:])::(?:ffff:)?(?:[0-9a-fA-F]{1,4}(?::[0-9a-fA-F]{1,4})*|x\\.x\\.x\\.x)(?![\\w:])", "x:x:x:x");
                                }
                                JSONObject jSONObject = new JSONObject();
                                jSONObject.put("schema", 1).put("client", "1.73").put("build", 173).put("mode", NativeFeatures.m239c()).put("kind", z3 ? "anr" : "crash").put("device", Build.MANUFACTURER + " " + Build.MODEL + " / " + Build.HARDWARE).put("android", Build.VERSION.SDK_INT).put("report", strReplaceAll);
                                byte[] bytes = jSONObject.toString().getBytes(StandardCharsets.UTF_8);
                                if (AbstractC0078f.m200c(bytes)) {
                                    i = 0;
                                } else {
                                    AbstractC0078f.m201d(activity7, bytes);
                                    i = 1;
                                }
                            } catch (Exception e2) {
                                Log.w("ZhenyaClient", "Crash report not built", e2);
                                i = -1;
                            }
                        } else {
                            i = -1;
                        }
                        zhenyaFunctions14.f354e.post(new Runnable() { // from class: com.zhenyaclient.client.D
                            @Override // java.lang.Runnable
                            public final void run() {
                                String str6;
                                String str7;
                                String str8;
                                String str9;
                                ZhenyaFunctions zhenyaFunctions15 = zhenyaFunctions14;
                                if (zhenyaFunctions15.f323D) {
                                    return;
                                }
                                Activity activity8 = zhenyaFunctions15.f346a;
                                if (activity8.isFinishing()) {
                                    return;
                                }
                                int i5 = i;
                                if (i5 == 0) {
                                    str8 = "The last game session crashed. A report was sent to the developer.";
                                    str9 = "Прошлая игра завершилась вылетом. Отчёт отправлен разработчику.";
                                } else {
                                    if (i5 != 1) {
                                        String strM86g3 = ZhenyaFunctions.m86g("Crash diagnostics", "Диагностика вылета");
                                        if (z3) {
                                            str6 = "The last game session stopped responding. Save a log for the developer? It goes to Downloads.";
                                            str7 = "Прошлая игра зависла. Сохранить лог для разработчика? Он появится в Загрузках.";
                                        } else {
                                            str6 = "The last game session crashed. Save a log for the developer? It goes to Downloads.";
                                            str7 = "Прошлая игра завершилась вылетом. Сохранить лог для разработчика? Он появится в Загрузках.";
                                        }
                                        String strM86g4 = ZhenyaFunctions.m86g(str6, str7);
                                        ZhenyaFunctions.m87g0(zhenyaFunctions15.f346a, strM86g3, strM86g4, true, ZhenyaFunctions.m86g("Save log", "Сохранить лог"), new RunnableC0012A(zhenyaFunctions15, 5), null, null, ZhenyaFunctions.m86g("Not now", "Не сейчас"), null, null);
                                        return;
                                    }
                                    str8 = "The last game session crashed. The report will be sent when the connection works.";
                                    str9 = "Прошлая игра завершилась вылетом. Отчёт отправится, когда заработает интернет.";
                                }
                                Toast.makeText(activity8, ZhenyaFunctions.m86g(str8, str9), 1).show();
                            }
                        });
                        break;
                    }
                }
                break;
            default:
                WeakHashMap weakHashMap14 = ZhenyaFunctions.f312B0;
                this.f17b.m100M();
                break;
        }
    }
}
