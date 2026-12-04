.class public final synthetic Lcom/zhenyaclient/client/g0;
.super Ljava/lang/Object;
.source "SourceFile"

# interfaces
.implements Landroid/view/View$OnClickListener;


# instance fields
.field public final synthetic a:I

.field public final synthetic b:Lcom/zhenyaclient/client/ZhenyaFunctions;

.field public final synthetic c:Landroid/app/Dialog;


# direct methods
.method public synthetic constructor <init>(Lcom/zhenyaclient/client/ZhenyaFunctions;Landroid/app/Dialog;I)V
    .locals 0

    iput p3, p0, Lcom/zhenyaclient/client/g0;->a:I

    iput-object p1, p0, Lcom/zhenyaclient/client/g0;->b:Lcom/zhenyaclient/client/ZhenyaFunctions;

    iput-object p2, p0, Lcom/zhenyaclient/client/g0;->c:Landroid/app/Dialog;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public final onClick(Landroid/view/View;)V
    .locals 4

    iget p1, p0, Lcom/zhenyaclient/client/g0;->a:I

    packed-switch p1, :pswitch_data_0

    iget-object p1, p0, Lcom/zhenyaclient/client/g0;->b:Lcom/zhenyaclient/client/ZhenyaFunctions;

    iget-object v0, p1, Lcom/zhenyaclient/client/ZhenyaFunctions;->d:Landroid/content/SharedPreferences;

    invoke-interface {v0}, Landroid/content/SharedPreferences;->edit()Landroid/content/SharedPreferences$Editor;

    move-result-object v1

    const-string v2, "fps"

    const/4 v3, 0x1

    invoke-interface {v1, v2, v3}, Landroid/content/SharedPreferences$Editor;->putBoolean(Ljava/lang/String;Z)Landroid/content/SharedPreferences$Editor;

    move-result-object v1

    invoke-interface {v1}, Landroid/content/SharedPreferences$Editor;->apply()V

    iput-boolean v3, p1, Lcom/zhenyaclient/client/ZhenyaFunctions;->C:Z

    iput v3, p1, Lcom/zhenyaclient/client/ZhenyaFunctions;->O:I

    iget-object v1, p1, Lcom/zhenyaclient/client/ZhenyaFunctions;->f:Landroid/widget/TextView;

    const/4 v2, 0x0

    invoke-virtual {v1, v2}, Landroid/view/View;->setVisibility(I)V

    iget-object v1, p1, Lcom/zhenyaclient/client/ZhenyaFunctions;->k:Landroid/widget/Button;

    invoke-virtual {v1, v2}, Landroid/view/View;->setVisibility(I)V

    iget-object v1, p1, Lcom/zhenyaclient/client/ZhenyaFunctions;->w:Landroid/widget/PopupWindow;

    invoke-virtual {v1, v3}, Landroid/widget/PopupWindow;->setTouchable(Z)V

    invoke-virtual {v1}, Landroid/widget/PopupWindow;->update()V

    const-string v1, "cps"

    invoke-interface {v0, v1, v2}, Landroid/content/SharedPreferences;->getBoolean(Ljava/lang/String;Z)Z

    move-result v0

    if-eqz v0, :cond_0

    iget-object v0, p1, Lcom/zhenyaclient/client/ZhenyaFunctions;->x:Landroid/widget/PopupWindow;

    invoke-virtual {v0, v3}, Landroid/widget/PopupWindow;->setTouchable(Z)V

    invoke-virtual {v0}, Landroid/widget/PopupWindow;->update()V

    :cond_0
    invoke-virtual {p1}, Lcom/zhenyaclient/client/ZhenyaFunctions;->S()V

    iget-object p0, p0, Lcom/zhenyaclient/client/g0;->c:Landroid/app/Dialog;

    invoke-virtual {p0}, Landroid/app/Dialog;->hide()V

    return-void

    :pswitch_0
    iget-object p1, p0, Lcom/zhenyaclient/client/g0;->b:Lcom/zhenyaclient/client/ZhenyaFunctions;

    iget-object v0, p1, Lcom/zhenyaclient/client/ZhenyaFunctions;->d:Landroid/content/SharedPreferences;

    invoke-interface {v0}, Landroid/content/SharedPreferences;->edit()Landroid/content/SharedPreferences$Editor;

    move-result-object v1

    const-string v2, "cps"

    const/4 v3, 0x1

    invoke-interface {v1, v2, v3}, Landroid/content/SharedPreferences$Editor;->putBoolean(Ljava/lang/String;Z)Landroid/content/SharedPreferences$Editor;

    move-result-object v1

    invoke-interface {v1}, Landroid/content/SharedPreferences$Editor;->apply()V

    iput-boolean v3, p1, Lcom/zhenyaclient/client/ZhenyaFunctions;->C:Z

    const/4 v1, 0x2

    iput v1, p1, Lcom/zhenyaclient/client/ZhenyaFunctions;->O:I

    iget-object v1, p1, Lcom/zhenyaclient/client/ZhenyaFunctions;->g:Landroid/widget/TextView;

    const/4 v2, 0x0

    invoke-virtual {v1, v2}, Landroid/view/View;->setVisibility(I)V

    iget-object v1, p1, Lcom/zhenyaclient/client/ZhenyaFunctions;->k:Landroid/widget/Button;

    invoke-virtual {v1, v2}, Landroid/view/View;->setVisibility(I)V

    iget-object v1, p1, Lcom/zhenyaclient/client/ZhenyaFunctions;->x:Landroid/widget/PopupWindow;

    invoke-virtual {v1, v3}, Landroid/widget/PopupWindow;->setTouchable(Z)V

    invoke-virtual {v1}, Landroid/widget/PopupWindow;->update()V

    const-string v1, "fps"

    invoke-interface {v0, v1, v2}, Landroid/content/SharedPreferences;->getBoolean(Ljava/lang/String;Z)Z

    move-result v0

    if-eqz v0, :cond_1

    iget-object v0, p1, Lcom/zhenyaclient/client/ZhenyaFunctions;->w:Landroid/widget/PopupWindow;

    invoke-virtual {v0, v3}, Landroid/widget/PopupWindow;->setTouchable(Z)V

    invoke-virtual {v0}, Landroid/widget/PopupWindow;->update()V

    :cond_1
    invoke-virtual {p1}, Lcom/zhenyaclient/client/ZhenyaFunctions;->i()V

    invoke-virtual {p1}, Lcom/zhenyaclient/client/ZhenyaFunctions;->S()V

    iget-object p0, p0, Lcom/zhenyaclient/client/g0;->c:Landroid/app/Dialog;

    invoke-virtual {p0}, Landroid/app/Dialog;->hide()V

    return-void

    nop

    :pswitch_data_0
    .packed-switch 0x0
        :pswitch_0
    .end packed-switch
.end method
