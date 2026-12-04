.class public final synthetic Lcom/zhenyaclient/client/h0;
.super Ljava/lang/Object;
.source "SourceFile"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic a:I

.field public final synthetic b:Lcom/zhenyaclient/client/ZhenyaFunctions;

.field public final synthetic c:Landroid/widget/Button;

.field public final synthetic d:Lcom/zhenyaclient/client/I0;


# direct methods
.method public synthetic constructor <init>(Lcom/zhenyaclient/client/ZhenyaFunctions;Landroid/widget/Button;Lcom/zhenyaclient/client/I0;I)V
    .locals 0

    iput p4, p0, Lcom/zhenyaclient/client/h0;->a:I

    iput-object p1, p0, Lcom/zhenyaclient/client/h0;->b:Lcom/zhenyaclient/client/ZhenyaFunctions;

    iput-object p2, p0, Lcom/zhenyaclient/client/h0;->c:Landroid/widget/Button;

    iput-object p3, p0, Lcom/zhenyaclient/client/h0;->d:Lcom/zhenyaclient/client/I0;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 4

    iget v0, p0, Lcom/zhenyaclient/client/h0;->a:I

    packed-switch v0, :pswitch_data_0

    iget-object v0, p0, Lcom/zhenyaclient/client/h0;->b:Lcom/zhenyaclient/client/ZhenyaFunctions;

    iget-object v0, v0, Lcom/zhenyaclient/client/ZhenyaFunctions;->d:Landroid/content/SharedPreferences;

    const-string v1, "fps"

    const/4 v2, 0x0

    invoke-interface {v0, v1, v2}, Landroid/content/SharedPreferences;->getBoolean(Ljava/lang/String;Z)Z

    move-result v0

    if-eqz v0, :cond_0

    goto :goto_0

    :cond_0
    const/16 v2, 0x8

    :goto_0
    iget-object v1, p0, Lcom/zhenyaclient/client/h0;->c:Landroid/widget/Button;

    invoke-virtual {v1, v2}, Landroid/view/View;->setVisibility(I)V

    iget-object p0, p0, Lcom/zhenyaclient/client/h0;->d:Lcom/zhenyaclient/client/I0;

    invoke-virtual {p0, v0}, Lcom/zhenyaclient/client/I0;->b(Z)V

    return-void

    :pswitch_0
    iget-object v0, p0, Lcom/zhenyaclient/client/h0;->b:Lcom/zhenyaclient/client/ZhenyaFunctions;

    iget-object v1, v0, Lcom/zhenyaclient/client/ZhenyaFunctions;->d:Landroid/content/SharedPreferences;

    const-string v2, "cps"

    const/4 v3, 0x0

    invoke-interface {v1, v2, v3}, Landroid/content/SharedPreferences;->getBoolean(Ljava/lang/String;Z)Z

    move-result v1

    if-eqz v1, :cond_1

    goto :goto_1

    :cond_1
    const/16 v3, 0x8

    :goto_1
    iget-object v2, p0, Lcom/zhenyaclient/client/h0;->c:Landroid/widget/Button;

    invoke-virtual {v2, v3}, Landroid/view/View;->setVisibility(I)V

    iget-object p0, p0, Lcom/zhenyaclient/client/h0;->d:Lcom/zhenyaclient/client/I0;

    invoke-virtual {p0, v1}, Lcom/zhenyaclient/client/I0;->b(Z)V

    invoke-virtual {v0}, Lcom/zhenyaclient/client/ZhenyaFunctions;->S()V

    return-void

    :pswitch_data_0
    .packed-switch 0x0
        :pswitch_0
    .end packed-switch
.end method
