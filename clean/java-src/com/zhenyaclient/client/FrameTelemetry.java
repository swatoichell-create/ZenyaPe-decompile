/*
 * ZhenyaClient 1.1.5 — читаемая копия декомпилированного кода.
 * Было: com.zhenyaclient.client.C0080g
 * Стало: com.zhenyaclient.client.FrameTelemetry
 * Назначение: Счётчики кадров и запись телеметрии
 * Поведение не менялось, изменены только имена и оформление.
 */
package com.zhenyaclient.client;

public final class FrameTelemetry {

    public final long[] f481a = new long[128];

    public final long[] f482b = new long[128];

    public final long[] f483c = new long[128];

    public final boolean[] f484d = new boolean[128];

    public long f485e;

    public long f486f;

    public int f487g;

    public int f488h;

    public int f489i;

    public boolean f490j;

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
