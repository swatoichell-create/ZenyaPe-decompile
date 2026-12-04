package com.microsoft.onlineid.internal.sso.service.operation;

import android.content.Context;
import android.content.Intent;
import android.os.Bundle;
import com.microsoft.onlineid.SignUpOptions;
import com.microsoft.onlineid.internal.sso.BundleMarshaller;
import com.microsoft.onlineid.internal.sts.TicketManager;
import com.microsoft.onlineid.sts.AuthenticatorAccountManager;
import com.microsoft.onlineid.ui.AddAccountActivity;

/* JADX INFO: loaded from: C:\Users\Swc\Documents\ZenyaPe\work\base\classes.dex */
public class GetSignUpIntentOperation extends ServiceOperation {
    public GetSignUpIntentOperation(Context applicationContext, Bundle params, AuthenticatorAccountManager accountManager, TicketManager ticketManager) {
        super(applicationContext, params, accountManager, ticketManager);
    }

    @Override // com.microsoft.onlineid.internal.sso.service.operation.ServiceOperation
    public Bundle call() {
        SignUpOptions options = new SignUpOptions(getParameters());
        String membernameType = getParameters().getString(BundleMarshaller.PreferredMembernameTypeKey);
        String cobrandingId = getParameters().getString(BundleMarshaller.CobrandingIdKey);
        boolean webTelemetryRequested = getParameters().getBoolean(BundleMarshaller.WebFlowTelemetryRequestedKey);
        Intent signUpIntent = AddAccountActivity.getSignUpIntent(getContext(), options, membernameType, cobrandingId, webTelemetryRequested, getCallingPackage(), getCallerStateBundle());
        return BundleMarshaller.pendingIntentToBundle(getPendingIntentBuilder(signUpIntent).setContext(getContext()).buildActivity());
    }
}
