.class public final synthetic Lcom/zhenyaclient/client/x;
.super Ljava/lang/Object;
.source "SourceFile"

# interfaces
.implements Landroid/view/View$OnClickListener;


# instance fields
.field public final synthetic a:I

.field public final synthetic b:Landroid/app/Dialog;

.field public final synthetic c:Ljava/lang/Runnable;


# direct methods
.method public synthetic constructor <init>(Landroid/app/Dialog;Ljava/lang/Runnable;I)V
    .locals 0

    iput p3, p0, Lcom/zhenyaclient/client/x;->a:I

    iput-object p1, p0, Lcom/zhenyaclient/client/x;->b:Landroid/app/Dialog;

    iput-object p2, p0, Lcom/zhenyaclient/client/x;->c:Ljava/lang/Runnable;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public final onClick(Landroid/view/View;)V
    .locals 1

    iget-object p1, p0, Lcom/zhenyaclient/client/x;->c:Ljava/lang/Runnable;

    iget-object v0, p0, Lcom/zhenyaclient/client/x;->b:Landroid/app/Dialog;

    iget p0, p0, Lcom/zhenyaclient/client/x;->a:I

    packed-switch p0, :pswitch_data_0

    sget-object p0, Lcom/zhenyaclient/client/ZhenyaFunctions;->B0:Ljava/util/WeakHashMap;

    invoke-virtual {v0}, Landroid/app/Dialog;->dismiss()V

    if-eqz p1, :cond_0

    invoke-interface {p1}, Ljava/lang/Runnable;->run()V

    :cond_0
    return-void

    :pswitch_0
    sget-object p0, Lcom/zhenyaclient/client/ZhenyaFunctions;->B0:Ljava/util/WeakHashMap;

    invoke-virtual {v0}, Landroid/app/Dialog;->dismiss()V

    if-eqz p1, :cond_1

    invoke-interface {p1}, Ljava/lang/Runnable;->run()V

    :cond_1
    return-void

    nop

    :pswitch_data_0
    .packed-switch 0x0
        :pswitch_0
    .end packed-switch
.end method
