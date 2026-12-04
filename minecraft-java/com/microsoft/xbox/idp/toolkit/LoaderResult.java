package com.microsoft.xbox.idp.toolkit;

/* JADX INFO: loaded from: C:\Users\Swc\Documents\ZenyaPe\work\base\classes.dex */
public abstract class LoaderResult<T> {
    private final T data;
    private final HttpError error;

    public abstract boolean isReleased();

    public abstract void release();

    protected LoaderResult(T data, HttpError error) {
        this.data = data;
        this.error = error;
    }

    public T getData() {
        return this.data;
    }

    public HttpError getError() {
        return this.error;
    }

    public boolean hasData() {
        return this.data != null;
    }

    public boolean hasError() {
        return this.error != null;
    }
}
