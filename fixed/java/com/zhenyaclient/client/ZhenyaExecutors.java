package com.zhenyaclient.client;

import java.util.concurrent.ExecutorService;
import java.util.concurrent.Executors;
import java.util.concurrent.ThreadFactory;

/**
 * Shared background pool for short client tasks (see FIXES.md).
 *
 * The decompiled client started a bare new Thread(...) in 31 places, e.g. one for
 * every saved log and one per diagnostics dump. That is a thread (and an 8 MB stack)
 * per event with no way to shut them down. Use io(...) for those one-shot tasks and
 * keep the daemon threads of the pool instead.
 */
public final class ZhenyaExecutors {

    private static final ExecutorService IO = Executors.newFixedThreadPool(2, new ThreadFactory() {
        @Override
        public Thread newThread(Runnable runnable) {
            Thread thread = new Thread(runnable, "zhenya-io");
            thread.setDaemon(true);
            return thread;
        }
    });

    private ZhenyaExecutors() {
    }

    public static void io(Runnable runnable) {
        IO.execute(runnable);
    }
}
