package org.apache.james.mime4j.field;

import org.apache.james.mime4j.util.ByteSequence;

/* JADX INFO: loaded from: C:\Users\Swc\Documents\ZenyaPe\work\base\classes.dex */
public interface FieldParser {
    ParsedField parse(String str, String str2, ByteSequence byteSequence);
}
