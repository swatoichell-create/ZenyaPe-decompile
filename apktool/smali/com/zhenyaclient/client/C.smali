.class public final synthetic Lcom/zhenyaclient/client/C;
.super Ljava/lang/Object;
.source "SourceFile"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic a:I

.field public final synthetic b:Lcom/zhenyaclient/client/ZhenyaFunctions;

.field public final synthetic c:Landroid/widget/Button;


# direct methods
.method public synthetic constructor <init>(Lcom/zhenyaclient/client/ZhenyaFunctions;Landroid/widget/Button;I)V
    .locals 0

    iput p3, p0, Lcom/zhenyaclient/client/C;->a:I

    iput-object p1, p0, Lcom/zhenyaclient/client/C;->b:Lcom/zhenyaclient/client/ZhenyaFunctions;

    iput-object p2, p0, Lcom/zhenyaclient/client/C;->c:Landroid/widget/Button;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 4

    iget-object v0, p0, Lcom/zhenyaclient/client/C;->c:Landroid/widget/Button;

    iget-object v1, p0, Lcom/zhenyaclient/client/C;->b:Lcom/zhenyaclient/client/ZhenyaFunctions;

    iget p0, p0, Lcom/zhenyaclient/client/C;->a:I

    packed-switch p0, :pswitch_data_0

    iget-object p0, v1, Lcom/zhenyaclient/client/ZhenyaFunctions;->a:Landroid/app/Activity;

    invoke-virtual {p0}, Landroid/content/Context;->getApplicationContext()Landroid/content/Context;

    move-result-object p0

    invoke-static {p0}, Lcom/zhenyaclient/client/c;->w(Landroid/content/Context;)V

    iget-object p0, v1, Lcom/zhenyaclient/client/ZhenyaFunctions;->e:Landroid/os/Handler;

    new-instance v2, Lcom/zhenyaclient/client/C;

    const/4 v3, 0x0

    invoke-direct {v2, v1, v0, v3}, Lcom/zhenyaclient/client/C;-><init>(Lcom/zhenyaclient/client/ZhenyaFunctions;Landroid/widget/Button;I)V

    invoke-virtual {p0, v2}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    return-void

    :pswitch_0
    sget-object p0, Lcom/zhenyaclient/client/ZhenyaFunctions;->B0:Ljava/util/WeakHashMap;

    invoke-virtual {v1}, Ljava/lang/Object;->getClass()Ljava/lang/Class;

    const/4 p0, 0x1

    invoke-virtual {v0, p0}, Landroid/view/View;->setEnabled(Z)V

    invoke-virtual {v1}, Lcom/zhenyaclient/client/ZhenyaFunctions;->j0()V

    return-void

    nop

    :pswitch_data_0
    .packed-switch 0x0
        :pswitch_0
    .end packed-switch
.end method
