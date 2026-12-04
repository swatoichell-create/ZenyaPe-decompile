/*
 * ZhenyaClient 1.1.5 — читаемая копия декомпилированного кода.
 * Было: com.zhenyaclient.client.RunnableC0096o
 * Стало: com.zhenyaclient.client.CatalogFetchTask
 * Назначение: Загрузка каталога обновлений по HTTPS
 * Поведение не менялось, изменены только имена и оформление.
 */
package com.zhenyaclient.client;

import android.os.Process;
import java.io.ByteArrayOutputStream;
import java.io.IOException;
import java.io.InputStream;
import java.net.HttpURLConnection;
import java.net.URL;
import java.util.WeakHashMap;
import org.json.JSONObject;

public final class CatalogFetchTask implements Runnable {

    public final int f539a;

    public CatalogFetchTask(int i) {
        this.f539a = i;
    }

    @Override
    public final void run() throws Throwable {
        String strSubstring;
        Throwable th;
        switch (this.f539a) {
            case 0:
                RangedDownloader.f588c = true;
                return;
            case 1:
                WeakHashMap weakHashMap = ZhenyaFunctions.f312B0;
                UpdateChannel.m175a(true);
                return;
            case 2:
                String[] strArr = {"https://downloads-eu.zhenyape.ru/android/catalog.json", "https://presence.zhenyape.ru/android/catalog.json"};
                boolean z = false;
                int i = 0;
                int iM177c = 0;
                String strOptString = "";
                String strOptString2 = strOptString;
                long jOptLong = 0;
                while (true) {
                    if (i < 2) {
                        String str = strArr[i];
                        HttpURLConnection httpURLConnection = null;
                        HttpURLConnection httpURLConnection2 = null;
                        try {
                            HttpURLConnection httpURLConnection3 = (HttpURLConnection) new URL(str).openConnection();
                            try {
                                try {
                                    httpURLConnection3.setConnectTimeout(5000);
                                    httpURLConnection3.setReadTimeout(5000);
                                    httpURLConnection3.setUseCaches(z);
                                    httpURLConnection3.setInstanceFollowRedirects(z);
                                    httpURLConnection3.setRequestProperty("Cache-Control", "no-cache");
                                    if (httpURLConnection3.getResponseCode() == 200 && str.equals(httpURLConnection3.getURL().toString())) {
                                        ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream();
                                        InputStream inputStream = httpURLConnection3.getInputStream();
                                        try {
                                            byte[] bArr = new byte[4096];
                                            int r3 = 0;
                                            while (true) {
                                                int i2 = inputStream.read(bArr);
                                                if (i2 > 0) {
                                                    try {
                                                        byteArrayOutputStream.write(bArr, r3, i2);
                                                        if (byteArrayOutputStream.size() > 16384) {
                                                            throw new IOException("Catalog too large");
                                                        }
                                                        r3 = 0;
                                                    } catch (Throwable th2) {
                                                        th = th2;
                                                        if (inputStream != null) {
                                                            try {
                                                                inputStream.close();
                                                            } catch (Throwable th3) {
                                                                th.addSuppressed(th3);
                                                            }
                                                            break;
                                                        }
                                                        throw th;
                                                    }
                                                } else {
                                                    inputStream.close();
                                                    JSONObject jSONObject = new JSONObject(byteArrayOutputStream.toString("UTF-8"));
                                                    if (UpdateChannel.m177c(jSONObject.opt("schema")) == 1) {
                                                        JSONObject jSONObjectOptJSONObject = jSONObject.optJSONObject("pe115");
                                                        iM177c = jSONObjectOptJSONObject == null ? 0 : UpdateChannel.m177c(jSONObjectOptJSONObject.opt("build"));
                                                        strOptString = jSONObjectOptJSONObject == null ? "" : jSONObjectOptJSONObject.optString("version", "");
                                                        strOptString2 = jSONObjectOptJSONObject == null ? "" : jSONObjectOptJSONObject.optString("sha256", "");
                                                        if (jSONObjectOptJSONObject == null) {
                                                            jOptLong = 0;
                                                        } else {
                                                            try {
                                                                jOptLong = jSONObjectOptJSONObject.optLong("size", 0L);
                                                            } catch (Exception unused) {
                                                                httpURLConnection2 = httpURLConnection3;
                                                                if (httpURLConnection2 != null) {
                                                                    httpURLConnection2.disconnect();
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        } catch (Throwable th4) {
                                            th = th4;
                                        }
                                    }
                                    httpURLConnection3.disconnect();
                                } catch (Throwable th5) {
                                    th = th5;
                                    httpURLConnection = httpURLConnection3;
                                    if (httpURLConnection != null) {
                                        httpURLConnection.disconnect();
                                    }
                                    throw th;
                                }
                            } catch (Exception unused2) {
                            }
                        } catch (Exception unused3) {
                        } catch (Throwable th6) {
                            th = th6;
                        }
                        if (iM177c > 0) {
                            strSubstring = str.substring(0, str.indexOf("/android/"));
                        } else {
                            z = false;
                            i++;
                        }
                    } else {
                        strSubstring = "https://downloads-eu.zhenyape.ru";
                    }
                }
                final String str2 = strSubstring;
                final int i3 = iM177c;
                final String str3 = strOptString;
                final String str4 = strOptString2;
                final long j = jOptLong;
                UpdateChannel.f452e.post(new Runnable() {
                    @Override
                    public final void run() {
                        UpdateChannel.f458k = i3;
                        UpdateChannel.f449b = str3;
                        UpdateChannel.f448a = str2;
                        UpdateChannel.f450c = str4;
                        UpdateChannel.f451d = j;
                        UpdateChannel.f455h = true;
                        UpdateChannel.f453f = false;
                    }
                });
                return;
            default:
                Process.killProcess(Process.myPid());
                return;
        }
    }
}
