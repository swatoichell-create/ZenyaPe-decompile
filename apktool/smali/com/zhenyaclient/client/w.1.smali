.class public final synthetic Lcom/zhenyaclient/client/w;
.super Ljava/lang/Object;
.source "SourceFile"

# interfaces
.implements Landroid/view/View$OnClickListener;


# instance fields
.field public final synthetic a:I

.field public final synthetic b:Lcom/zhenyaclient/client/M0;

.field public final synthetic c:Landroid/widget/TextView;

.field public final synthetic d:Ljava/util/function/Supplier;


# direct methods
.method public synthetic constructor <init>(Lcom/zhenyaclient/client/M0;Landroid/widget/TextView;Ljava/util/function/Supplier;I)V
    .locals 0

    iput p4, p0, Lcom/zhenyaclient/client/w;->a:I

    iput-object p1, p0, Lcom/zhenyaclient/client/w;->b:Lcom/zhenyaclient/client/M0;

    iput-object p2, p0, Lcom/zhenyaclient/client/w;->c:Landroid/widget/TextView;

    iput-object p3, p0, Lcom/zhenyaclient/client/w;->d:Ljava/util/function/Supplier;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public final onClick(Landroid/view/View;)V
    .locals 2

    iget-object p1, p0, Lcom/zhenyaclient/client/w;->c:Landroid/widget/TextView;

    iget-object v0, p0, Lcom/zhenyaclient/client/w;->d:Ljava/util/function/Supplier;

    iget-object v1, p0, Lcom/zhenyaclient/client/w;->b:Lcom/zhenyaclient/client/M0;

    iget p0, p0, Lcom/zhenyaclient/client/w;->a:I

    packed-switch p0, :pswitch_data_0

    sget-object p0, Lcom/zhenyaclient/client/ZhenyaFunctions;->B0:Ljava/util/WeakHashMap;

    const/4 p0, 0x1

    invoke-interface {v1, p0}, Lcom/zhenyaclient/client/M0;->a(I)V

    invoke-interface {v0}, Ljava/util/function/Supplier;->get()Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Ljava/lang/CharSequence;

    invoke-virtual {p1, p0}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    return-void

    :pswitch_0
    sget-object p0, Lcom/zhenyaclient/client/ZhenyaFunctions;->B0:Ljava/util/WeakHashMap;

    const/4 p0, -0x1

    invoke-interface {v1, p0}, Lcom/zhenyaclient/client/M0;->a(I)V

    invoke-interface {v0}, Ljava/util/function/Supplier;->get()Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Ljava/lang/CharSequence;

    invoke-virtual {p1, p0}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    return-void

    nop

    :pswitch_data_0
    .packed-switch 0x0
        :pswitch_0
    .end packed-switch
.end method
