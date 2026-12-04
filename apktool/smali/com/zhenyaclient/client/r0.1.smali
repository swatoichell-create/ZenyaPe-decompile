.class public final synthetic Lcom/zhenyaclient/client/r0;
.super Ljava/lang/Object;
.source "SourceFile"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic a:I

.field public final synthetic b:Ljava/lang/Object;


# direct methods
.method public synthetic constructor <init>(Ljava/lang/Object;I)V
    .locals 0

    iput p2, p0, Lcom/zhenyaclient/client/r0;->a:I

    iput-object p1, p0, Lcom/zhenyaclient/client/r0;->b:Ljava/lang/Object;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 2

    iget-object v0, p0, Lcom/zhenyaclient/client/r0;->b:Ljava/lang/Object;

    iget p0, p0, Lcom/zhenyaclient/client/r0;->a:I

    packed-switch p0, :pswitch_data_0

    sget-object p0, Lcom/zhenyaclient/client/ZhenyaFunctions;->B0:Ljava/util/WeakHashMap;

    :try_start_0
    const-string p0, "exec /system/bin/id -u"

    const/4 v1, 0x0

    invoke-static {p0, v1}, Lcom/zhenyaclient/client/l;->i(Ljava/lang/String;Z)Ljava/lang/Process;

    move-result-object p0

    invoke-static {p0}, Lcom/zhenyaclient/client/l;->b(Ljava/lang/Process;)Lcom/zhenyaclient/client/W0;

    move-result-object p0
    :try_end_0
    .catch Ljava/io/IOException; {:try_start_0 .. :try_end_0} :catch_0
    .catch Ljava/lang/SecurityException; {:try_start_0 .. :try_end_0} :catch_0

    goto :goto_0

    :catch_0
    sget-object p0, Lcom/zhenyaclient/client/W0;->c:Lcom/zhenyaclient/client/W0;

    :goto_0
    check-cast v0, Ljava/util/concurrent/CompletableFuture;

    invoke-virtual {v0, p0}, Ljava/util/concurrent/CompletableFuture;->complete(Ljava/lang/Object;)Z

    return-void

    :pswitch_0
    check-cast v0, Landroid/app/Dialog;

    invoke-virtual {v0}, Landroid/app/Dialog;->dismiss()V

    return-void

    nop

    :pswitch_data_0
    .packed-switch 0x0
        :pswitch_0
    .end packed-switch
.end method
