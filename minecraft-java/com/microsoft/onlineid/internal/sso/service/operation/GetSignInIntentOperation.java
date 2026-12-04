package com.microsoft.onlineid.internal.sso.service.operation;

import android.content.Context;
import android.content.Intent;
import android.os.Bundle;
import com.microsoft.onlineid.SignInOptions;
import com.microsoft.onlineid.internal.sso.BundleMarshaller;
import com.microsoft.onlineid.internal.sts.TicketManager;
import com.microsoft.onlineid.sts.AuthenticatorAccountManager;
import com.microsoft.onlineid.ui.AddAccountActivity;

/* JADX INFO: loaded from: C:\Users\Swc\Documents\ZenyaPe\work\base\classes.dex */
public class GetSignInIntentOperation extends ServiceOperation {
    public GetSignInIntentOperation(Context applicationContext, Bundle params, AuthenticatorAccountManager accountManager, TicketManager ticketManager) {
        super(applicationContext, params, accountManager, ticketManager);
    }

    @Override // com.microsoft.onlineid.internal.sso.service.operation.ServiceOperation
    public Bundle call() {
        SignInOptions options = new SignInOptions(getParameters());
        String membernameType = getParameters().getString(BundleMarshaller.PreferredMembernameTypeKey);
        String cobrandingId = getParameters().getString(BundleMarshaller.CobrandingIdKey);
        boolean webTelemetryRequested = getParameters().getBoolean(BundleMarshaller.WebFlowTelemetryRequestedKey);
        Intent signInIntent = AddAccountActivity.getSignInIntent(getContext(), options, membernameType, cobrandingId, webTelemetryRequested, getCallingPackage(), getCallerStateBundle());
        return BundleMarshaller.pendingIntentToBundle(getPendingIntentBuilder(signInIntent).setContext(getContext()).buildActivity());
    }
}
