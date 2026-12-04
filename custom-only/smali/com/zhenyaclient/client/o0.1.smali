.class public final synthetic Lcom/zhenyaclient/client/o0;
.super Ljava/lang/Object;
.source "SourceFile"

# interfaces
.implements Landroid/content/DialogInterface$OnDismissListener;


# instance fields
.field public final synthetic a:Lcom/zhenyaclient/client/ZhenyaFunctions;

.field public final synthetic b:Landroid/app/Dialog;


# direct methods
.method public synthetic constructor <init>(Lcom/zhenyaclient/client/ZhenyaFunctions;Landroid/app/Dialog;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcom/zhenyaclient/client/o0;->a:Lcom/zhenyaclient/client/ZhenyaFunctions;

    iput-object p2, p0, Lcom/zhenyaclient/client/o0;->b:Landroid/app/Dialog;

    return-void
.end method


# virtual methods
.method public final onDismiss(Landroid/content/DialogInterface;)V
    .locals 1

    iget-object p1, p0, Lcom/zhenyaclient/client/o0;->a:Lcom/zhenyaclient/client/ZhenyaFunctions;

    iget-object v0, p1, Lcom/zhenyaclient/client/ZhenyaFunctions;->t:Landroid/app/Dialog;

    iget-object p0, p0, Lcom/zhenyaclient/client/o0;->b:Landroid/app/Dialog;

    if-ne v0, p0, :cond_0

    const/4 p0, 0x0

    iput-object p0, p1, Lcom/zhenyaclient/client/ZhenyaFunctions;->t:Landroid/app/Dialog;

    iget-object p0, p1, Lcom/zhenyaclient/client/ZhenyaFunctions;->r:Landroid/widget/PopupWindow;

    if-nez p0, :cond_0

    const/4 p0, 0x0

    iput-boolean p0, p1, Lcom/zhenyaclient/client/ZhenyaFunctions;->E:Z

    :cond_0
    iget-boolean p0, p1, Lcom/zhenyaclient/client/ZhenyaFunctions;->D:Z

    if-nez p0, :cond_1

    invoke-virtual {p1}, Lcom/zhenyaclient/client/ZhenyaFunctions;->i()V

    invoke-virtual {p1}, Lcom/zhenyaclient/client/ZhenyaFunctions;->S()V

    :cond_1
    return-void
.end method
