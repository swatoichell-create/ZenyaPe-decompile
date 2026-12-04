package org.apache.james.mime4j.parser;

import org.apache.james.mime4j.util.ByteSequence;

/* JADX INFO: loaded from: C:\Users\Swc\Documents\ZenyaPe\work\base\classes.dex */
public interface Field {
    String getBody();

    String getName();

    ByteSequence getRaw();
}
