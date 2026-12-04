.class public final synthetic Lcom/zhenyaclient/client/X;
.super Ljava/lang/Object;
.source "SourceFile"

# interfaces
.implements Landroid/view/View$OnClickListener;


# instance fields
.field public final synthetic a:I

.field public final synthetic b:I

.field public final synthetic c:Ljava/lang/Object;

.field public final synthetic d:Ljava/lang/Object;


# direct methods
.method public synthetic constructor <init>(Landroid/app/Dialog;Lcom/zhenyaclient/client/V;I)V
    .locals 1

    .line 1
    const/4 v0, 0x0

    iput v0, p0, Lcom/zhenyaclient/client/X;->a:I

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcom/zhenyaclient/client/X;->c:Ljava/lang/Object;

    iput-object p2, p0, Lcom/zhenyaclient/client/X;->d:Ljava/lang/Object;

    iput p3, p0, Lcom/zhenyaclient/client/X;->b:I

    return-void
.end method

.method public synthetic constructor <init>(Lcom/zhenyaclient/client/ZhenyaFunctions;ILcom/zhenyaclient/client/q;)V
    .locals 1

    .line 2
    const/4 v0, 0x1

    iput v0, p0, Lcom/zhenyaclient/client/X;->a:I

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcom/zhenyaclient/client/X;->c:Ljava/lang/Object;

    iput p2, p0, Lcom/zhenyaclient/client/X;->b:I

    iput-object p3, p0, Lcom/zhenyaclient/client/X;->d:Ljava/lang/Object;

    return-void
.end method


# virtual methods
.method public final onClick(Landroid/view/View;)V
    .locals 34

    move-object/from16 v0, p0

    iget-object v1, v0, Lcom/zhenyaclient/client/X;->d:Ljava/lang/Object;

    iget v2, v0, Lcom/zhenyaclient/client/X;->b:I

    iget-object v3, v0, Lcom/zhenyaclient/client/X;->c:Ljava/lang/Object;

    const/4 v4, 0x1

    iget v0, v0, Lcom/zhenyaclient/client/X;->a:I

    packed-switch v0, :pswitch_data_0

    check-cast v3, Lcom/zhenyaclient/client/ZhenyaFunctions;

    iget-object v0, v3, Lcom/zhenyaclient/client/ZhenyaFunctions;->d:Landroid/content/SharedPreferences;

    invoke-interface {v0}, Landroid/content/SharedPreferences;->edit()Landroid/content/SharedPreferences$Editor;

    move-result-object v0

    const-string v4, "hitColorIdx"

    invoke-interface {v0, v4, v2}, Landroid/content/SharedPreferences$Editor;->putInt(Ljava/lang/String;I)Landroid/content/SharedPreferences$Editor;

    move-result-object v0

    invoke-interface {v0}, Landroid/content/SharedPreferences$Editor;->apply()V

    check-cast v1, Ljava/lang/Runnable;

    invoke-interface {v1}, Ljava/lang/Runnable;->run()V

    invoke-virtual {v3}, Lcom/zhenyaclient/client/ZhenyaFunctions;->i()V

    return-void

    :pswitch_0
    sget-object v0, Lcom/zhenyaclient/client/ZhenyaFunctions;->B0:Ljava/util/WeakHashMap;

    check-cast v3, Landroid/app/Dialog;

    invoke-virtual {v3}, Landroid/app/Dialog;->dismiss()V

    check-cast v1, Lcom/zhenyaclient/client/V;

    if-eqz v1, :cond_f

    iget-object v0, v1, Lcom/zhenyaclient/client/V;->b:Ljava/lang/Runnable;

    const-string v3, "\u041d\u0435\u0432\u0435\u0440\u043d\u044b\u0439 \u043a\u043e\u0434 \u0440\u0430\u0441\u043a\u043b\u0430\u0434\u043a\u0438"

    const-string v5, "Invalid layout code"

    iget-object v1, v1, Lcom/zhenyaclient/client/V;->a:Lcom/zhenyaclient/client/ZhenyaFunctions;

    iget-object v6, v1, Lcom/zhenyaclient/client/ZhenyaFunctions;->a:Landroid/app/Activity;

    const/4 v7, 0x0

    :try_start_0
    const-string v8, "clipboard"

    invoke-virtual {v6, v8}, Landroid/app/Activity;->getSystemService(Ljava/lang/String;)Ljava/lang/Object;

    move-result-object v8

    check-cast v8, Landroid/content/ClipboardManager;

    if-nez v8, :cond_0

    goto/16 :goto_a

    :cond_0
    const-string v9, "padX"

    const-string v10, "padY"

    const-string v11, "padScale"

    const-string v12, "padAlpha"

    const-string v13, "actionX"

    const-string v14, "actionY"

    const-string v15, "actionScale"

    const-string v16, "actionAlpha"

    const-string v17, "chatX"

    const-string v18, "chatY"

    const-string v19, "chatScale"

    const-string v20, "chatAlpha"

    const-string v21, "effectsDX"

    const-string v22, "effectsDY"

    const-string v23, "hud0X"

    const-string v24, "hud0Y"

    const-string v25, "hud0S"

    const-string v26, "hud0A"

    const-string v27, "hud1X"

    const-string v28, "hud1Y"

    const-string v29, "hud1S"

    const-string v30, "hud1A"

    const-string v31, "hud2X"

    const-string v32, "hud2Y"

    const-string v33, "hud2S"

    filled-new-array/range {v9 .. v33}, [Ljava/lang/String;

    move-result-object v9
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_0

    const/4 v10, 0x0

    const-string v11, "zcHud"

    iget-object v12, v1, Lcom/zhenyaclient/client/ZhenyaFunctions;->d:Landroid/content/SharedPreferences;

    const-string v13, "hudLinked"

    const/16 v14, 0x19

    if-nez v2, :cond_3

    :try_start_1
    new-instance v0, Lorg/json/JSONObject;

    invoke-direct {v0}, Lorg/json/JSONObject;-><init>()V

    invoke-virtual {v0, v11, v4}, Lorg/json/JSONObject;->put(Ljava/lang/String;I)Lorg/json/JSONObject;

    invoke-interface {v12, v13, v4}, Landroid/content/SharedPreferences;->getBoolean(Ljava/lang/String;Z)Z

    move-result v1

    invoke-virtual {v0, v13, v1}, Lorg/json/JSONObject;->put(Ljava/lang/String;Z)Lorg/json/JSONObject;

    move v1, v7

    :goto_0
    if-ge v1, v14, :cond_2

    aget-object v2, v9, v1

    invoke-interface {v12, v2}, Landroid/content/SharedPreferences;->contains(Ljava/lang/String;)Z

    move-result v11

    if-eqz v11, :cond_1

    invoke-interface {v12, v2, v10}, Landroid/content/SharedPreferences;->getFloat(Ljava/lang/String;F)F

    move-result v11

    const v13, 0x461c4000    # 10000.0f

    mul-float/2addr v11, v13

    invoke-static {v11}, Ljava/lang/Math;->round(F)I

    move-result v11

    int-to-double v10, v11

    const-wide v15, 0x40c3880000000000L    # 10000.0

    div-double/2addr v10, v15

    invoke-virtual {v0, v2, v10, v11}, Lorg/json/JSONObject;->put(Ljava/lang/String;D)Lorg/json/JSONObject;

    :cond_1
    add-int/2addr v1, v4

    const/4 v10, 0x0

    goto :goto_0

    :cond_2
    const-string v1, "Screen layout"

    const-string v2, "\u0420\u0430\u0441\u043a\u043b\u0430\u0434\u043a\u0430 \u044d\u043a\u0440\u0430\u043d\u0430"

    invoke-static {v1, v2}, Lcom/zhenyaclient/client/ZhenyaFunctions;->g(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0}, Lorg/json/JSONObject;->toString()Ljava/lang/String;

    move-result-object v0

    invoke-static {v1, v0}, Landroid/content/ClipData;->newPlainText(Ljava/lang/CharSequence;Ljava/lang/CharSequence;)Landroid/content/ClipData;

    move-result-object v0

    invoke-virtual {v8, v0}, Landroid/content/ClipboardManager;->setPrimaryClip(Landroid/content/ClipData;)V

    const-string v0, "Layout code copied"

    const-string v1, "\u041a\u043e\u0434 \u0440\u0430\u0441\u043a\u043b\u0430\u0434\u043a\u0438 \u0441\u043a\u043e\u043f\u0438\u0440\u043e\u0432\u0430\u043d"

    invoke-static {v0, v1}, Lcom/zhenyaclient/client/ZhenyaFunctions;->g(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    :goto_1
    invoke-static {v6, v0, v7}, Landroid/widget/Toast;->makeText(Landroid/content/Context;Ljava/lang/CharSequence;I)Landroid/widget/Toast;

    move-result-object v0

    invoke-virtual {v0}, Landroid/widget/Toast;->show()V

    goto/16 :goto_a

    :cond_3
    invoke-virtual {v8}, Landroid/content/ClipboardManager;->getPrimaryClip()Landroid/content/ClipData;

    move-result-object v2

    if-eqz v2, :cond_4

    invoke-virtual {v8}, Landroid/content/ClipboardManager;->getPrimaryClip()Landroid/content/ClipData;

    move-result-object v2

    invoke-virtual {v2}, Landroid/content/ClipData;->getItemCount()I

    move-result v2

    if-lez v2, :cond_4

    invoke-virtual {v8}, Landroid/content/ClipboardManager;->getPrimaryClip()Landroid/content/ClipData;

    move-result-object v2

    invoke-virtual {v2, v7}, Landroid/content/ClipData;->getItemAt(I)Landroid/content/ClipData$Item;

    move-result-object v2

    invoke-virtual {v2, v6}, Landroid/content/ClipData$Item;->coerceToText(Landroid/content/Context;)Ljava/lang/CharSequence;

    move-result-object v2

    goto :goto_2

    :cond_4
    const/4 v2, 0x0

    :goto_2
    if-nez v2, :cond_5

    const-string v0, "Clipboard is empty"

    const-string v1, "\u0411\u0443\u0444\u0435\u0440 \u043e\u0431\u043c\u0435\u043d\u0430 \u043f\u0443\u0441\u0442"

    invoke-static {v0, v1}, Lcom/zhenyaclient/client/ZhenyaFunctions;->g(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    goto :goto_1

    :cond_5
    new-instance v8, Lorg/json/JSONObject;

    invoke-interface {v2}, Ljava/lang/CharSequence;->toString()Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v2}, Ljava/lang/String;->trim()Ljava/lang/String;

    move-result-object v2

    invoke-direct {v8, v2}, Lorg/json/JSONObject;-><init>(Ljava/lang/String;)V

    invoke-virtual {v8, v11}, Lorg/json/JSONObject;->has(Ljava/lang/String;)Z

    move-result v2

    if-nez v2, :cond_6

    invoke-static {v5, v3}, Lcom/zhenyaclient/client/ZhenyaFunctions;->g(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    goto :goto_1

    :cond_6
    invoke-interface {v12}, Landroid/content/SharedPreferences;->edit()Landroid/content/SharedPreferences$Editor;

    move-result-object v2

    move v10, v7

    :goto_3
    if-ge v10, v14, :cond_7

    aget-object v11, v9, v10

    invoke-interface {v2, v11}, Landroid/content/SharedPreferences$Editor;->remove(Ljava/lang/String;)Landroid/content/SharedPreferences$Editor;

    add-int/2addr v10, v4

    goto :goto_3

    :cond_7
    invoke-virtual {v8, v13, v7}, Lorg/json/JSONObject;->optBoolean(Ljava/lang/String;Z)Z

    move-result v10

    invoke-interface {v2, v13, v10}, Landroid/content/SharedPreferences$Editor;->putBoolean(Ljava/lang/String;Z)Landroid/content/SharedPreferences$Editor;

    move v10, v7

    :goto_4
    if-ge v10, v14, :cond_e

    aget-object v11, v9, v10

    invoke-virtual {v8, v11}, Lorg/json/JSONObject;->has(Ljava/lang/String;)Z

    move-result v12

    if-nez v12, :cond_8

    :goto_5
    const/4 v13, 0x0

    goto :goto_9

    :cond_8
    const-wide/high16 v12, 0x7ff8000000000000L    # Double.NaN

    invoke-virtual {v8, v11, v12, v13}, Lorg/json/JSONObject;->optDouble(Ljava/lang/String;D)D

    move-result-wide v12

    double-to-float v12, v12

    invoke-static {v12}, Ljava/lang/Float;->isFinite(F)Z

    move-result v13

    if-nez v13, :cond_9

    goto :goto_5

    :cond_9
    const-string v13, "Scale"

    invoke-virtual {v11, v13}, Ljava/lang/String;->endsWith(Ljava/lang/String;)Z

    move-result v13

    if-nez v13, :cond_a

    const-string v13, "S"

    invoke-virtual {v11, v13}, Ljava/lang/String;->endsWith(Ljava/lang/String;)Z

    move-result v13

    if-eqz v13, :cond_b

    :cond_a
    const/4 v13, 0x0

    goto :goto_7

    :cond_b
    const-string v13, "Alpha"

    invoke-virtual {v11, v13}, Ljava/lang/String;->endsWith(Ljava/lang/String;)Z

    move-result v13

    const/high16 v15, 0x3f800000    # 1.0f

    if-nez v13, :cond_d

    const-string v13, "A"

    invoke-virtual {v11, v13}, Ljava/lang/String;->endsWith(Ljava/lang/String;)Z

    move-result v13

    if-eqz v13, :cond_c

    goto :goto_6

    :cond_c
    invoke-static {v15, v12}, Ljava/lang/Math;->min(FF)F

    move-result v12

    const/high16 v13, -0x40800000    # -1.0f

    invoke-static {v13, v12}, Ljava/lang/Math;->max(FF)F

    move-result v12

    const/4 v13, 0x0

    goto :goto_8

    :cond_d
    :goto_6
    invoke-static {v15, v12}, Ljava/lang/Math;->min(FF)F

    move-result v12

    const/4 v13, 0x0

    invoke-static {v13, v12}, Ljava/lang/Math;->max(FF)F

    move-result v12

    goto :goto_8

    :goto_7
    const/high16 v15, 0x40000000    # 2.0f

    invoke-static {v15, v12}, Ljava/lang/Math;->min(FF)F

    move-result v12

    const/high16 v15, 0x3f000000    # 0.5f

    invoke-static {v15, v12}, Ljava/lang/Math;->max(FF)F

    move-result v12

    :goto_8
    invoke-interface {v2, v11, v12}, Landroid/content/SharedPreferences$Editor;->putFloat(Ljava/lang/String;F)Landroid/content/SharedPreferences$Editor;

    :goto_9
    add-int/2addr v10, v4

    goto :goto_4

    :cond_e
    invoke-interface {v2}, Landroid/content/SharedPreferences$Editor;->apply()V

    invoke-virtual {v1}, Lcom/zhenyaclient/client/ZhenyaFunctions;->i()V

    invoke-interface {v0}, Ljava/lang/Runnable;->run()V

    const-string v0, "Layout applied"

    const-string v1, "\u0420\u0430\u0441\u043a\u043b\u0430\u0434\u043a\u0430 \u043f\u0440\u0438\u043c\u0435\u043d\u0435\u043d\u0430"

    invoke-static {v0, v1}, Lcom/zhenyaclient/client/ZhenyaFunctions;->g(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0
    :try_end_1
    .catch Ljava/lang/Exception; {:try_start_1 .. :try_end_1} :catch_0

    goto/16 :goto_1

    :catch_0
    invoke-static {v5, v3}, Lcom/zhenyaclient/client/ZhenyaFunctions;->g(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    invoke-static {v6, v0, v7}, Landroid/widget/Toast;->makeText(Landroid/content/Context;Ljava/lang/CharSequence;I)Landroid/widget/Toast;

    move-result-object v0

    invoke-virtual {v0}, Landroid/widget/Toast;->show()V

    :cond_f
    :goto_a
    return-void

    :pswitch_data_0
    .packed-switch 0x0
        :pswitch_0
    .end packed-switch
.end method
