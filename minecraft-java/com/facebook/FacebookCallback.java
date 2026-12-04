package com.facebook;

/* JADX INFO: loaded from: C:\Users\Swc\Documents\ZenyaPe\work\base\classes.dex */
public interface FacebookCallback<RESULT> {
    void onCancel();

    void onError(FacebookException facebookException);

    void onSuccess(RESULT result);
}
