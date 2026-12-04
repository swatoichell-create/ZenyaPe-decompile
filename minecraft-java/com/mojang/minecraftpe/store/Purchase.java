package com.mojang.minecraftpe.store;

/* JADX INFO: loaded from: C:\Users\Swc\Documents\ZenyaPe\work\base\classes.dex */
public class Purchase {
    public String mProductId;
    public boolean mPurchaseActive;
    public String mReceipt;

    public Purchase(String productId, String receipt, boolean purchaseActive) {
        this.mProductId = productId;
        this.mReceipt = receipt;
        this.mPurchaseActive = purchaseActive;
    }
}
