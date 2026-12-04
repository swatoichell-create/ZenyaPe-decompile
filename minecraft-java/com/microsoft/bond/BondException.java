package com.microsoft.bond;

import java.io.IOException;

/* JADX INFO: loaded from: C:\Users\Swc\Documents\ZenyaPe\work\base\classes.dex */
public class BondException extends RuntimeException {
    private static final long serialVersionUID = 1;

    public BondException(String msg) {
        super(msg);
    }

    public BondException(IOException innerException) {
        super(innerException);
    }
}
