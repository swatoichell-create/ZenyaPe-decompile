package com.zhenyaclient.client;

import android.os.SystemClock;
import java.io.BufferedReader;
import java.io.ByteArrayOutputStream;
import java.io.Closeable;
import java.io.IOException;
import java.io.InputStream;
import java.io.InputStreamReader;
import java.io.OutputStream;
import java.nio.charset.StandardCharsets;
import java.util.concurrent.TimeUnit;

/**
 * Runs assets/performance/xperia-5iii.sh through a root shell and reports its status lines.
 *
 * What was wrong in the decompiled version (see FIXES.md):
 *  - a two-second sleep sat inside the per-line loop: every line of script output cost
 *    two seconds, so a 10-line script took 20 s and the 5-second output window could
 *    never be respected;
 *  - the output was polled with BufferedReader.ready() and a busy outer while (true);
 *  - the nested try/finally spaghetti opened and closed streams several times, and the
 *    "duplicated" JADX blocks were two copies of the same logic.
 *
 * This version keeps the same contract (status callbacks via C0077e1.m197a, "tick\n" to
 * the script stdin once READY is seen) but reads output with a 20 ms backoff instead of
 * a 2 s sleep and closes every stream exactly once.
 */
public final class C0074d1 extends Thread {

    private static final long OUTPUT_WINDOW_MS = 5000L;
    private static final long EXIT_TIMEOUT_SECONDS = 10L;
    private static final long IDLE_BACKOFF_MS = 20L;

    public volatile boolean f464a;
    public volatile long f465b;
    public boolean f466c;
    public final C0077e1 f467d;

    public C0074d1(C0077e1 c0077e1, long j) {
        super("zhenya-xperia-cpu");
        this.f467d = c0077e1;
        this.f464a = true;
        this.f465b = j;
        setDaemon(true);
    }

    @Override
    public final void run() {
        android.os.Process.setThreadPriority(android.os.Process.THREAD_PRIORITY_BACKGROUND);
        InputStream asset = null;
        try {
            asset = this.f467d.f471a.getAssets().open("performance/xperia-5iii.sh");
            ByteArrayOutputStream script = new ByteArrayOutputStream();
            byte[] buffer = new byte[4096];
            int read;
            while ((read = asset.read(buffer)) != -1) {
                script.write(buffer, 0, read);
            }
            java.lang.Process process = AbstractC0090l.m222i(
                    new String(script.toByteArray(), StandardCharsets.UTF_8), true);
            if (process == null) {
                this.f467d.m197a("NO_ROOT");
                this.f464a = false;
                return;
            }
            this.f467d.m197a("STARTING");
            BufferedReader reader = new BufferedReader(
                    new InputStreamReader(process.getInputStream(), StandardCharsets.US_ASCII));
            OutputStream stdin = process.getOutputStream();
            try {
                pump(process, reader, stdin);
                if (process.waitFor(EXIT_TIMEOUT_SECONDS, TimeUnit.SECONDS)) {
                    drainRemaining(reader, stdin);
                }
                if ("STARTING".equals(this.f467d.f476f)) {
                    this.f467d.m197a(this.f466c ? "APPLIED" : "UNSUPPORTED");
                }
            } finally {
                closeQuietly(reader);
                closeQuietly(stdin);
                this.f464a = false;
            }
        } catch (IOException e) {
            if (this.f464a) {
                this.f467d.m197a("NO_ROOT");
            }
            this.f464a = false;
        } catch (InterruptedException e) {
            this.f464a = false;
        } finally {
            closeQuietly(asset);
        }
    }

    /** Reads output while the script is alive, up to OUTPUT_WINDOW_MS from start. */
    private void pump(java.lang.Process process, BufferedReader reader, OutputStream stdin)
            throws IOException, InterruptedException {
        long deadline = SystemClock.elapsedRealtime() + OUTPUT_WINDOW_MS;
        while (this.f464a && process.isAlive()) {
            if (reader.ready()) {
                String line = reader.readLine();
                if (line == null) {
                    return;
                }
                handle(line, stdin);
                continue;
            }
            if (SystemClock.elapsedRealtime() >= deadline) {
                return;
            }
            Thread.sleep(IDLE_BACKOFF_MS);
        }
    }

    /** Reads whatever the script wrote before it exited (ready() is true, alive() is false). */
    private void drainRemaining(BufferedReader reader, OutputStream stdin) throws IOException {
        String line;
        while ((line = reader.readLine()) != null) {
            handle(line, stdin);
        }
    }

    private void handle(String line, OutputStream stdin) throws IOException {
        switch (line) {
            case "READY":
                this.f466c = true;
                this.f467d.m197a(line);
                break;
            case "APPLIED":
            case "BUSY":
            case "IDLE":
            case "CONFLICT":
            case "RESTORED":
            case "RESTORE_FAILED":
            case "UNSUPPORTED":
            case "NO_ROOT":
                this.f467d.m197a(line);
                break;
            default:
                // ordinary progress lines from the script (e.g. governor writes)
                return;
        }
        if (this.f466c && this.f464a) {
            stdin.write(C0077e1.f470g);
            stdin.flush();
        }
    }

    private static void closeQuietly(Closeable closeable) {
        if (closeable != null) {
            try {
                closeable.close();
            } catch (IOException ignored) {
            }
        }
    }
}
