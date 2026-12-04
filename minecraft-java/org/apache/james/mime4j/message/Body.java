package org.apache.james.mime4j.message;

/* JADX INFO: loaded from: C:\Users\Swc\Documents\ZenyaPe\work\base\classes.dex */
public interface Body extends Disposable {
    Entity getParent();

    void setParent(Entity entity);
}
