.class public final synthetic Lcom/zhenyaclient/client/x0;
.super Ljava/lang/Object;
.source "SourceFile"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic a:I

.field public final synthetic b:Landroid/app/Activity;

.field public final synthetic c:Lcom/zhenyaclient/client/ZhenyaFunctions;


# direct methods
.method public synthetic constructor <init>(Landroid/app/Activity;Lcom/zhenyaclient/client/ZhenyaFunctions;)V
    .locals 1

    .line 1
    const/4 v0, 0x1

    iput v0, p0, Lcom/zhenyaclient/client/x0;->a:I

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcom/zhenyaclient/client/x0;->b:Landroid/app/Activity;

    iput-object p2, p0, Lcom/zhenyaclient/client/x0;->c:Lcom/zhenyaclient/client/ZhenyaFunctions;

    return-void
.end method

.method public synthetic constructor <init>(Lcom/zhenyaclient/client/ZhenyaFunctions;Landroid/app/Activity;)V
    .locals 1

    .line 2
    const/4 v0, 0x0

    iput v0, p0, Lcom/zhenyaclient/client/x0;->a:I

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcom/zhenyaclient/client/x0;->c:Lcom/zhenyaclient/client/ZhenyaFunctions;

    iput-object p2, p0, Lcom/zhenyaclient/client/x0;->b:Landroid/app/Activity;

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 4

    const/4 v0, 0x0

    iget-object v1, p0, Lcom/zhenyaclient/client/x0;->c:Lcom/zhenyaclient/client/ZhenyaFunctions;

    iget-object v2, p0, Lcom/zhenyaclient/client/x0;->b:Landroid/app/Activity;

    iget p0, p0, Lcom/zhenyaclient/client/x0;->a:I

    packed-switch p0, :pswitch_data_0

    sget-object p0, Lcom/zhenyaclient/client/ZhenyaFunctions;->B0:Ljava/util/WeakHashMap;

    invoke-virtual {v2}, Landroid/content/Context;->getApplicationContext()Landroid/content/Context;

    move-result-object p0

    invoke-static {p0}, Lcom/zhenyaclient/client/c;->w(Landroid/content/Context;)V

    iget-object p0, v1, Lcom/zhenyaclient/client/ZhenyaFunctions;->e:Landroid/os/Handler;

    new-instance v2, Lcom/zhenyaclient/client/A;

    invoke-direct {v2, v1, v0}, Lcom/zhenyaclient/client/A;-><init>(Lcom/zhenyaclient/client/ZhenyaFunctions;I)V

    invoke-virtual {p0, v2}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    return-void

    :pswitch_0
    sget-object p0, Lcom/zhenyaclient/client/ZhenyaFunctions;->B0:Ljava/util/WeakHashMap;

    invoke-virtual {v1}, Ljava/lang/Object;->getClass()Ljava/lang/Class;

    :try_start_0
    invoke-static {v2}, Lcom/zhenyaclient/client/c;->v(Landroid/content/Context;)I

    move-result v0
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    :catchall_0
    iget-object p0, v1, Lcom/zhenyaclient/client/ZhenyaFunctions;->e:Landroid/os/Handler;

    new-instance v2, Lcom/zhenyaclient/client/Y0;

    const/4 v3, 0x1

    invoke-direct {v2, v1, v0, v3}, Lcom/zhenyaclient/client/Y0;-><init>(Ljava/lang/Object;II)V

    invoke-virtual {p0, v2}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    return-void

    nop

    :pswitch_data_0
    .packed-switch 0x0
        :pswitch_0
    .end packed-switch
.end method
