.class public final synthetic Lcom/zhenyaclient/client/K;
.super Ljava/lang/Object;
.source "SourceFile"

# interfaces
.implements Landroid/view/View$OnClickListener;


# instance fields
.field public final synthetic a:I

.field public final synthetic b:Lcom/zhenyaclient/client/ZhenyaFunctions;


# direct methods
.method public synthetic constructor <init>(Lcom/zhenyaclient/client/ZhenyaFunctions;I)V
    .locals 0

    iput p2, p0, Lcom/zhenyaclient/client/K;->a:I

    iput-object p1, p0, Lcom/zhenyaclient/client/K;->b:Lcom/zhenyaclient/client/ZhenyaFunctions;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public final onClick(Landroid/view/View;)V
    .locals 3

    iget-object p1, p0, Lcom/zhenyaclient/client/K;->b:Lcom/zhenyaclient/client/ZhenyaFunctions;

    iget p0, p0, Lcom/zhenyaclient/client/K;->a:I

    packed-switch p0, :pswitch_data_0

    sget-object p0, Lcom/zhenyaclient/client/ZhenyaFunctions;->B0:Ljava/util/WeakHashMap;

    invoke-virtual {p1}, Ljava/lang/Object;->getClass()Ljava/lang/Class;

    :try_start_0
    iget-object p0, p1, Lcom/zhenyaclient/client/ZhenyaFunctions;->a:Landroid/app/Activity;

    invoke-virtual {p0}, Landroid/app/Activity;->finishAffinity()V
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    :catchall_0
    return-void

    :pswitch_0
    sget-object p0, Lcom/zhenyaclient/client/ZhenyaFunctions;->B0:Ljava/util/WeakHashMap;

    invoke-virtual {p1}, Ljava/lang/Object;->getClass()Ljava/lang/Class;

    :try_start_1
    iget-object p0, p1, Lcom/zhenyaclient/client/ZhenyaFunctions;->a:Landroid/app/Activity;

    new-instance p1, Landroid/content/Intent;

    const-string v0, "android.settings.ACCESSIBILITY_SETTINGS"

    invoke-direct {p1, v0}, Landroid/content/Intent;-><init>(Ljava/lang/String;)V

    invoke-virtual {p0, p1}, Landroid/app/Activity;->startActivity(Landroid/content/Intent;)V
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_1

    :catchall_1
    return-void

    :pswitch_1
    iget p0, p1, Lcom/zhenyaclient/client/ZhenyaFunctions;->O:I

    const/4 v0, 0x0

    iput-boolean v0, p1, Lcom/zhenyaclient/client/ZhenyaFunctions;->C:Z

    iput v0, p1, Lcom/zhenyaclient/client/ZhenyaFunctions;->O:I

    iget-object v1, p1, Lcom/zhenyaclient/client/ZhenyaFunctions;->k:Landroid/widget/Button;

    const/16 v2, 0x8

    invoke-virtual {v1, v2}, Landroid/view/View;->setVisibility(I)V

    iget-object v1, p1, Lcom/zhenyaclient/client/ZhenyaFunctions;->A:Landroid/widget/PopupWindow;

    invoke-virtual {v1}, Landroid/widget/PopupWindow;->dismiss()V

    iget-object v1, p1, Lcom/zhenyaclient/client/ZhenyaFunctions;->s:Landroid/widget/PopupWindow;

    if-eqz v1, :cond_0

    invoke-virtual {v1}, Landroid/widget/PopupWindow;->dismiss()V

    :cond_0
    iget-object v1, p1, Lcom/zhenyaclient/client/ZhenyaFunctions;->w:Landroid/widget/PopupWindow;

    invoke-virtual {v1, v0}, Landroid/widget/PopupWindow;->setTouchable(Z)V

    invoke-virtual {v1}, Landroid/widget/PopupWindow;->update()V

    iget-object v1, p1, Lcom/zhenyaclient/client/ZhenyaFunctions;->x:Landroid/widget/PopupWindow;

    invoke-virtual {v1, v0}, Landroid/widget/PopupWindow;->setTouchable(Z)V

    invoke-virtual {v1}, Landroid/widget/PopupWindow;->update()V

    const/4 v0, 0x2

    if-ne p0, v0, :cond_1

    invoke-virtual {p1}, Lcom/zhenyaclient/client/ZhenyaFunctions;->a0()V

    goto :goto_0

    :cond_1
    const/4 v0, 0x1

    if-ne p0, v0, :cond_2

    invoke-virtual {p1}, Lcom/zhenyaclient/client/ZhenyaFunctions;->b0()V

    :cond_2
    :goto_0
    invoke-virtual {p1}, Lcom/zhenyaclient/client/ZhenyaFunctions;->i()V

    invoke-virtual {p1}, Lcom/zhenyaclient/client/ZhenyaFunctions;->S()V

    iget-object p0, p1, Lcom/zhenyaclient/client/ZhenyaFunctions;->t:Landroid/app/Dialog;

    invoke-virtual {p1, p0}, Lcom/zhenyaclient/client/ZhenyaFunctions;->Z(Landroid/app/Dialog;)V

    return-void

    :pswitch_2
    sget-object p0, Lcom/zhenyaclient/client/ZhenyaFunctions;->B0:Ljava/util/WeakHashMap;

    invoke-virtual {p1}, Lcom/zhenyaclient/client/ZhenyaFunctions;->M()V

    return-void

    :pswitch_3
    iget-object p0, p1, Lcom/zhenyaclient/client/ZhenyaFunctions;->r:Landroid/widget/PopupWindow;

    invoke-virtual {p0}, Landroid/widget/PopupWindow;->dismiss()V

    return-void

    nop

    :pswitch_data_0
    .packed-switch 0x0
        :pswitch_3
        :pswitch_2
        :pswitch_1
        :pswitch_0
    .end packed-switch
.end method
