package com.microsoft.xbox.idp.util;

import android.util.LruCache;
import com.microsoft.xbox.idp.toolkit.BitmapLoader;

/* JADX INFO: loaded from: C:\Users\Swc\Documents\ZenyaPe\work\base\classes.dex */
public class BitmapLoaderCache implements BitmapLoader.Cache {
    private final LruCache<Object, byte[]> cache;

    public BitmapLoaderCache(int numOfEntries) {
        this.cache = new LruCache<>(numOfEntries);
    }

    @Override // com.microsoft.xbox.idp.toolkit.BitmapLoader.Cache
    public byte[] get(Object key) {
        return this.cache.get(key);
    }

    @Override // com.microsoft.xbox.idp.toolkit.BitmapLoader.Cache
    public byte[] put(Object key, byte[] value) {
        return this.cache.put(key, value);
    }

    @Override // com.microsoft.xbox.idp.toolkit.BitmapLoader.Cache
    public byte[] remove(Object key) {
        return this.cache.remove(key);
    }

    @Override // com.microsoft.xbox.idp.toolkit.BitmapLoader.Cache
    public void clear() {
        this.cache.evictAll();
    }
}
