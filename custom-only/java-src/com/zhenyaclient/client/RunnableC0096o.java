package com.zhenyaclient.client;

import android.os.Process;
import java.io.ByteArrayOutputStream;
import java.io.IOException;
import java.io.InputStream;
import java.net.HttpURLConnection;
import java.net.URL;
import java.util.WeakHashMap;
import org.json.JSONObject;

/* JADX INFO: renamed from: com.zhenyaclient.client.o */
/* JADX INFO: loaded from: classes.dex */
public final /* synthetic */ class RunnableC0096o implements Runnable {

    /* JADX INFO: renamed from: a */
    public final /* synthetic */ int f539a;

    public /* synthetic */ RunnableC0096o(int i) {
        this.f539a = i;
    }

    /* JADX WARN: Code duplicated, block: B:50:0x00e9  */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r0v22, types: [java.io.ByteArrayOutputStream] */
    /* JADX WARN: Type inference failed for: r3v20 */
    /* JADX WARN: Type inference failed for: r3v21 */
    /* JADX WARN: Type inference failed for: r3v7, types: [int] */
    @Override // java.lang.Runnable
    public final void run() throws Throwable {
        String strSubstring;
        Throwable th;
        switch (this.f539a) {
            case 0:
                AbstractC0108u.f588c = true;
                return;
            case 1:
                WeakHashMap weakHashMap = ZhenyaFunctions.f312B0;
                AbstractC0071c1.m175a(true);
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
                                        ?? byteArrayOutputStream = new ByteArrayOutputStream();
                                        InputStream inputStream = httpURLConnection3.getInputStream();
                                        try {
                                            byte[] bArr = new byte[4096];
                                            ?? r3 = z;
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
                                                    if (AbstractC0071c1.m177c(jSONObject.opt("schema")) == 1) {
                                                        JSONObject jSONObjectOptJSONObject = jSONObject.optJSONObject("pe115");
                                                        iM177c = jSONObjectOptJSONObject == null ? 0 : AbstractC0071c1.m177c(jSONObjectOptJSONObject.opt("build"));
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
                AbstractC0071c1.f452e.post(new Runnable() { // from class: com.zhenyaclient.client.b1
                    @Override // java.lang.Runnable
                    public final void run() {
                        AbstractC0071c1.f458k = i3;
                        AbstractC0071c1.f449b = str3;
                        AbstractC0071c1.f448a = str2;
                        AbstractC0071c1.f450c = str4;
                        AbstractC0071c1.f451d = j;
                        AbstractC0071c1.f455h = true;
                        AbstractC0071c1.f453f = false;
                    }
                });
                return;
            default:
                Process.killProcess(Process.myPid());
                return;
        }
    }
}
