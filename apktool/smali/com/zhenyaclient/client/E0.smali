.class public final Lcom/zhenyaclient/client/E0;
.super Landroid/view/View;
.source "SourceFile"


# instance fields
.field public final synthetic a:Lcom/zhenyaclient/client/ZhenyaFunctions;


# direct methods
.method public constructor <init>(Lcom/zhenyaclient/client/ZhenyaFunctions;Landroid/content/Context;)V
    .locals 0

    iput-object p1, p0, Lcom/zhenyaclient/client/E0;->a:Lcom/zhenyaclient/client/ZhenyaFunctions;

    invoke-direct {p0, p2}, Landroid/view/View;-><init>(Landroid/content/Context;)V

    return-void
.end method


# virtual methods
.method public final onPointerCaptureChange(Z)V
    .locals 0

    invoke-super {p0, p1}, Landroid/view/View;->onPointerCaptureChange(Z)V

    iget-object p0, p0, Lcom/zhenyaclient/client/E0;->a:Lcom/zhenyaclient/client/ZhenyaFunctions;

    iput-boolean p1, p0, Lcom/zhenyaclient/client/ZhenyaFunctions;->J:Z

    if-nez p1, :cond_0

    const/4 p1, 0x0

    iput p1, p0, Lcom/zhenyaclient/client/ZhenyaFunctions;->M:I

    :cond_0
    return-void
.end method
