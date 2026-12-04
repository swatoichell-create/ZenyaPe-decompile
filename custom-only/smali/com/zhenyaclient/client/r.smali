.class public final synthetic Lcom/zhenyaclient/client/r;
.super Ljava/lang/Object;
.source "SourceFile"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic a:I

.field public final synthetic b:Landroid/view/KeyEvent$Callback;

.field public final synthetic c:Ljava/lang/Object;

.field public final synthetic d:Ljava/lang/Object;

.field public final synthetic e:Ljava/lang/Object;

.field public final synthetic f:Ljava/lang/Object;


# direct methods
.method public synthetic constructor <init>(Landroid/app/Dialog;Lcom/zhenyaclient/client/Z0;Ljava/lang/String;Landroid/app/Activity;Lcom/zhenyaclient/client/Z0;)V
    .locals 1

    .line 1
    const/4 v0, 0x0

    iput v0, p0, Lcom/zhenyaclient/client/r;->a:I

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcom/zhenyaclient/client/r;->b:Landroid/view/KeyEvent$Callback;

    iput-object p2, p0, Lcom/zhenyaclient/client/r;->c:Ljava/lang/Object;

    iput-object p3, p0, Lcom/zhenyaclient/client/r;->e:Ljava/lang/Object;

    iput-object p4, p0, Lcom/zhenyaclient/client/r;->f:Ljava/lang/Object;

    iput-object p5, p0, Lcom/zhenyaclient/client/r;->d:Ljava/lang/Object;

    return-void
.end method

.method public synthetic constructor <init>(Landroid/widget/FrameLayout;[I[F[Landroid/view/View;[Ljava/lang/Runnable;)V
    .locals 1

    .line 2
    const/4 v0, 0x2

    iput v0, p0, Lcom/zhenyaclient/client/r;->a:I

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcom/zhenyaclient/client/r;->b:Landroid/view/KeyEvent$Callback;

    iput-object p2, p0, Lcom/zhenyaclient/client/r;->c:Ljava/lang/Object;

    iput-object p3, p0, Lcom/zhenyaclient/client/r;->d:Ljava/lang/Object;

    iput-object p4, p0, Lcom/zhenyaclient/client/r;->e:Ljava/lang/Object;

    iput-object p5, p0, Lcom/zhenyaclient/client/r;->f:Ljava/lang/Object;

    return-void
.end method

.method public synthetic constructor <init>(Lcom/zhenyaclient/client/ZhenyaFunctions;Ljava/util/concurrent/CompletableFuture;Landroid/app/Dialog;Landroid/widget/LinearLayout;Lcom/zhenyaclient/client/W0;)V
    .locals 1

    .line 3
    const/4 v0, 0x1

    iput v0, p0, Lcom/zhenyaclient/client/r;->a:I

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcom/zhenyaclient/client/r;->c:Ljava/lang/Object;

    iput-object p2, p0, Lcom/zhenyaclient/client/r;->d:Ljava/lang/Object;

    iput-object p3, p0, Lcom/zhenyaclient/client/r;->b:Landroid/view/KeyEvent$Callback;

    iput-object p4, p0, Lcom/zhenyaclient/client/r;->e:Ljava/lang/Object;

    iput-object p5, p0, Lcom/zhenyaclient/client/r;->f:Ljava/lang/Object;

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 12

    const/4 v0, 0x3

    const/4 v1, 0x0

    const/4 v2, 0x1

    iget v3, p0, Lcom/zhenyaclient/client/r;->a:I

    packed-switch v3, :pswitch_data_0

    sget-object v0, Lcom/zhenyaclient/client/ZhenyaFunctions;->B0:Ljava/util/WeakHashMap;

    const/4 v0, 0x2

    new-array v0, v0, [I

    iget-object v3, p0, Lcom/zhenyaclient/client/r;->b:Landroid/view/KeyEvent$Callback;

    check-cast v3, Landroid/widget/FrameLayout;

    invoke-virtual {v3, v0}, Landroid/view/View;->getLocationOnScreen([I)V

    aget v3, v0, v1

    iget-object v4, p0, Lcom/zhenyaclient/client/r;->c:Ljava/lang/Object;

    check-cast v4, [I

    aget v5, v4, v1

    sub-int/2addr v3, v5

    int-to-float v3, v3

    aget v0, v0, v2

    aget v4, v4, v2

    sub-int/2addr v0, v4

    int-to-float v0, v0

    iget-object v4, p0, Lcom/zhenyaclient/client/r;->d:Ljava/lang/Object;

    check-cast v4, [F

    aget v5, v4, v1

    sub-float/2addr v5, v3

    aget v6, v4, v2

    sub-float/2addr v6, v0

    const/4 v7, 0x0

    cmpl-float v8, v5, v7

    if-nez v8, :cond_0

    cmpl-float v7, v6, v7

    if-nez v7, :cond_0

    goto :goto_1

    :cond_0
    aput v3, v4, v1

    aput v0, v4, v2

    iget-object v0, p0, Lcom/zhenyaclient/client/r;->e:Ljava/lang/Object;

    check-cast v0, [Landroid/view/View;

    array-length v3, v0

    move v4, v1

    :goto_0
    if-ge v4, v3, :cond_1

    aget-object v7, v0, v4

    invoke-virtual {v7}, Landroid/view/View;->getX()F

    move-result v8

    add-float/2addr v8, v5

    invoke-virtual {v7, v8}, Landroid/view/View;->setX(F)V

    invoke-virtual {v7}, Landroid/view/View;->getY()F

    move-result v8

    add-float/2addr v8, v6

    invoke-virtual {v7, v8}, Landroid/view/View;->setY(F)V

    add-int/2addr v4, v2

    goto :goto_0

    :cond_1
    iget-object p0, p0, Lcom/zhenyaclient/client/r;->f:Ljava/lang/Object;

    check-cast p0, [Ljava/lang/Runnable;

    aget-object p0, p0, v1

    invoke-interface {p0}, Ljava/lang/Runnable;->run()V

    :goto_1
    return-void

    :pswitch_0
    iget-object v1, p0, Lcom/zhenyaclient/client/r;->c:Ljava/lang/Object;

    check-cast v1, Lcom/zhenyaclient/client/ZhenyaFunctions;

    iget-boolean v3, v1, Lcom/zhenyaclient/client/ZhenyaFunctions;->D:Z

    if-nez v3, :cond_7

    iget-object v3, v1, Lcom/zhenyaclient/client/ZhenyaFunctions;->o:Ljava/util/concurrent/CompletableFuture;

    iget-object v4, p0, Lcom/zhenyaclient/client/r;->d:Ljava/lang/Object;

    check-cast v4, Ljava/util/concurrent/CompletableFuture;

    if-ne v3, v4, :cond_7

    iget-object v3, v1, Lcom/zhenyaclient/client/ZhenyaFunctions;->t:Landroid/app/Dialog;

    iget-object v4, p0, Lcom/zhenyaclient/client/r;->b:Landroid/view/KeyEvent$Callback;

    check-cast v4, Landroid/app/Dialog;

    if-ne v3, v4, :cond_7

    invoke-virtual {v4}, Landroid/app/Dialog;->isShowing()Z

    move-result v3

    if-eqz v3, :cond_7

    iget v3, v1, Lcom/zhenyaclient/client/ZhenyaFunctions;->A0:I

    const/4 v5, 0x6

    if-eq v3, v5, :cond_2

    goto/16 :goto_4

    :cond_2
    iget-object v3, p0, Lcom/zhenyaclient/client/r;->e:Ljava/lang/Object;

    move-object v10, v3

    check-cast v10, Landroid/widget/LinearLayout;

    invoke-virtual {v10}, Landroid/view/ViewGroup;->removeAllViews()V

    sget-object v3, Lcom/zhenyaclient/client/W0;->a:Lcom/zhenyaclient/client/W0;

    iget-object p0, p0, Lcom/zhenyaclient/client/r;->f:Ljava/lang/Object;

    check-cast p0, Lcom/zhenyaclient/client/W0;

    const/16 v5, 0x30

    const/4 v11, 0x0

    if-ne p0, v3, :cond_4

    const-string p0, "Root access granted"

    const-string v2, "\u0414\u043e\u0441\u0442\u0443\u043f root \u043f\u043e\u0434\u0442\u0432\u0435\u0440\u0436\u0434\u0451\u043d"

    invoke-static {p0, v2}, Lcom/zhenyaclient/client/ZhenyaFunctions;->g(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    invoke-virtual {v1, p0, v11, v5}, Lcom/zhenyaclient/client/ZhenyaFunctions;->K(Ljava/lang/String;Ljava/lang/String;I)Landroid/widget/LinearLayout;

    move-result-object p0

    invoke-virtual {v1, p0, v10}, Lcom/zhenyaclient/client/ZhenyaFunctions;->p(Landroid/widget/LinearLayout;Landroid/widget/LinearLayout;)V

    const-string p0, "120 FPS CPU profile"

    const-string v2, "\u041f\u0440\u043e\u0444\u0438\u043b\u044c CPU \u0434\u043b\u044f 120 FPS"

    invoke-static {p0, v2}, Lcom/zhenyaclient/client/ZhenyaFunctions;->g(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    iget-boolean v2, v1, Lcom/zhenyaclient/client/ZhenyaFunctions;->n:Z

    if-nez v2, :cond_3

    const-string v0, "There is no tested CPU profile for this device and firmware yet."

    const-string v2, "\u0414\u043b\u044f \u044d\u0442\u043e\u0433\u043e \u0443\u0441\u0442\u0440\u043e\u0439\u0441\u0442\u0432\u0430 \u0438 \u043f\u0440\u043e\u0448\u0438\u0432\u043a\u0438 \u043f\u043e\u043a\u0430 \u043d\u0435\u0442 \u043f\u0440\u043e\u0432\u0435\u0440\u0435\u043d\u043d\u043e\u0433\u043e \u043f\u0440\u043e\u0444\u0438\u043b\u044f CPU."

    invoke-static {v0, v2}, Lcom/zhenyaclient/client/ZhenyaFunctions;->g(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    invoke-virtual {v1, p0, v0, v5}, Lcom/zhenyaclient/client/ZhenyaFunctions;->K(Ljava/lang/String;Ljava/lang/String;I)Landroid/widget/LinearLayout;

    move-result-object p0

    invoke-virtual {v1, p0, v10}, Lcom/zhenyaclient/client/ZhenyaFunctions;->p(Landroid/widget/LinearLayout;Landroid/widget/LinearLayout;)V

    goto :goto_4

    :cond_3
    const-string v2, "Lowers raised CPU frequency floors during gameplay at 120 Hz with VSync."

    const-string v3, "\u0421\u043d\u0438\u0436\u0430\u0435\u0442 \u043f\u043e\u0434\u043d\u044f\u0442\u044b\u0435 \u043c\u0438\u043d\u0438\u043c\u0430\u043b\u044c\u043d\u044b\u0435 \u0447\u0430\u0441\u0442\u043e\u0442\u044b CPU \u0432\u043e \u0432\u0440\u0435\u043c\u044f \u0438\u0433\u0440\u044b \u043f\u0440\u0438 120 \u0413\u0446 \u0438 VSync."

    invoke-static {v2, v3}, Lcom/zhenyaclient/client/ZhenyaFunctions;->g(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v6

    const/4 v9, 0x0

    const-string v7, "xperia120Root"

    const/4 v8, 0x0

    move-object v3, v1

    move-object v4, v10

    move-object v5, p0

    invoke-virtual/range {v3 .. v9}, Lcom/zhenyaclient/client/ZhenyaFunctions;->m0(Landroid/widget/LinearLayout;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;ZI)Lcom/zhenyaclient/client/O0;

    const-string p0, "CPU profile status"

    const-string v2, "\u0421\u0442\u0430\u0442\u0443\u0441 \u043f\u0440\u043e\u0444\u0438\u043b\u044f CPU"

    invoke-static {p0, v2}, Lcom/zhenyaclient/client/ZhenyaFunctions;->g(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    new-instance v2, Lcom/zhenyaclient/client/A;

    invoke-direct {v2, v1, v0}, Lcom/zhenyaclient/client/A;-><init>(Lcom/zhenyaclient/client/ZhenyaFunctions;I)V

    invoke-virtual {v1, v10, p0, v11, v2}, Lcom/zhenyaclient/client/ZhenyaFunctions;->h(Landroid/widget/LinearLayout;Ljava/lang/String;Ljava/lang/String;Ljava/lang/Runnable;)V

    goto :goto_4

    :cond_4
    invoke-virtual {p0}, Ljava/lang/Enum;->ordinal()I

    move-result p0

    if-eq p0, v2, :cond_6

    if-eq p0, v0, :cond_5

    const-string p0, "Allow ZhenyaClient in your root manager to use these settings."

    const-string v0, "\u0420\u0430\u0437\u0440\u0435\u0448\u0438\u0442\u0435 ZhenyaClient \u0432 \u043c\u0435\u043d\u0435\u0434\u0436\u0435\u0440\u0435 root, \u0447\u0442\u043e\u0431\u044b \u043e\u0442\u043a\u0440\u044b\u0442\u044c \u043d\u0430\u0441\u0442\u0440\u043e\u0439\u043a\u0438."

    :goto_2
    invoke-static {p0, v0}, Lcom/zhenyaclient/client/ZhenyaFunctions;->g(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    goto :goto_3

    :cond_5
    const-string p0, "The root manager did not respond in time."

    const-string v0, "\u041c\u0435\u043d\u0435\u0434\u0436\u0435\u0440 root \u043d\u0435 \u043e\u0442\u0432\u0435\u0442\u0438\u043b \u0432\u043e\u0432\u0440\u0435\u043c\u044f."

    goto :goto_2

    :cond_6
    const-string p0, "No root service (su) was found."

    const-string v0, "\u0421\u043b\u0443\u0436\u0431\u0430 root (su) \u043d\u0435 \u043d\u0430\u0439\u0434\u0435\u043d\u0430."

    goto :goto_2

    :goto_3
    const-string v0, "Root unavailable"

    const-string v3, "Root \u043d\u0435\u0434\u043e\u0441\u0442\u0443\u043f\u0435\u043d"

    invoke-static {v0, v3}, Lcom/zhenyaclient/client/ZhenyaFunctions;->g(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    invoke-virtual {v1, v0, p0, v5}, Lcom/zhenyaclient/client/ZhenyaFunctions;->K(Ljava/lang/String;Ljava/lang/String;I)Landroid/widget/LinearLayout;

    move-result-object p0

    invoke-virtual {v1, p0, v10}, Lcom/zhenyaclient/client/ZhenyaFunctions;->p(Landroid/widget/LinearLayout;Landroid/widget/LinearLayout;)V

    const-string p0, "Check again"

    const-string v0, "\u041f\u0440\u043e\u0432\u0435\u0440\u0438\u0442\u044c \u0441\u043d\u043e\u0432\u0430"

    invoke-static {p0, v0}, Lcom/zhenyaclient/client/ZhenyaFunctions;->g(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    new-instance v0, Lcom/zhenyaclient/client/G;

    invoke-direct {v0, v1, v4, v10, v2}, Lcom/zhenyaclient/client/G;-><init>(Lcom/zhenyaclient/client/ZhenyaFunctions;Ljava/lang/Object;Ljava/lang/Object;I)V

    invoke-virtual {v1, v10, p0, v11, v0}, Lcom/zhenyaclient/client/ZhenyaFunctions;->h(Landroid/widget/LinearLayout;Ljava/lang/String;Ljava/lang/String;Ljava/lang/Runnable;)V

    :cond_7
    :goto_4
    return-void

    :pswitch_1
    iget-object v0, p0, Lcom/zhenyaclient/client/r;->b:Landroid/view/KeyEvent$Callback;

    check-cast v0, Landroid/app/Dialog;

    iget-object v2, p0, Lcom/zhenyaclient/client/r;->c:Ljava/lang/Object;

    check-cast v2, Ljava/lang/Runnable;

    iget-object v3, p0, Lcom/zhenyaclient/client/r;->e:Ljava/lang/Object;

    check-cast v3, Ljava/lang/String;

    iget-object v4, p0, Lcom/zhenyaclient/client/r;->f:Ljava/lang/Object;

    check-cast v4, Landroid/app/Activity;

    iget-object p0, p0, Lcom/zhenyaclient/client/r;->d:Ljava/lang/Object;

    check-cast p0, Ljava/lang/Runnable;

    :try_start_0
    invoke-virtual {v0}, Landroid/app/Dialog;->dismiss()V
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_0

    :catch_0
    sput-boolean v1, Lcom/zhenyaclient/client/u;->b:Z

    sget-boolean v0, Lcom/zhenyaclient/client/u;->c:Z

    if-eqz v0, :cond_8

    invoke-interface {v2}, Ljava/lang/Runnable;->run()V

    goto :goto_5

    :cond_8
    if-eqz v3, :cond_9

    check-cast p0, Lcom/zhenyaclient/client/Z0;

    check-cast v2, Lcom/zhenyaclient/client/Z0;

    invoke-static {v4, v3, p0, v2}, Lcom/zhenyaclient/client/u;->d(Landroid/app/Activity;Ljava/lang/String;Lcom/zhenyaclient/client/Z0;Lcom/zhenyaclient/client/Z0;)V

    :cond_9
    :goto_5
    return-void

    :pswitch_data_0
    .packed-switch 0x0
        :pswitch_1
        :pswitch_0
    .end packed-switch
.end method
