.class public final synthetic Lcom/zhenyaclient/client/N;
.super Ljava/lang/Object;
.source "SourceFile"

# interfaces
.implements Landroid/widget/PopupWindow$OnDismissListener;


# instance fields
.field public final synthetic a:Lcom/zhenyaclient/client/ZhenyaFunctions;

.field public final synthetic b:Landroid/widget/PopupWindow;

.field public final synthetic c:Ljava/lang/Runnable;


# direct methods
.method public synthetic constructor <init>(Lcom/zhenyaclient/client/ZhenyaFunctions;Landroid/widget/PopupWindow;Lcom/zhenyaclient/client/n0;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcom/zhenyaclient/client/N;->a:Lcom/zhenyaclient/client/ZhenyaFunctions;

    iput-object p2, p0, Lcom/zhenyaclient/client/N;->b:Landroid/widget/PopupWindow;

    iput-object p3, p0, Lcom/zhenyaclient/client/N;->c:Ljava/lang/Runnable;

    return-void
.end method


# virtual methods
.method public final onDismiss()V
    .locals 3

    iget-object v0, p0, Lcom/zhenyaclient/client/N;->a:Lcom/zhenyaclient/client/ZhenyaFunctions;

    iget-object v1, v0, Lcom/zhenyaclient/client/ZhenyaFunctions;->r:Landroid/widget/PopupWindow;

    iget-object v2, p0, Lcom/zhenyaclient/client/N;->b:Landroid/widget/PopupWindow;

    if-ne v1, v2, :cond_1

    const/4 v1, 0x0

    iput-object v1, v0, Lcom/zhenyaclient/client/ZhenyaFunctions;->r:Landroid/widget/PopupWindow;

    const/4 v1, 0x0

    iput-boolean v1, v0, Lcom/zhenyaclient/client/ZhenyaFunctions;->P:Z

    iget-object v2, v0, Lcom/zhenyaclient/client/ZhenyaFunctions;->t:Landroid/app/Dialog;

    if-nez v2, :cond_0

    iput-boolean v1, v0, Lcom/zhenyaclient/client/ZhenyaFunctions;->E:Z

    :cond_0
    iget-boolean v1, v0, Lcom/zhenyaclient/client/ZhenyaFunctions;->D:Z

    if-nez v1, :cond_1

    invoke-virtual {v0}, Lcom/zhenyaclient/client/ZhenyaFunctions;->i()V

    invoke-virtual {v0}, Lcom/zhenyaclient/client/ZhenyaFunctions;->S()V

    iget-object p0, p0, Lcom/zhenyaclient/client/N;->c:Ljava/lang/Runnable;

    invoke-interface {p0}, Ljava/lang/Runnable;->run()V

    :cond_1
    return-void
.end method
