.class public final synthetic Lcom/zhenyaclient/client/y;
.super Ljava/lang/Object;
.source "SourceFile"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic a:I

.field public final synthetic b:Lcom/zhenyaclient/client/ZhenyaFunctions;

.field public final synthetic c:Ljava/lang/String;


# direct methods
.method public synthetic constructor <init>(Lcom/zhenyaclient/client/ZhenyaFunctions;Ljava/lang/String;I)V
    .locals 0

    iput p3, p0, Lcom/zhenyaclient/client/y;->a:I

    iput-object p1, p0, Lcom/zhenyaclient/client/y;->b:Lcom/zhenyaclient/client/ZhenyaFunctions;

    iput-object p2, p0, Lcom/zhenyaclient/client/y;->c:Ljava/lang/String;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 3

    iget-object v0, p0, Lcom/zhenyaclient/client/y;->c:Ljava/lang/String;

    iget-object v1, p0, Lcom/zhenyaclient/client/y;->b:Lcom/zhenyaclient/client/ZhenyaFunctions;

    iget p0, p0, Lcom/zhenyaclient/client/y;->a:I

    packed-switch p0, :pswitch_data_0

    invoke-static {v1, v0}, Lcom/zhenyaclient/client/ZhenyaFunctions;->b(Lcom/zhenyaclient/client/ZhenyaFunctions;Ljava/lang/String;)V

    return-void

    :pswitch_0
    sget-object p0, Lcom/zhenyaclient/client/ZhenyaFunctions;->B0:Ljava/util/WeakHashMap;

    invoke-virtual {v1}, Ljava/lang/Object;->getClass()Ljava/lang/Class;

    sget-object p0, Lcom/zhenyaclient/client/f;->a:Lcom/zhenyaclient/client/g;

    const-string p0, "clipboard"

    iget-object v1, v1, Lcom/zhenyaclient/client/ZhenyaFunctions;->a:Landroid/app/Activity;

    invoke-virtual {v1, p0}, Landroid/content/Context;->getSystemService(Ljava/lang/String;)Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Landroid/content/ClipboardManager;

    if-eqz p0, :cond_0

    const-string v2, "ZhenyaClient diagnostics"

    invoke-static {v2, v0}, Landroid/content/ClipData;->newPlainText(Ljava/lang/CharSequence;Ljava/lang/CharSequence;)Landroid/content/ClipData;

    move-result-object v0

    invoke-virtual {p0, v0}, Landroid/content/ClipboardManager;->setPrimaryClip(Landroid/content/ClipData;)V

    :cond_0
    const-string p0, "Diagnostics copied"

    const-string v0, "\u0414\u0438\u0430\u0433\u043d\u043e\u0441\u0442\u0438\u043a\u0430 \u0441\u043a\u043e\u043f\u0438\u0440\u043e\u0432\u0430\u043d\u0430"

    invoke-static {p0, v0}, Lcom/zhenyaclient/client/ZhenyaFunctions;->g(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    const/4 v0, 0x0

    invoke-static {v1, p0, v0}, Landroid/widget/Toast;->makeText(Landroid/content/Context;Ljava/lang/CharSequence;I)Landroid/widget/Toast;

    move-result-object p0

    invoke-virtual {p0}, Landroid/widget/Toast;->show()V

    return-void

    :pswitch_data_0
    .packed-switch 0x0
        :pswitch_0
    .end packed-switch
.end method
