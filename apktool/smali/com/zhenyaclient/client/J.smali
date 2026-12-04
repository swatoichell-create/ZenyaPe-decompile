.class public final synthetic Lcom/zhenyaclient/client/J;
.super Ljava/lang/Object;
.source "SourceFile"

# interfaces
.implements Landroid/view/View$OnClickListener;


# instance fields
.field public final synthetic a:I

.field public final synthetic b:Ljava/lang/Object;

.field public final synthetic c:Ljava/lang/Object;

.field public final synthetic d:Ljava/lang/Object;


# direct methods
.method public synthetic constructor <init>(Ljava/lang/Object;Ljava/lang/Object;Ljava/lang/Object;I)V
    .locals 0

    iput p4, p0, Lcom/zhenyaclient/client/J;->a:I

    iput-object p1, p0, Lcom/zhenyaclient/client/J;->b:Ljava/lang/Object;

    iput-object p2, p0, Lcom/zhenyaclient/client/J;->c:Ljava/lang/Object;

    iput-object p3, p0, Lcom/zhenyaclient/client/J;->d:Ljava/lang/Object;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public final onClick(Landroid/view/View;)V
    .locals 30

    move-object/from16 v0, p0

    const/4 v1, 0x1

    iget-object v2, v0, Lcom/zhenyaclient/client/J;->d:Ljava/lang/Object;

    iget-object v3, v0, Lcom/zhenyaclient/client/J;->c:Ljava/lang/Object;

    iget-object v4, v0, Lcom/zhenyaclient/client/J;->b:Ljava/lang/Object;

    iget v0, v0, Lcom/zhenyaclient/client/J;->a:I

    packed-switch v0, :pswitch_data_0

    check-cast v4, Lcom/zhenyaclient/client/ZhenyaFunctions;

    iget-object v0, v4, Lcom/zhenyaclient/client/ZhenyaFunctions;->d:Landroid/content/SharedPreferences;

    invoke-interface {v0}, Landroid/content/SharedPreferences;->edit()Landroid/content/SharedPreferences$Editor;

    move-result-object v0

    const-string v1, "crashReports"

    check-cast v3, Landroid/widget/CheckBox;

    invoke-virtual {v3}, Landroid/widget/CompoundButton;->isChecked()Z

    move-result v3

    invoke-interface {v0, v1, v3}, Landroid/content/SharedPreferences$Editor;->putBoolean(Ljava/lang/String;Z)Landroid/content/SharedPreferences$Editor;

    move-result-object v0

    invoke-interface {v0}, Landroid/content/SharedPreferences$Editor;->apply()V

    invoke-virtual {v4}, Lcom/zhenyaclient/client/ZhenyaFunctions;->i()V

    check-cast v2, Landroid/app/Dialog;

    invoke-virtual {v2}, Landroid/app/Dialog;->dismiss()V

    return-void

    :pswitch_0
    check-cast v2, Ljava/lang/String;

    check-cast v4, Lcom/zhenyaclient/client/ZhenyaFunctions;

    iget-object v0, v4, Lcom/zhenyaclient/client/ZhenyaFunctions;->a:Landroid/app/Activity;

    check-cast v3, Ljava/lang/String;

    const-string v4, "android.intent.action.VIEW"

    if-eqz v3, :cond_0

    :try_start_0
    new-instance v5, Landroid/content/Intent;

    invoke-static {v3}, Landroid/net/Uri;->parse(Ljava/lang/String;)Landroid/net/Uri;

    move-result-object v3

    invoke-direct {v5, v4, v3}, Landroid/content/Intent;-><init>(Ljava/lang/String;Landroid/net/Uri;)V

    invoke-virtual {v0, v5}, Landroid/app/Activity;->startActivity(Landroid/content/Intent;)V
    :try_end_0
    .catch Landroid/content/ActivityNotFoundException; {:try_start_0 .. :try_end_0} :catch_0

    goto :goto_0

    :catch_0
    :cond_0
    :try_start_1
    new-instance v3, Landroid/content/Intent;

    invoke-static {v2}, Landroid/net/Uri;->parse(Ljava/lang/String;)Landroid/net/Uri;

    move-result-object v2

    invoke-direct {v3, v4, v2}, Landroid/content/Intent;-><init>(Ljava/lang/String;Landroid/net/Uri;)V

    invoke-virtual {v0, v3}, Landroid/app/Activity;->startActivity(Landroid/content/Intent;)V
    :try_end_1
    .catch Landroid/content/ActivityNotFoundException; {:try_start_1 .. :try_end_1} :catch_1

    goto :goto_0

    :catch_1
    const-string v2, "No app can open the link"

    const-string v3, "\u041d\u0435\u0442 \u043f\u0440\u0438\u043b\u043e\u0436\u0435\u043d\u0438\u044f, \u0447\u0442\u043e\u0431\u044b \u043e\u0442\u043a\u0440\u044b\u0442\u044c \u0441\u0441\u044b\u043b\u043a\u0443"

    invoke-static {v2, v3}, Lcom/zhenyaclient/client/ZhenyaFunctions;->g(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v2

    invoke-static {v0, v2, v1}, Landroid/widget/Toast;->makeText(Landroid/content/Context;Ljava/lang/CharSequence;I)Landroid/widget/Toast;

    move-result-object v0

    invoke-virtual {v0}, Landroid/widget/Toast;->show()V

    :goto_0
    return-void

    :pswitch_1
    sget-object v0, Lcom/zhenyaclient/client/ZhenyaFunctions;->B0:Ljava/util/WeakHashMap;

    check-cast v4, Landroid/app/Dialog;

    invoke-virtual {v4}, Landroid/app/Dialog;->dismiss()V

    check-cast v3, Lcom/zhenyaclient/client/W;

    if-eqz v3, :cond_4

    check-cast v2, Landroid/widget/EditText;

    invoke-virtual {v2}, Landroid/widget/EditText;->getText()Landroid/text/Editable;

    move-result-object v0

    invoke-virtual {v0}, Ljava/lang/Object;->toString()Ljava/lang/String;

    move-result-object v0

    iget-object v1, v3, Lcom/zhenyaclient/client/W;->a:Lcom/zhenyaclient/client/P;

    iget v2, v3, Lcom/zhenyaclient/client/W;->b:I

    iget-object v4, v3, Lcom/zhenyaclient/client/W;->c:Ljava/lang/Boolean;

    :try_start_2
    invoke-virtual {v0}, Ljava/lang/String;->trim()Ljava/lang/String;

    move-result-object v0

    const/16 v5, 0x2c

    const/16 v6, 0x2e

    invoke-virtual {v0, v5, v6}, Ljava/lang/String;->replace(CC)Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Ljava/lang/Float;->parseFloat(Ljava/lang/String;)F

    move-result v0

    invoke-static {v0}, Ljava/lang/Float;->isNaN(F)Z

    move-result v5

    if-nez v5, :cond_4

    invoke-static {v0}, Ljava/lang/Float;->isInfinite(F)Z

    move-result v5

    if-eqz v5, :cond_1

    goto :goto_2

    :cond_1
    const/high16 v5, 0x42c80000    # 100.0f

    div-float/2addr v0, v5

    const/high16 v5, 0x3f800000    # 1.0f

    invoke-static {v5, v0}, Ljava/lang/Math;->min(FF)F

    move-result v0

    const/4 v5, 0x0

    invoke-static {v5, v0}, Ljava/lang/Math;->max(FF)F

    move-result v0

    invoke-virtual {v4}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v5
    :try_end_2
    .catch Ljava/lang/Exception; {:try_start_2 .. :try_end_2} :catch_2

    if-eqz v5, :cond_2

    move v5, v0

    goto :goto_1

    :cond_2
    iget v5, v3, Lcom/zhenyaclient/client/W;->d:F

    :goto_1
    :try_start_3
    invoke-virtual {v4}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v4
    :try_end_3
    .catch Ljava/lang/Exception; {:try_start_3 .. :try_end_3} :catch_2

    if-eqz v4, :cond_3

    iget v0, v3, Lcom/zhenyaclient/client/W;->e:F

    :cond_3
    :try_start_4
    invoke-virtual {v1, v2, v5, v0}, Lcom/zhenyaclient/client/P;->a(IFF)V
    :try_end_4
    .catch Ljava/lang/Exception; {:try_start_4 .. :try_end_4} :catch_2

    :catch_2
    :cond_4
    :goto_2
    return-void

    :pswitch_2
    check-cast v4, Lcom/zhenyaclient/client/ZhenyaFunctions;

    iget-object v0, v4, Lcom/zhenyaclient/client/ZhenyaFunctions;->d:Landroid/content/SharedPreferences;

    invoke-interface {v0}, Landroid/content/SharedPreferences;->edit()Landroid/content/SharedPreferences$Editor;

    move-result-object v0

    const-string v26, "hud1A"

    const-string v27, "hud2X"

    const-string v5, "padX"

    const-string v6, "padY"

    const-string v7, "actionX"

    const-string v8, "actionY"

    const-string v9, "padScale"

    const-string v10, "actionScale"

    const-string v11, "chatX"

    const-string v12, "chatY"

    const-string v13, "chatScale"

    const-string v14, "padAlpha"

    const-string v15, "actionAlpha"

    const-string v16, "chatAlpha"

    const-string v17, "effectsDX"

    const-string v18, "effectsDY"

    const-string v19, "hud0X"

    const-string v20, "hud0Y"

    const-string v21, "hud0S"

    const-string v22, "hud0A"

    const-string v23, "hud1X"

    const-string v24, "hud1Y"

    const-string v25, "hud1S"

    const-string v28, "hud2Y"

    const-string v29, "hud2S"

    filled-new-array/range {v5 .. v29}, [Ljava/lang/String;

    move-result-object v5

    const/4 v6, 0x0

    move v7, v6

    :goto_3
    const/16 v8, 0x19

    if-ge v7, v8, :cond_5

    aget-object v8, v5, v7

    invoke-interface {v0, v8}, Landroid/content/SharedPreferences$Editor;->remove(Ljava/lang/String;)Landroid/content/SharedPreferences$Editor;

    add-int/2addr v7, v1

    goto :goto_3

    :cond_5
    const-string v5, "hudLinked"

    invoke-interface {v0, v5, v1}, Landroid/content/SharedPreferences$Editor;->putBoolean(Ljava/lang/String;Z)Landroid/content/SharedPreferences$Editor;

    move-result-object v0

    invoke-interface {v0}, Landroid/content/SharedPreferences$Editor;->commit()Z

    const/4 v0, -0x1

    check-cast v3, [I

    aput v0, v3, v6

    invoke-virtual {v4}, Lcom/zhenyaclient/client/ZhenyaFunctions;->i()V

    check-cast v2, Ljava/lang/Runnable;

    invoke-interface {v2}, Ljava/lang/Runnable;->run()V

    return-void

    :pswitch_data_0
    .packed-switch 0x0
        :pswitch_2
        :pswitch_1
        :pswitch_0
    .end packed-switch
.end method
