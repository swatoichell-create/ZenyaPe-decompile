package com.zhenyaclient.client;

/* JADX INFO: renamed from: com.zhenyaclient.client.g */
/* JADX INFO: loaded from: classes.dex */
public final class C0080g {

    /* JADX INFO: renamed from: a */
    public final long[] f481a = new long[128];

    /* JADX INFO: renamed from: b */
    public final long[] f482b = new long[128];

    /* JADX INFO: renamed from: c */
    public final long[] f483c = new long[128];

    /* JADX INFO: renamed from: d */
    public final boolean[] f484d = new boolean[128];

    /* JADX INFO: renamed from: e */
    public long f485e;

    /* JADX INFO: renamed from: f */
    public long f486f;

    /* JADX INFO: renamed from: g */
    public int f487g;

    /* JADX INFO: renamed from: h */
    public int f488h;

    /* JADX INFO: renamed from: i */
    public int f489i;

    /* JADX INFO: renamed from: j */
    public boolean f490j;

    /* JADX INFO: renamed from: a */
    public final synchronized String m207a() {
        StringBuilder sb;
        try {
            sb = new StringBuilder("Presentation-counter windows (elapsedRealtime milliseconds)\n");
            int i = 0;
            while (true) {
                int i2 = this.f489i;
                if (i < i2) {
                    int i3 = (((this.f488h - i2) + i) + 128) % 128;
                    sb.append("telemetry-frame start_ms=");
                    sb.append(this.f481a[i3]);
                    sb.append(" end_ms=");
                    sb.append(this.f482b[i3]);
                    sb.append(" frames=");
                    sb.append(this.f483c[i3]);
                    sb.append(" menu=");
                    sb.append(this.f484d[i3] ? 1 : 0);
                    sb.append('\n');
                    i++;
                }
            }
        } catch (Throwable th) {
            throw th;
        }
        return sb.toString();
    }
}
