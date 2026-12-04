package com.zhenyaclient.client;

import android.os.Process;
import android.os.SystemClock;
import java.io.BufferedReader;
import java.io.ByteArrayOutputStream;
import java.io.IOException;
import java.io.InputStream;
import java.io.InputStreamReader;
import java.io.OutputStream;
import java.nio.charset.Charset;
import java.nio.charset.StandardCharsets;
import java.util.concurrent.TimeUnit;

/* JADX INFO: renamed from: com.zhenyaclient.client.d1 */
/* JADX INFO: loaded from: classes.dex */
public final class C0074d1 extends Thread {

    /* JADX INFO: renamed from: a */
    public volatile boolean f464a;

    /* JADX INFO: renamed from: b */
    public volatile long f465b;

    /* JADX INFO: renamed from: c */
    public boolean f466c;

    /* JADX INFO: renamed from: d */
    public final /* synthetic */ C0077e1 f467d;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C0074d1(C0077e1 c0077e1, long j) {
        super("zhenya-xperia-cpu");
        this.f467d = c0077e1;
        this.f464a = true;
        this.f465b = j;
        setDaemon(true);
    }

    /* JADX WARN: Code duplicated, block: B:197:0x026a A[Catch: all -> 0x0064, TRY_LEAVE, TryCatch #4 {all -> 0x0064, blocks: (B:3:0x001c, B:194:0x0265, B:193:0x0262, B:15:0x005d, B:171:0x023b, B:195:0x0266, B:197:0x026a), top: B:211:0x001c }] */
    /* JADX WARN: Code duplicated, block: B:205:0x025c A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Code duplicated, block: B:261:? A[Catch: all -> 0x0064, IOException -> 0x0266, InterruptedException -> 0x026f, SYNTHETIC, TRY_LEAVE, TryCatch #4 {all -> 0x0064, blocks: (B:3:0x001c, B:194:0x0265, B:193:0x0262, B:15:0x005d, B:171:0x023b, B:195:0x0266, B:197:0x026a), top: B:211:0x001c }] */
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
    @Override // java.lang.Thread, java.lang.Runnable
    public final void run() {
        boolean z;
        InputStream inputStream;
        Throwable th;
        Throwable th2;
        Object obj;
        String line;
        String str;
        byte b;
        String line2;
        String str2;
        byte b2;
        String str3 = "RESTORE_FAILED";
        String str4 = "UNSUPPORTED";
        int i = -1;
        String str5 = "NO_ROOT";
        Process.setThreadPriority(10);
        try {
            try {
                try {
                    try {
                        InputStream inputStreamOpen = this.f467d.f471a.getAssets().open("performance/xperia-5iii.sh");
                        try {
                            ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream();
                            byte[] bArr = new byte[4096];
                            while (true) {
                                int i2 = inputStreamOpen.read(bArr);
                                if (i2 == i) {
                                    break;
                                }
                                try {
                                    byteArrayOutputStream.write(bArr, 0, i2);
                                    i = -1;
                                } catch (Throwable th3) {
                                    th = th3;
                                    inputStream = inputStreamOpen;
                                }
                                th = th3;
                                inputStream = inputStreamOpen;
                                if (inputStream == null) {
                                    throw th;
                                }
                                try {
                                    inputStream.close();
                                    throw th;
                                } catch (Throwable th4) {
                                    th.addSuppressed(th4);
                                    throw th;
                                }
                            }
                            Process processM222i = AbstractC0090l.m222i(new String(byteArrayOutputStream.toByteArray(), StandardCharsets.UTF_8), true);
                            if (processM222i == null) {
                                this.f467d.m197a("NO_ROOT");
                                inputStreamOpen.close();
                                this.f464a = false;
                                return;
                            }
                            this.f467d.m197a("STARTING");
                            InputStream inputStream2 = processM222i.getInputStream();
                            inputStream = inputStreamOpen;
                            try {
                                try {
                                    try {
                                        Charset charset = StandardCharsets.US_ASCII;
                                        BufferedReader bufferedReader = new BufferedReader(new InputStreamReader(inputStream2, charset));
                                        try {
                                            OutputStream outputStream = processM222i.getOutputStream();
                                            obj = charset;
                                            String str6 = str3;
                                            while (true) {
                                                try {
                                                    try {
                                                        if (this.f464a && processM222i.isAlive()) {
                                                            String str7 = str6;
                                                            String str8 = str4;
                                                            try {
                                                                if (SystemClock.elapsedRealtime() - this.f465b < 5000) {
                                                                    while (bufferedReader.ready() && (line2 = bufferedReader.readLine()) != null) {
                                                                        C0077e1 c0077e1 = this.f467d;
                                                                        switch (line2.hashCode()) {
                                                                            case -2093369835:
                                                                                str2 = str8;
                                                                                b2 = !line2.equals(str2) ? (byte) -1 : (byte) 0;
                                                                                break;
                                                                            case -119623890:
                                                                                if (!line2.equals(str7)) {
                                                                                    str2 = str8;
                                                                                } else {
                                                                                    str2 = str8;
                                                                                    b2 = 1;
                                                                                }
                                                                                break;
                                                                            case -75252643:
                                                                                if (!line2.equals("APPLIED")) {
                                                                                    str2 = str8;
                                                                                } else {
                                                                                    str2 = str8;
                                                                                    b2 = 2;
                                                                                }
                                                                                break;
                                                                            case 2050553:
                                                                                if (!line2.equals("BUSY")) {
                                                                                    str2 = str8;
                                                                                } else {
                                                                                    str2 = str8;
                                                                                    b2 = 3;
                                                                                }
                                                                                break;
                                                                            case 2242516:
                                                                                if (!line2.equals("IDLE")) {
                                                                                    str2 = str8;
                                                                                } else {
                                                                                    str2 = str8;
                                                                                    b2 = 4;
                                                                                }
                                                                                break;
                                                                            case 77848963:
                                                                                if (!line2.equals("READY")) {
                                                                                    str2 = str8;
                                                                                } else {
                                                                                    str2 = str8;
                                                                                    b2 = 5;
                                                                                }
                                                                                break;
                                                                            case 202578898:
                                                                                if (!line2.equals("CONFLICT")) {
                                                                                    str2 = str8;
                                                                                } else {
                                                                                    str2 = str8;
                                                                                    b2 = 6;
                                                                                }
                                                                                break;
                                                                            case 446001046:
                                                                                if (!line2.equals("RESTORED")) {
                                                                                    str2 = str8;
                                                                                } else {
                                                                                    str2 = str8;
                                                                                    b2 = 7;
                                                                                }
                                                                                break;
                                                                            default:
                                                                                str2 = str8;
                                                                                break;
                                                                        }
                                                                        switch (b2) {
                                                                            case 0:
                                                                            case 1:
                                                                            case 2:
                                                                            case 3:
                                                                            case 4:
                                                                            case 6:
                                                                            case 7:
                                                                                c0077e1.m197a(line2);
                                                                                str8 = str2;
                                                                                str5 = str5;
                                                                                break;
                                                                            case 5:
                                                                                try {
                                                                                    this.f466c = true;
                                                                                    c0077e1.m197a(line2);
                                                                                    str8 = str2;
                                                                                    str5 = str5;
                                                                                } catch (Throwable th5) {
                                                                                    th = th5;
                                                                                }
                                                                                break;
                                                                            default:
                                                                                str8 = str2;
                                                                                str5 = str5;
                                                                                break;
                                                                        }
                                                                    }
                                                                    str5 = str5;
                                                                    str4 = str8;
                                                                    if (this.f466c && this.f464a) {
                                                                        outputStream.write(C0077e1.f470g);
                                                                        outputStream.flush();
                                                                    }
                                                                    Thread.sleep(2000L);
                                                                    str6 = str7;
                                                                    str5 = str5;
                                                                    obj = str7;
                                                                } else {
                                                                    str4 = str8;
                                                                    obj = str7;
                                                                }
                                                            } catch (Throwable th6) {
                                                                th = th6;
                                                            }
                                                            Throwable th7 = th;
                                                            if (outputStream == null) {
                                                                throw th7;
                                                            }
                                                            try {
                                                                outputStream.close();
                                                                throw th7;
                                                            } catch (Throwable th8) {
                                                                th7.addSuppressed(th8);
                                                                throw th7;
                                                            }
                                                        }
                                                        obj = str6;
                                                    } catch (Throwable th9) {
                                                        th = th9;
                                                    }
                                                } catch (InterruptedException unused) {
                                                }
                                            }
                                            if (outputStream != null) {
                                                outputStream.close();
                                            }
                                        } catch (InterruptedException unused2) {
                                            str5 = "NO_ROOT";
                                            obj = "RESTORE_FAILED";
                                        } catch (Throwable th10) {
                                            th = th10;
                                            th2 = th;
                                            try {
                                                bufferedReader.close();
                                                throw th2;
                                            } catch (Throwable th11) {
                                                th2.addSuppressed(th11);
                                                throw th2;
                                            }
                                        }
                                        try {
                                            String str9 = str4;
                                            if (processM222i.waitFor(10L, TimeUnit.SECONDS)) {
                                                while (bufferedReader.ready() && (line = bufferedReader.readLine()) != null) {
                                                    C0077e1 c0077e2 = this.f467d;
                                                    switch (line.hashCode()) {
                                                        case -2093369835:
                                                            str = str9;
                                                            b = !line.equals(str) ? (byte) -1 : (byte) 0;
                                                            break;
                                                        case -119623890:
                                                            if (!line.equals(obj)) {
                                                                str = str9;
                                                            } else {
                                                                str = str9;
                                                                b = 1;
                                                            }
                                                            break;
                                                        case -75252643:
                                                            if (!line.equals("APPLIED")) {
                                                                str = str9;
                                                            } else {
                                                                str = str9;
                                                                b = 2;
                                                            }
                                                            break;
                                                        case 2050553:
                                                            if (!line.equals("BUSY")) {
                                                                str = str9;
                                                            } else {
                                                                str = str9;
                                                                b = 3;
                                                            }
                                                            break;
                                                        case 2242516:
                                                            if (!line.equals("IDLE")) {
                                                                str = str9;
                                                            } else {
                                                                str = str9;
                                                                b = 4;
                                                            }
                                                            break;
                                                        case 77848963:
                                                            if (!line.equals("READY")) {
                                                                str = str9;
                                                            } else {
                                                                str = str9;
                                                                b = 5;
                                                            }
                                                            break;
                                                        case 202578898:
                                                            if (!line.equals("CONFLICT")) {
                                                                str = str9;
                                                            } else {
                                                                str = str9;
                                                                b = 6;
                                                            }
                                                            break;
                                                        case 446001046:
                                                            if (!line.equals("RESTORED")) {
                                                                str = str9;
                                                            } else {
                                                                str = str9;
                                                                b = 7;
                                                            }
                                                            break;
                                                        default:
                                                            str = str9;
                                                            break;
                                                    }
                                                    switch (b) {
                                                        case 0:
                                                        case 1:
                                                        case 2:
                                                        case 3:
                                                        case 4:
                                                        case 6:
                                                        case 7:
                                                            c0077e2.m197a(line);
                                                            break;
                                                        case 5:
                                                            this.f466c = true;
                                                            c0077e2.m197a(line);
                                                            break;
                                                    }
                                                    str9 = str;
                                                }
                                            }
                                            try {
                                                bufferedReader.close();
                                                if ("STARTING".equals(this.f467d.f476f)) {
                                                    this.f467d.m197a(str5);
                                                }
                                                inputStream.close();
                                                z = false;
                                                this.f464a = z;
                                            } catch (Throwable th12) {
                                                th = th12;
                                                th = th;
                                                if (inputStream == null) {
                                                    throw th;
                                                }
                                                inputStream.close();
                                                throw th;
                                            }
                                        } catch (Throwable th13) {
                                            th2 = th13;
                                            bufferedReader.close();
                                            throw th2;
                                        }
                                    } catch (Throwable th14) {
                                        th = th14;
                                        th = th;
                                        if (inputStream == null) {
                                            throw th;
                                        }
                                        inputStream.close();
                                        throw th;
                                    }
                                } catch (Throwable th15) {
                                    th = th15;
                                }
                            } catch (Throwable th16) {
                                th = th16;
                            }
                        } catch (Throwable th17) {
                            th = th17;
                            inputStream = inputStreamOpen;
                        }
                    } catch (Throwable th18) {
                        this.f464a = false;
                        throw th18;
                    }
                } catch (IOException unused3) {
                    if (this.f464a) {
                        this.f467d.m197a("NO_ROOT");
                    }
                    z = false;
                }
            } catch (IOException unused4) {
                if (this.f464a) {
                    this.f467d.m197a("NO_ROOT");
                }
                z = false;
            }
        } catch (InterruptedException unused5) {
            z = false;
        }
    }
}
