package com.mojang.minecraftpe.store;

/* JADX INFO: loaded from: C:\Users\Swc\Documents\ZenyaPe\work\base\classes.dex */
public interface Store {
    void acknowledgePurchase(String str, String str2);

    void destructor();

    String getProductSkuPrefix();

    String getRealmsSkuPrefix();

    String getStoreId();

    void purchase(String str, boolean z, String str2);

    void queryProducts(String[] strArr);

    void queryPurchases();
}
