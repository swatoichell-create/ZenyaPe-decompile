.class public final synthetic Lcom/zhenyaclient/client/n0;
.super Ljava/lang/Object;
.source "SourceFile"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic a:I

.field public final synthetic b:Lcom/zhenyaclient/client/ZhenyaFunctions;

.field public final synthetic c:Landroid/app/Dialog;


# direct methods
.method public synthetic constructor <init>(Lcom/zhenyaclient/client/ZhenyaFunctions;Landroid/app/Dialog;I)V
    .locals 0

    iput p3, p0, Lcom/zhenyaclient/client/n0;->a:I

    iput-object p1, p0, Lcom/zhenyaclient/client/n0;->b:Lcom/zhenyaclient/client/ZhenyaFunctions;

    iput-object p2, p0, Lcom/zhenyaclient/client/n0;->c:Landroid/app/Dialog;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 37

    move-object/from16 v0, p0

    const/4 v1, 0x1

    iget-object v2, v0, Lcom/zhenyaclient/client/n0;->c:Landroid/app/Dialog;

    iget-object v3, v0, Lcom/zhenyaclient/client/n0;->b:Lcom/zhenyaclient/client/ZhenyaFunctions;

    iget v0, v0, Lcom/zhenyaclient/client/n0;->a:I

    packed-switch v0, :pswitch_data_0

    sget-object v0, Lcom/zhenyaclient/client/ZhenyaFunctions;->B0:Ljava/util/WeakHashMap;

    invoke-virtual {v3}, Ljava/lang/Object;->getClass()Ljava/lang/Class;

    invoke-virtual {v2}, Landroid/app/Dialog;->dismiss()V

    iget-object v0, v3, Lcom/zhenyaclient/client/ZhenyaFunctions;->e:Landroid/os/Handler;

    new-instance v1, Lcom/zhenyaclient/client/A;

    const/4 v2, 0x2

    invoke-direct {v1, v3, v2}, Lcom/zhenyaclient/client/A;-><init>(Lcom/zhenyaclient/client/ZhenyaFunctions;I)V

    invoke-virtual {v0, v1}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    return-void

    :pswitch_0
    sget-object v0, Lcom/zhenyaclient/client/ZhenyaFunctions;->B0:Ljava/util/WeakHashMap;

    invoke-virtual {v3}, Ljava/lang/Object;->getClass()Ljava/lang/Class;

    invoke-virtual {v2}, Landroid/app/Dialog;->dismiss()V

    iget-object v0, v3, Lcom/zhenyaclient/client/ZhenyaFunctions;->e:Landroid/os/Handler;

    new-instance v2, Lcom/zhenyaclient/client/A;

    invoke-direct {v2, v3, v1}, Lcom/zhenyaclient/client/A;-><init>(Lcom/zhenyaclient/client/ZhenyaFunctions;I)V

    invoke-virtual {v0, v2}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    return-void

    :pswitch_1
    invoke-static {v3, v2}, Lcom/zhenyaclient/client/ZhenyaFunctions;->c(Lcom/zhenyaclient/client/ZhenyaFunctions;Landroid/app/Dialog;)V

    return-void

    :pswitch_2
    sget-object v0, Lcom/zhenyaclient/client/ZhenyaFunctions;->B0:Ljava/util/WeakHashMap;

    invoke-virtual {v3}, Ljava/lang/Object;->getClass()Ljava/lang/Class;

    invoke-virtual {v2}, Landroid/app/Dialog;->dismiss()V

    iget-object v0, v3, Lcom/zhenyaclient/client/ZhenyaFunctions;->e:Landroid/os/Handler;

    new-instance v1, Lcom/zhenyaclient/client/A;

    const/16 v2, 0x1a

    invoke-direct {v1, v3, v2}, Lcom/zhenyaclient/client/A;-><init>(Lcom/zhenyaclient/client/ZhenyaFunctions;I)V

    invoke-virtual {v0, v1}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    return-void

    :pswitch_3
    iget-boolean v0, v3, Lcom/zhenyaclient/client/ZhenyaFunctions;->F:Z

    if-eqz v0, :cond_0

    invoke-virtual {v3, v2}, Lcom/zhenyaclient/client/ZhenyaFunctions;->Z(Landroid/app/Dialog;)V

    goto :goto_0

    :cond_0
    invoke-virtual {v2}, Landroid/app/Dialog;->dismiss()V

    :goto_0
    return-void

    :pswitch_4
    sget-object v0, Lcom/zhenyaclient/client/ZhenyaFunctions;->B0:Ljava/util/WeakHashMap;

    invoke-virtual {v3}, Ljava/lang/Object;->getClass()Ljava/lang/Class;

    new-instance v0, Ljava/util/HashMap;

    invoke-direct {v0}, Ljava/util/HashMap;-><init>()V

    const-string v35, "clipBtnX"

    const-string v36, "clipBtnY"

    const-string v4, "padX"

    const-string v5, "padY"

    const-string v6, "actionX"

    const-string v7, "actionY"

    const-string v8, "padScale"

    const-string v9, "actionScale"

    const-string v10, "chatX"

    const-string v11, "chatY"

    const-string v12, "chatScale"

    const-string v13, "padAlpha"

    const-string v14, "actionAlpha"

    const-string v15, "chatAlpha"

    const-string v16, "effectsDX"

    const-string v17, "effectsDY"

    const-string v18, "fpsX"

    const-string v19, "fpsY"

    const-string v20, "cpsX"

    const-string v21, "cpsY"

    const-string v22, "hud0X"

    const-string v23, "hud0Y"

    const-string v24, "hud0S"

    const-string v25, "hud0A"

    const-string v26, "hud1X"

    const-string v27, "hud1Y"

    const-string v28, "hud1S"

    const-string v29, "hud1A"

    const-string v30, "hud2X"

    const-string v31, "hud2Y"

    const-string v32, "hud2S"

    const-string v33, "recBtnX"

    const-string v34, "recBtnY"

    filled-new-array/range {v4 .. v36}, [Ljava/lang/String;

    move-result-object v4

    const/4 v5, 0x0

    move v6, v5

    :goto_1
    const/16 v7, 0x21

    iget-object v8, v3, Lcom/zhenyaclient/client/ZhenyaFunctions;->d:Landroid/content/SharedPreferences;

    if-ge v6, v7, :cond_2

    aget-object v7, v4, v6

    invoke-interface {v8, v7}, Landroid/content/SharedPreferences;->contains(Ljava/lang/String;)Z

    move-result v9

    if-eqz v9, :cond_1

    const/4 v9, 0x0

    invoke-interface {v8, v7, v9}, Landroid/content/SharedPreferences;->getFloat(Ljava/lang/String;F)F

    move-result v8

    invoke-static {v8}, Ljava/lang/Float;->valueOf(F)Ljava/lang/Float;

    move-result-object v8

    invoke-virtual {v0, v7, v8}, Ljava/util/HashMap;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    :cond_1
    add-int/2addr v6, v1

    goto :goto_1

    :cond_2
    const-string v4, ""

    const-string v6, "badgeId"

    invoke-interface {v8, v6, v4}, Landroid/content/SharedPreferences;->getString(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v4

    const-string v7, "lang"

    invoke-interface {v8, v7}, Landroid/content/SharedPreferences;->contains(Ljava/lang/String;)Z

    move-result v9

    invoke-static {v8}, Lcom/zhenyaclient/client/ZhenyaFunctions;->U(Landroid/content/SharedPreferences;)Ljava/lang/String;

    move-result-object v10

    const-string v11, "crashReports"

    invoke-interface {v8, v11, v5}, Landroid/content/SharedPreferences;->getBoolean(Ljava/lang/String;Z)Z

    move-result v12

    invoke-interface {v8, v11}, Landroid/content/SharedPreferences;->contains(Ljava/lang/String;)Z

    move-result v13

    const-string v14, "1.73"

    const-string v15, "notesShown"

    invoke-interface {v8, v15, v14}, Landroid/content/SharedPreferences;->getString(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v14

    invoke-interface {v8}, Landroid/content/SharedPreferences;->edit()Landroid/content/SharedPreferences$Editor;

    move-result-object v16

    invoke-interface/range {v16 .. v16}, Landroid/content/SharedPreferences$Editor;->clear()Landroid/content/SharedPreferences$Editor;

    move-result-object v5

    invoke-virtual {v0}, Ljava/util/HashMap;->entrySet()Ljava/util/Set;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_2
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v16

    if-eqz v16, :cond_3

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v16

    check-cast v16, Ljava/util/Map$Entry;

    invoke-interface/range {v16 .. v16}, Ljava/util/Map$Entry;->getKey()Ljava/lang/Object;

    move-result-object v17

    move-object/from16 v1, v17

    check-cast v1, Ljava/lang/String;

    invoke-interface/range {v16 .. v16}, Ljava/util/Map$Entry;->getValue()Ljava/lang/Object;

    move-result-object v16

    check-cast v16, Ljava/lang/Float;

    move-object/from16 v17, v0

    invoke-virtual/range {v16 .. v16}, Ljava/lang/Float;->floatValue()F

    move-result v0

    invoke-interface {v5, v1, v0}, Landroid/content/SharedPreferences$Editor;->putFloat(Ljava/lang/String;F)Landroid/content/SharedPreferences$Editor;

    move-object/from16 v0, v17

    const/4 v1, 0x1

    goto :goto_2

    :cond_3
    const-string v0, "hudLinked"

    invoke-interface {v8, v0}, Landroid/content/SharedPreferences;->contains(Ljava/lang/String;)Z

    move-result v1

    if-eqz v1, :cond_4

    const/4 v1, 0x1

    invoke-interface {v8, v0, v1}, Landroid/content/SharedPreferences;->getBoolean(Ljava/lang/String;Z)Z

    move-result v8

    invoke-interface {v5, v0, v8}, Landroid/content/SharedPreferences$Editor;->putBoolean(Ljava/lang/String;Z)Landroid/content/SharedPreferences$Editor;

    :cond_4
    if-eqz v9, :cond_5

    invoke-interface {v5, v7, v10}, Landroid/content/SharedPreferences$Editor;->putString(Ljava/lang/String;Ljava/lang/String;)Landroid/content/SharedPreferences$Editor;

    :cond_5
    invoke-interface {v5, v15, v14}, Landroid/content/SharedPreferences$Editor;->putString(Ljava/lang/String;Ljava/lang/String;)Landroid/content/SharedPreferences$Editor;

    const-string v0, "[0-9a-f]{32}"

    invoke-virtual {v4, v0}, Ljava/lang/String;->matches(Ljava/lang/String;)Z

    move-result v0

    if-eqz v0, :cond_6

    invoke-interface {v5, v6, v4}, Landroid/content/SharedPreferences$Editor;->putString(Ljava/lang/String;Ljava/lang/String;)Landroid/content/SharedPreferences$Editor;

    :cond_6
    if-eqz v13, :cond_7

    invoke-interface {v5, v11, v12}, Landroid/content/SharedPreferences$Editor;->putBoolean(Ljava/lang/String;Z)Landroid/content/SharedPreferences$Editor;

    :cond_7
    invoke-interface {v5}, Landroid/content/SharedPreferences$Editor;->apply()V

    const/4 v0, 0x1

    sput-boolean v0, Lcom/zhenyaclient/client/ZhenyaSky;->g:Z

    const/4 v0, 0x0

    iput-boolean v0, v3, Lcom/zhenyaclient/client/ZhenyaFunctions;->C:Z

    iput v0, v3, Lcom/zhenyaclient/client/ZhenyaFunctions;->O:I

    iget-object v1, v3, Lcom/zhenyaclient/client/ZhenyaFunctions;->k:Landroid/widget/Button;

    const/16 v4, 0x8

    invoke-virtual {v1, v4}, Landroid/view/View;->setVisibility(I)V

    iget-object v1, v3, Lcom/zhenyaclient/client/ZhenyaFunctions;->A:Landroid/widget/PopupWindow;

    invoke-virtual {v1}, Landroid/widget/PopupWindow;->dismiss()V

    iget-object v1, v3, Lcom/zhenyaclient/client/ZhenyaFunctions;->w:Landroid/widget/PopupWindow;

    invoke-virtual {v1, v0}, Landroid/widget/PopupWindow;->setTouchable(Z)V

    iget-object v1, v3, Lcom/zhenyaclient/client/ZhenyaFunctions;->x:Landroid/widget/PopupWindow;

    invoke-virtual {v1, v0}, Landroid/widget/PopupWindow;->setTouchable(Z)V

    invoke-virtual {v3}, Lcom/zhenyaclient/client/ZhenyaFunctions;->i()V

    invoke-virtual {v3}, Lcom/zhenyaclient/client/ZhenyaFunctions;->S()V

    invoke-virtual {v2}, Landroid/app/Dialog;->dismiss()V

    invoke-virtual {v3}, Lcom/zhenyaclient/client/ZhenyaFunctions;->M()V

    return-void

    nop

    :pswitch_data_0
    .packed-switch 0x0
        :pswitch_4
        :pswitch_3
        :pswitch_2
        :pswitch_1
        :pswitch_0
    .end packed-switch
.end method
