package org.apache.james.mime4j.message;

import java.io.IOException;
import java.io.InputStream;

/* JADX INFO: loaded from: C:\Users\Swc\Documents\ZenyaPe\work\base\classes.dex */
public abstract class BinaryBody extends SingleBody {
    public abstract InputStream getInputStream() throws IOException;

    protected BinaryBody() {
    }
}
