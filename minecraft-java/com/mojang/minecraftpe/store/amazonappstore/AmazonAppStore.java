package com.mojang.minecraftpe.store.amazonappstore;

import android.content.Context;
import com.amazon.device.iap.PurchasingListener;
import com.amazon.device.iap.PurchasingService;
import com.amazon.device.iap.model.FulfillmentResult;
import com.amazon.device.iap.model.ProductDataResponse;
import com.amazon.device.iap.model.PurchaseResponse;
import com.amazon.device.iap.model.PurchaseUpdatesResponse;
import com.amazon.device.iap.model.Receipt;
import com.amazon.device.iap.model.RequestId;
import com.amazon.device.iap.model.UserDataResponse;
import com.mojang.minecraftpe.store.Product;
import com.mojang.minecraftpe.store.Purchase;
import com.mojang.minecraftpe.store.Store;
import com.mojang.minecraftpe.store.StoreListener;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Map;
import java.util.Set;
import org.json.JSONException;
import org.json.JSONObject;

/* JADX INFO: loaded from: C:\Users\Swc\Documents\ZenyaPe\work\base\classes.dex */
public class AmazonAppStore implements Store {
    private boolean mForFireTV;
    private StoreListener mListener;
    private Map<RequestId, String> mProductIdRequestMapping = new HashMap();
    private final String subscriptionKey = ".subscription";
    private PurchasingListener mPurchasingListener = new PurchasingListener() { // from class: com.mojang.minecraftpe.store.amazonappstore.AmazonAppStore.1
        @Override // com.amazon.device.iap.PurchasingListener
        public void onUserDataResponse(UserDataResponse userDataResponse) {
        }

        @Override // com.amazon.device.iap.PurchasingListener
        public void onPurchaseUpdatesResponse(PurchaseUpdatesResponse purchaseUpdatesResponse) {
            if (purchaseUpdatesResponse.getRequestStatus() != PurchaseUpdatesResponse.RequestStatus.SUCCESSFUL) {
                AmazonAppStore.this.mListener.onQueryPurchasesFail();
                return;
            }
            ArrayList<Purchase> purchases = new ArrayList<>();
            String userId = purchaseUpdatesResponse.getUserData().getUserId();
            for (Receipt receipt : purchaseUpdatesResponse.getReceipts()) {
                purchases.add(new Purchase(receipt.getSku(), AmazonAppStore.this.createReceipt(userId, receipt.getReceiptId()), !receipt.isCanceled()));
            }
            AmazonAppStore.this.mListener.onQueryPurchasesSuccess((Purchase[]) purchases.toArray(new Purchase[0]));
        }

        @Override // com.amazon.device.iap.PurchasingListener
        public void onPurchaseResponse(PurchaseResponse purchaseResponse) {
            String productId = (String) AmazonAppStore.this.mProductIdRequestMapping.remove(purchaseResponse.getRequestId());
            if (purchaseResponse.getRequestStatus() == PurchaseResponse.RequestStatus.SUCCESSFUL) {
                AmazonAppStore.this.mListener.onPurchaseSuccessful(productId, AmazonAppStore.this.createReceipt(purchaseResponse));
            } else {
                AmazonAppStore.this.mListener.onPurchaseFailed(productId);
            }
        }

        @Override // com.amazon.device.iap.PurchasingListener
        public void onProductDataResponse(ProductDataResponse productDataResponse) {
            if (productDataResponse.getRequestStatus() != ProductDataResponse.RequestStatus.SUCCESSFUL) {
                AmazonAppStore.this.mListener.onQueryProductsFail();
                return;
            }
            ArrayList<Product> products = new ArrayList<>();
            Set<String> unavailableSkus = productDataResponse.getUnavailableSkus();
            Map<String, com.amazon.device.iap.model.Product> productDataMap = productDataResponse.getProductData();
            for (String productKey : productDataMap.keySet()) {
                if (!unavailableSkus.contains(productKey)) {
                    com.amazon.device.iap.model.Product productEntry = productDataMap.get(productKey);
                    String skuStr = productEntry.getSku() != null ? productEntry.getSku().replace(".child", "") : "";
                    String priceStr = productEntry.getPrice() != null ? productEntry.getPrice() : "";
                    products.add(new Product(skuStr, priceStr));
                }
            }
            AmazonAppStore.this.mListener.onQueryProductsSuccess((Product[]) products.toArray(new Product[0]));
        }
    };

    public AmazonAppStore(Context context, StoreListener listener, boolean forFireTV) {
        this.mListener = listener;
        this.mForFireTV = forFireTV;
        PurchasingService.registerListener(context, this.mPurchasingListener);
        listener.onStoreInitialized(true);
    }

    @Override // com.mojang.minecraftpe.store.Store
    public String getStoreId() {
        return "android.amazonappstore";
    }

    @Override // com.mojang.minecraftpe.store.Store
    public String getProductSkuPrefix() {
        return this.mForFireTV ? "firetv." : "";
    }

    @Override // com.mojang.minecraftpe.store.Store
    public String getRealmsSkuPrefix() {
        return this.mForFireTV ? "firetv." : "";
    }

    @Override // com.mojang.minecraftpe.store.Store
    public void queryProducts(String[] productIds) {
        String[] finalProductIds = new String[productIds.length];
        for (int i = 0; i < productIds.length; i++) {
            if (productIds[i].indexOf(".subscription") != -1) {
                finalProductIds[i] = productIds[i] + ".child";
            } else {
                finalProductIds[i] = productIds[i];
            }
        }
        Set<String> skus = new HashSet<>(Arrays.asList(finalProductIds));
        PurchasingService.getProductData(skus);
    }

    @Override // com.mojang.minecraftpe.store.Store
    public void purchase(String productId, boolean isSubscription, String payload) {
        RequestId requestId = PurchasingService.purchase(productId);
        this.mProductIdRequestMapping.put(requestId, productId);
    }

    @Override // com.mojang.minecraftpe.store.Store
    public void acknowledgePurchase(String receipt, String productType) {
        try {
            JSONObject json = new JSONObject(receipt);
            String receiptId = json.getString("receiptId");
            PurchasingService.notifyFulfillment(receiptId, FulfillmentResult.FULFILLED);
        } catch (JSONException e) {
        }
    }

    @Override // com.mojang.minecraftpe.store.Store
    public void queryPurchases() {
        PurchasingService.getPurchaseUpdates(true);
    }

    @Override // com.mojang.minecraftpe.store.Store
    public void destructor() {
    }

    /* JADX INFO: Access modifiers changed from: private */
    public String createReceipt(String userId, String receiptId) {
        JSONObject json = new JSONObject();
        try {
            json.put("userId", userId);
            json.put("receiptId", receiptId);
            return json.toString();
        } catch (JSONException e) {
            throw new RuntimeException(e);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public String createReceipt(PurchaseResponse purchaseResponse) {
        String userId = purchaseResponse.getUserData().getUserId();
        String receiptId = purchaseResponse.getReceipt().getReceiptId();
        return createReceipt(userId, receiptId);
    }
}
