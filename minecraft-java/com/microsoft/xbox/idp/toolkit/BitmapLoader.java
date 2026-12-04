package com.microsoft.xbox.idp.toolkit;

import android.content.Context;
import android.graphics.Bitmap;
import android.graphics.BitmapFactory;
import android.util.Log;
import com.microsoft.xbox.idp.util.HttpCall;
import java.io.BufferedInputStream;
import java.io.ByteArrayOutputStream;
import java.io.IOException;
import java.io.InputStream;
import java.io.OutputStream;

/* JADX INFO: loaded from: C:\Users\Swc\Documents\ZenyaPe\work\base\classes.dex */
public class BitmapLoader extends WorkerLoader<Result> {
    private static final String TAG = BitmapLoader.class.getSimpleName();

    public interface Cache {
        void clear();

        byte[] get(Object obj);

        byte[] put(Object obj, byte[] bArr);

        byte[] remove(Object obj);
    }

    public BitmapLoader(Context context, HttpCall httpCall) {
        this(context, null, null, httpCall);
    }

    public BitmapLoader(Context context, Cache cache, Object resultKey, HttpCall httpCall) {
        super(context, new MyWorker(cache, resultKey, httpCall));
    }

    /* JADX INFO: Access modifiers changed from: protected */
    @Override // com.microsoft.xbox.idp.toolkit.WorkerLoader
    public boolean isDataReleased(Result result) {
        return result.isReleased();
    }

    /* JADX INFO: Access modifiers changed from: protected */
    @Override // com.microsoft.xbox.idp.toolkit.WorkerLoader
    public void releaseData(Result result) {
        result.release();
    }

    public static class Result extends LoaderResult<Bitmap> {
        protected Result(Bitmap data) {
            super(data, null);
        }

        protected Result(HttpError error) {
            super(null, error);
        }

        @Override // com.microsoft.xbox.idp.toolkit.LoaderResult
        public boolean isReleased() {
            return hasData() && getData().isRecycled();
        }

        @Override // com.microsoft.xbox.idp.toolkit.LoaderResult
        public void release() {
            if (hasData()) {
                getData().recycle();
            }
        }
    }

    private static class MyWorker implements WorkerLoader.Worker<Result> {
        static final /* synthetic */ boolean $assertionsDisabled;
        private final Cache cache;
        private final HttpCall httpCall;
        private final Object resultKey;

        static {
            $assertionsDisabled = !BitmapLoader.class.desiredAssertionStatus();
        }

        private MyWorker(Cache cache, Object resultKey, HttpCall httpCall) {
            if (!$assertionsDisabled && httpCall == null) {
                throw new AssertionError();
            }
            this.cache = cache;
            this.resultKey = resultKey;
            this.httpCall = httpCall;
        }

        /* JADX INFO: Access modifiers changed from: private */
        public boolean hasCache() {
            return (this.cache == null || this.resultKey == null) ? false : true;
        }

        @Override // com.microsoft.xbox.idp.toolkit.WorkerLoader.Worker
        public void start(final WorkerLoader.ResultListener<Result> listener) {
            final byte[] data;
            if (hasCache()) {
                synchronized (this.cache) {
                    data = this.cache.get(this.resultKey);
                }
                if (data != null) {
                    new Thread(new Runnable() { // from class: com.microsoft.xbox.idp.toolkit.BitmapLoader.MyWorker.1
                        @Override // java.lang.Runnable
                        public void run() {
                            listener.onResult(new Result(BitmapFactory.decodeByteArray(data, 0, data.length)));
                        }
                    }).start();
                    return;
                }
            }
            this.httpCall.getResponseAsync(new HttpCall.Callback() { // from class: com.microsoft.xbox.idp.toolkit.BitmapLoader.MyWorker.2
                @Override // com.microsoft.xbox.idp.util.HttpCall.Callback
                public void processResponse(InputStream stream) throws Exception {
                    ByteArrayOutputStream baos = new ByteArrayOutputStream();
                    try {
                        BufferedInputStream bis = new BufferedInputStream(stream);
                        try {
                            BitmapLoader.readStream(bis, baos);
                            byte[] data2 = baos.toByteArray();
                            if (MyWorker.this.hasCache()) {
                                synchronized (MyWorker.this.cache) {
                                    MyWorker.this.cache.put(MyWorker.this.resultKey, data2);
                                }
                            }
                            listener.onResult(new Result(BitmapFactory.decodeByteArray(data2, 0, data2.length)));
                            bis.close();
                            baos.close();
                        } catch (Throwable th) {
                            bis.close();
                            throw th;
                        }
                    } catch (Throwable th2) {
                        baos.close();
                        throw th2;
                    }
                }

                @Override // com.microsoft.xbox.idp.util.HttpCall.Callback
                public void processHttpError(int errorCode, int httpStatus, String errorMessage) {
                    Log.e(BitmapLoader.TAG, "errorCode: " + errorCode + ", httpStatus: " + httpStatus + ", errorMessage: " + errorMessage);
                    listener.onResult(new Result(new HttpError(errorCode, httpStatus, errorMessage)));
                }
            });
        }

        @Override // com.microsoft.xbox.idp.toolkit.WorkerLoader.Worker
        public void cancel() {
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static void readStream(InputStream from, OutputStream to) throws IOException {
        while (true) {
            int oneByte = from.read();
            if (oneByte != -1) {
                to.write(oneByte);
            } else {
                return;
            }
        }
    }
}
