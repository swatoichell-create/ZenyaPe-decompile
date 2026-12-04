/*
 * ZhenyaClient 1.1.5 — читаемая копия декомпилированного кода.
 * Было: com.zhenyaclient.client.ZhenyaImportActivity
 * Стало: com.zhenyaclient.client.ZhenyaImportActivity
 * Назначение: Activity импорта файлов из внешних приложений — имя из манифеста
 * Поведение не менялось, изменены только имена и оформление.
 */
package com.zhenyaclient.client;

import android.app.Activity;
import android.content.ActivityNotFoundException;
import android.content.Intent;
import android.database.Cursor;
import android.net.Uri;
import android.os.Bundle;
import android.os.Parcelable;
import android.util.Log;
import android.widget.Toast;
import java.io.ByteArrayOutputStream;
import java.io.File;
import java.io.FileOutputStream;
import java.io.IOException;
import java.io.InputStream;
import java.io.OutputStream;
import java.nio.charset.StandardCharsets;
import java.nio.file.Files;
import java.nio.file.OpenOption;
import java.nio.file.StandardCopyOption;
import java.util.Locale;

public final class ZhenyaImportActivity extends Activity {

    public static volatile File f398a;

    public final File m137a(Uri uri) {
        String string;
        if ("content".equals(uri.getScheme())) {
            try {
                Cursor cursorQuery = getContentResolver().query(uri, new String[]{"_display_name"}, null, null, null);
                if (cursorQuery != null) {
                    try {
                        if (!cursorQuery.moveToFirst() || cursorQuery.isNull(0)) {
                            string = null;
                        } else {
                            string = cursorQuery.getString(0);
                        }
                    } catch (Throwable th) {
                        try {
                            cursorQuery.close();
                        } catch (Throwable th2) {
                            th.addSuppressed(th2);
                        }
                        throw th;
                    }
                } else {
                    string = null;
                }
                if (cursorQuery != null) {
                    try {
                        cursorQuery.close();
                    } catch (RuntimeException unused) {
                    }
                }
            } catch (RuntimeException unused2) {
                string = null;
            }
        } else {
            string = null;
        }
        if (string == null || string.isEmpty()) {
            string = uri.getLastPathSegment();
        }
        if (string == null || string.isEmpty()) {
            string = "import";
        }
        int iLastIndexOf = string.lastIndexOf(47);
        if (iLastIndexOf >= 0) {
            string = string.substring(iLastIndexOf + 1);
        }
        String lowerCase = string.toLowerCase(Locale.ROOT);
        String strSubstring = lowerCase.contains(".") ? lowerCase.substring(lowerCase.lastIndexOf(46) + 1) : "";
        if (!strSubstring.equals("mcpack") && !strSubstring.equals("mcaddon") && !strSubstring.equals("mcworld") && !strSubstring.equals("mctemplate")) {
            return null;
        }
        String strReplaceAll = string.replaceAll("[^A-Za-z0-9._ ()\\-]", "_");
        if (strReplaceAll.startsWith(".")) {
            strReplaceAll = "import".concat(strReplaceAll);
        }
        File file = new File(getCacheDir(), "zhenya-import");
        if (!file.isDirectory() && !file.mkdirs()) {
            throw new IOException("Cannot create import folder");
        }
        File file2 = new File(file, strReplaceAll);
        File file3 = new File(file, strReplaceAll + ".part");
        try {
            InputStream inputStreamOpenInputStream = getContentResolver().openInputStream(uri);
            try {
                FileOutputStream fileOutputStream = new FileOutputStream(file3);
                try {
                    if (inputStreamOpenInputStream == null) {
                        throw new IOException("No input stream");
                    }
                    byte[] bArr = new byte[65536];
                    long j = 0;
                    while (true) {
                        int i = inputStreamOpenInputStream.read(bArr);
                        if (i <= 0) {
                            fileOutputStream.close();
                            inputStreamOpenInputStream.close();
                            if (j < 22) {
                                file3.delete();
                                return null;
                            }
                            if (file2.exists()) {
                                file2.delete();
                            }
                            if (!file3.renameTo(file2)) {
                                throw new IOException("Cannot finish the copy");
                            }
                            Log.i("ZhenyaClient", "Import copied " + file2.getName() + " bytes=" + j);
                            return IntegrityChecks.m164p(this, file2);
                        }
                        j += (long) i;
                        if (j > 1073741824) {
                            throw new IOException("File is larger than 1 GB");
                        }
                        fileOutputStream.write(bArr, 0, i);
                    }
                } catch (Throwable th3) {
                    try {
                        fileOutputStream.close();
                    } catch (Throwable th4) {
                        th3.addSuppressed(th4);
                    }
                    throw th3;
                }
            } catch (Throwable th5) {
                if (inputStreamOpenInputStream != null) {
                    try {
                        inputStreamOpenInputStream.close();
                    } catch (Throwable th6) {
                        th5.addSuppressed(th6);
                    }
                }
                throw th5;
            }
        } catch (Exception e) {
            file3.delete();
            throw e;
        }
    }

    @Override
    public final void onActivityResult(int i, int i2, Intent intent) {
        String strM85f;
        String strM85f2 = null;
        data = null;
        Uri data = null;
        if (i != 22 && i != 23) {
            if (i != 21) {
                return;
            }
            if (i2 == -1 && intent != null) {
                data = intent.getData();
            }
            if (data == null) {
                finish();
                return;
            } else {
                new Thread(new PaletteTask(this, data, 4), "zhenya-import").start();
                return;
            }
        }
        Uri data2 = (i2 != -1 || intent == null) ? null : intent.getData();
        if (data2 == null) {
            finish();
            return;
        }
        if (i == 22) {
            try {
                OutputStream outputStreamOpenOutputStream = getContentResolver().openOutputStream(data2, "wt");
                try {
                    if (outputStreamOpenOutputStream == null) {
                        throw new IOException("No output stream");
                    }
                    outputStreamOpenOutputStream.write(Files.readAllBytes(new File(getDataDir(), "games/com.mojang/minecraftpe/options.txt").toPath()));
                    strM85f = ZhenyaFunctions.m85f(this, "options.txt saved", "options.txt сохранён");
                    outputStreamOpenOutputStream.close();
                    Toast.makeText(this, strM85f, 1).show();
                    finish();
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
            } catch (Exception e) {
                Log.w("ZhenyaClient", "options.txt export failed", e);
                strM85f = ZhenyaFunctions.m85f(this, "Cannot save options.txt", "Не удалось сохранить options.txt");
            }
        } else {
            try {
                InputStream inputStreamOpenInputStream = getContentResolver().openInputStream(data2);
                try {
                    if (inputStreamOpenInputStream == null) {
                        throw new IOException("No input stream");
                    }
                    ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream();
                    byte[] bArr = new byte[8192];
                    while (true) {
                        int i3 = inputStreamOpenInputStream.read(bArr);
                        if (i3 <= 0) {
                            byte[] byteArray = byteArrayOutputStream.toByteArray();
                            inputStreamOpenInputStream.close();
                            String str = new String(byteArray, StandardCharsets.UTF_8);
                            int i4 = 0;
                            int i5 = 0;
                            for (String str2 : str.split("\n")) {
                                if (!str2.trim().isEmpty()) {
                                    i4++;
                                    if (str2.indexOf(58) > 0 && str2.indexOf(0) < 0) {
                                        i5++;
                                    }
                                }
                            }
                            if (i4 != 0 && i5 >= (i4 * 9) / 10 && str.indexOf(0) < 0) {
                                File file = new File(getDataDir(), "games/com.mojang/minecraftpe/options.txt");
                                File parentFile = file.getParentFile();
                                if (parentFile != null && !parentFile.isDirectory() && !parentFile.mkdirs()) {
                                    throw new IOException("no folder");
                                }
                                if (file.isFile()) {
                                    Files.copy(file.toPath(), new File(parentFile, "options.txt.bak").toPath(), StandardCopyOption.REPLACE_EXISTING);
                                }
                                File file2 = new File(parentFile, "options.txt.import");
                                Files.write(file2.toPath(), byteArray, new OpenOption[0]);
                                Files.move(file2.toPath(), file.toPath(), StandardCopyOption.REPLACE_EXISTING);
                                GameStorage.m223j(file);
                                Log.i("ZhenyaClient", "options.txt imported, " + i5 + " settings");
                                break;
                            }
                            strM85f2 = ZhenyaFunctions.m85f(this, "This is not an options.txt", "Это не options.txt");
                            break;
                        }
                        byteArrayOutputStream.write(bArr, 0, i3);
                        if (byteArrayOutputStream.size() > 262144) {
                            throw new IOException("too large");
                        }
                    }
                    if (strM85f2 != null) {
                        Toast.makeText(this, strM85f2, 1).show();
                    } else {
                        Toast.makeText(this, ZhenyaFunctions.m85f(this, "options.txt imported, restarting the game", "options.txt загружен, игра перезапускается"), 1).show();
                        Intent launchIntentForPackage = getPackageManager().getLaunchIntentForPackage(getPackageName());
                        if (launchIntentForPackage != null) {
                            startActivity(launchIntentForPackage.addFlags(268435456).putExtra("com.zhenyaclient.RESTART", true));
                        }
                    }
                    finish();
                } catch (Throwable th3) {
                    if (inputStreamOpenInputStream != null) {
                        try {
                            inputStreamOpenInputStream.close();
                        } catch (Throwable th4) {
                            th3.addSuppressed(th4);
                        }
                    }
                    throw th3;
                }
            } catch (Exception e2) {
                Log.w("ZhenyaClient", "options.txt import failed", e2);
                strM85f2 = ZhenyaFunctions.m85f(this, "Cannot read this file", "Не удалось прочитать файл");
            }
        }
    }

    @Override
    public final void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        if (bundle != null) {
            return;
        }
        Intent intent = getIntent();
        Uri data = null;
        if (intent != null) {
            if ("android.intent.action.VIEW".equals(intent.getAction())) {
                data = intent.getData();
            } else if ("android.intent.action.SEND".equals(intent.getAction())) {
                Parcelable parcelableExtra = intent.getParcelableExtra("android.intent.extra.STREAM");
                if (parcelableExtra instanceof Uri) {
                    data = (Uri) parcelableExtra;
                }
            }
        }
        if (data != null) {
            new Thread(new PaletteTask(this, data, 4), "zhenya-import").start();
            return;
        }
        if (intent != null) {
            try {
                if (intent.getBooleanExtra("zhenya.options.export", false)) {
                    startActivityForResult(new Intent("android.intent.action.CREATE_DOCUMENT").addCategory("android.intent.category.OPENABLE").setType("text/plain").putExtra("android.intent.extra.TITLE", "options.txt"), 22);
                    return;
                }
            } catch (ActivityNotFoundException unused) {
                Toast.makeText(this, ZhenyaFunctions.m85f(this, "No file picker on this phone", "На телефоне нет выбора файлов"), 1).show();
                finish();
                return;
            }
        }
        if (intent != null && intent.getBooleanExtra("zhenya.options.import", false)) {
            startActivityForResult(new Intent("android.intent.action.OPEN_DOCUMENT").addCategory("android.intent.category.OPENABLE").setType("*/*"), 23);
            return;
        }
        if (intent != null && intent.getBooleanExtra("zhenya.pick", false)) {
            try {
                startActivityForResult(new Intent("android.intent.action.OPEN_DOCUMENT").addCategory("android.intent.category.OPENABLE").setType("*/*"), 21);
                return;
            } catch (ActivityNotFoundException unused2) {
                Toast.makeText(this, ZhenyaFunctions.m85f(this, "No file picker on this phone", "На телефоне нет выбора файлов"), 1).show();
            }
        }
        finish();
    }
}
