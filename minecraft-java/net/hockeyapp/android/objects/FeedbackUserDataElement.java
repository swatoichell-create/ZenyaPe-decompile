package net.hockeyapp.android.objects;

/* JADX INFO: loaded from: C:\Users\Swc\Documents\ZenyaPe\work\base\classes.dex */
public enum FeedbackUserDataElement {
    DONT_SHOW(0),
    OPTIONAL(1),
    REQUIRED(2);

    private final int mValue;

    FeedbackUserDataElement(int value) {
        this.mValue = value;
    }

    public int getValue() {
        return this.mValue;
    }
}
