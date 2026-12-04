package com.microsoft.bond;

/* JADX INFO: loaded from: C:\Users\Swc\Documents\ZenyaPe\work\base\classes.dex */
public interface BondMirror {
    BondMirror createInstance(StructDef structDef);

    Object getField(FieldDef fieldDef);

    SchemaDef getSchema();

    void setField(FieldDef fieldDef, Object obj);
}
