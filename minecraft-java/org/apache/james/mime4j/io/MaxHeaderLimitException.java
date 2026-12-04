package org.apache.james.mime4j.io;

import org.apache.james.mime4j.MimeException;

/* JADX INFO: loaded from: C:\Users\Swc\Documents\ZenyaPe\work\base\classes.dex */
public class MaxHeaderLimitException extends MimeException {
    private static final long serialVersionUID = 2154269045186186769L;

    public MaxHeaderLimitException(String message) {
        super(message);
    }
}
