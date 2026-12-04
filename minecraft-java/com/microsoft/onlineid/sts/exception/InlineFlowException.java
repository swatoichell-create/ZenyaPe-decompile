package com.microsoft.onlineid.sts.exception;

import com.microsoft.onlineid.exception.AuthenticationException;
import java.util.Locale;

/* JADX INFO: loaded from: C:\Users\Swc\Documents\ZenyaPe\work\base\classes.dex */
public class InlineFlowException extends AuthenticationException {
    private static final long serialVersionUID = 1;
    private final String _errorCode;
    private final String _errorUrl;
    private final String _extendedErrorString;

    public InlineFlowException(String message, String errorUrl, String errorCode, String extendedErrorString) {
        super(message);
        this._errorUrl = errorUrl;
        this._errorCode = errorCode;
        this._extendedErrorString = extendedErrorString;
    }

    public String getErrorUrl() {
        return this._errorUrl;
    }

    public String getErrorCode() {
        return this._errorCode;
    }

    public String getExtendedErrorString() {
        return this._extendedErrorString;
    }

    @Override // java.lang.Throwable
    public String toString() {
        return String.format(Locale.US, "Inline flow error to be resolved at '%s': %s (code = %s, extended = %s)", this._errorUrl, getMessage(), this._errorCode, this._extendedErrorString);
    }
}
