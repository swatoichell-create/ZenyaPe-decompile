package org.apache.james.mime4j.storage;

import java.io.IOException;
import java.io.InputStream;

/* JADX INFO: loaded from: C:\Users\Swc\Documents\ZenyaPe\work\base\classes.dex */
public interface Storage {
    void delete();

    InputStream getInputStream() throws IOException;
}
