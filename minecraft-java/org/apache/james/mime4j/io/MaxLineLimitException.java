package org.apache.james.mime4j.io;

import org.apache.james.mime4j.MimeIOException;

/* JADX INFO: loaded from: C:\Users\Swc\Documents\ZenyaPe\work\base\classes.dex */
public class MaxLineLimitException extends MimeIOException {
    private static final long serialVersionUID = 8039001187837730773L;

    public MaxLineLimitException(String message) {
        super(message);
    }
}
