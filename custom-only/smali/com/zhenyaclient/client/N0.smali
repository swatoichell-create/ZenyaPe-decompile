.class public final synthetic Lcom/zhenyaclient/client/N0;
.super Ljava/lang/Object;
.source "SourceFile"

# interfaces
.implements Landroid/view/View$OnClickListener;


# instance fields
.field public final synthetic a:I

.field public final synthetic b:Ljava/lang/Object;

.field public final synthetic c:Ljava/lang/Object;


# direct methods
.method public synthetic constructor <init>(Ljava/lang/Object;Ljava/lang/Object;I)V
    .locals 0

    iput p3, p0, Lcom/zhenyaclient/client/N0;->a:I

    iput-object p1, p0, Lcom/zhenyaclient/client/N0;->b:Ljava/lang/Object;

    iput-object p2, p0, Lcom/zhenyaclient/client/N0;->c:Ljava/lang/Object;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public final onClick(Landroid/view/View;)V
    .locals 16

    move-object/from16 v0, p0

    const/4 v1, -0x1

    const/4 v2, 0x0

    iget-object v3, v0, Lcom/zhenyaclient/client/N0;->c:Ljava/lang/Object;

    iget-object v4, v0, Lcom/zhenyaclient/client/N0;->b:Ljava/lang/Object;

    const/4 v5, 0x1

    iget v0, v0, Lcom/zhenyaclient/client/N0;->a:I

    packed-switch v0, :pswitch_data_0

    sget-object v0, Lcom/zhenyaclient/client/ZhenyaFunctions;->B0:Ljava/util/WeakHashMap;

    check-cast v4, Lcom/zhenyaclient/client/ZhenyaFunctions;

    invoke-virtual {v4}, Ljava/lang/Object;->getClass()Ljava/lang/Class;

    check-cast v3, Landroid/widget/Button;

    invoke-virtual {v3, v2}, Landroid/view/View;->setEnabled(Z)V

    new-instance v0, Ljava/lang/Thread;

    new-instance v1, Lcom/zhenyaclient/client/C;

    invoke-direct {v1, v4, v3, v5}, Lcom/zhenyaclient/client/C;-><init>(Lcom/zhenyaclient/client/ZhenyaFunctions;Landroid/widget/Button;I)V

    const-string v2, "zhenya-recheck"

    invoke-direct {v0, v1, v2}, Ljava/lang/Thread;-><init>(Ljava/lang/Runnable;Ljava/lang/String;)V

    invoke-virtual {v0, v5}, Ljava/lang/Thread;->setDaemon(Z)V

    invoke-virtual {v0}, Ljava/lang/Thread;->start()V

    return-void

    :pswitch_0
    sget-object v0, Lcom/zhenyaclient/client/ZhenyaFunctions;->B0:Ljava/util/WeakHashMap;

    check-cast v4, [I

    aput v1, v4, v2

    check-cast v3, [Ljava/lang/Runnable;

    aget-object v0, v3, v2

    invoke-interface {v0}, Ljava/lang/Runnable;->run()V

    return-void

    :pswitch_1
    sget-object v0, Lcom/zhenyaclient/client/ZhenyaFunctions;->B0:Ljava/util/WeakHashMap;

    check-cast v4, Lcom/zhenyaclient/client/ZhenyaFunctions;

    invoke-virtual {v4}, Ljava/lang/Object;->getClass()Ljava/lang/Class;

    const-string v0, "Copy layout code"

    const-string v6, "\u0421\u043a\u043e\u043f\u0438\u0440\u043e\u0432\u0430\u0442\u044c \u043a\u043e\u0434 \u0440\u0430\u0441\u043a\u043b\u0430\u0434\u043a\u0438"

    invoke-static {v0, v6}, Lcom/zhenyaclient/client/ZhenyaFunctions;->g(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    const-string v6, "Paste layout code from clipboard"

    const-string v7, "\u0412\u0441\u0442\u0430\u0432\u0438\u0442\u044c \u043a\u043e\u0434 \u0440\u0430\u0441\u043a\u043b\u0430\u0434\u043a\u0438 \u0438\u0437 \u0431\u0443\u0444\u0435\u0440\u0430"

    invoke-static {v6, v7}, Lcom/zhenyaclient/client/ZhenyaFunctions;->g(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v6

    filled-new-array {v0, v6}, [Ljava/lang/String;

    move-result-object v0

    const-string v6, "Screen layout"

    const-string v7, "\u0420\u0430\u0441\u043a\u043b\u0430\u0434\u043a\u0430 \u044d\u043a\u0440\u0430\u043d\u0430"

    invoke-static {v6, v7}, Lcom/zhenyaclient/client/ZhenyaFunctions;->g(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v6

    new-instance v7, Lcom/zhenyaclient/client/V;

    check-cast v3, Ljava/lang/Runnable;

    check-cast v3, Lcom/zhenyaclient/client/Q;

    invoke-direct {v7, v4, v3}, Lcom/zhenyaclient/client/V;-><init>(Lcom/zhenyaclient/client/ZhenyaFunctions;Lcom/zhenyaclient/client/Q;)V

    iget-object v3, v4, Lcom/zhenyaclient/client/ZhenyaFunctions;->a:Landroid/app/Activity;

    if-eqz v3, :cond_1

    invoke-virtual {v3}, Landroid/app/Activity;->isFinishing()Z

    move-result v4

    if-nez v4, :cond_1

    new-instance v4, Landroid/app/Dialog;

    const v8, 0x103022e

    invoke-direct {v4, v3, v8}, Landroid/app/Dialog;-><init>(Landroid/content/Context;I)V

    invoke-virtual {v4, v5}, Landroid/app/Dialog;->requestWindowFeature(I)Z

    new-instance v8, Landroid/widget/LinearLayout;

    invoke-direct {v8, v3}, Landroid/widget/LinearLayout;-><init>(Landroid/content/Context;)V

    invoke-virtual {v8, v5}, Landroid/widget/LinearLayout;->setOrientation(I)V

    const/16 v9, 0xe

    invoke-static {v3, v9}, Lcom/zhenyaclient/client/ZhenyaFunctions;->d0(Landroid/app/Activity;I)I

    move-result v10

    const/16 v11, 0xc

    invoke-static {v3, v11}, Lcom/zhenyaclient/client/ZhenyaFunctions;->d0(Landroid/app/Activity;I)I

    move-result v12

    invoke-static {v3, v9}, Lcom/zhenyaclient/client/ZhenyaFunctions;->d0(Landroid/app/Activity;I)I

    move-result v9

    invoke-static {v3, v11}, Lcom/zhenyaclient/client/ZhenyaFunctions;->d0(Landroid/app/Activity;I)I

    move-result v13

    invoke-virtual {v8, v10, v12, v9, v13}, Landroid/view/View;->setPadding(IIII)V

    const v9, -0xe2e7d0

    const v10, -0xf1f2ec

    const v12, -0xc2c7af

    const/16 v13, 0x10

    invoke-static {v3, v9, v10, v12, v13}, Lcom/zhenyaclient/client/ZhenyaFunctions;->e0(Landroid/app/Activity;IIII)Landroid/graphics/drawable/GradientDrawable;

    move-result-object v9

    invoke-virtual {v8, v9}, Landroid/view/View;->setBackground(Landroid/graphics/drawable/Drawable;)V

    const-string v9, "\u00d7"

    invoke-static {v3, v9, v5}, Lcom/zhenyaclient/client/ZhenyaFunctions;->N(Landroid/app/Activity;Ljava/lang/String;I)Landroid/widget/Button;

    move-result-object v9

    const/high16 v10, 0x41900000    # 18.0f

    invoke-virtual {v9, v10}, Landroid/widget/TextView;->setTextSize(F)V

    invoke-virtual {v9, v2, v2, v2, v2}, Landroid/view/View;->setPadding(IIII)V

    new-instance v10, Landroid/widget/LinearLayout$LayoutParams;

    const/16 v12, 0x24

    invoke-static {v3, v12}, Lcom/zhenyaclient/client/ZhenyaFunctions;->d0(Landroid/app/Activity;I)I

    move-result v14

    invoke-static {v3, v12}, Lcom/zhenyaclient/client/ZhenyaFunctions;->d0(Landroid/app/Activity;I)I

    move-result v12

    invoke-direct {v10, v14, v12}, Landroid/widget/LinearLayout$LayoutParams;-><init>(II)V

    invoke-virtual {v9, v10}, Landroid/view/View;->setLayoutParams(Landroid/view/ViewGroup$LayoutParams;)V

    new-instance v10, Lcom/zhenyaclient/client/E;

    invoke-direct {v10, v4, v5}, Lcom/zhenyaclient/client/E;-><init>(Ljava/lang/Object;I)V

    invoke-virtual {v9, v10}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    const/4 v10, 0x0

    invoke-static {v3, v10, v9}, Lcom/zhenyaclient/client/ZhenyaFunctions;->O(Landroid/app/Activity;Ljava/lang/String;Landroid/view/View;)Landroid/widget/LinearLayout;

    move-result-object v9

    new-instance v10, Landroid/widget/LinearLayout$LayoutParams;

    const/4 v12, -0x2

    invoke-direct {v10, v1, v12}, Landroid/widget/LinearLayout$LayoutParams;-><init>(II)V

    invoke-virtual {v8, v9, v10}, Landroid/view/ViewGroup;->addView(Landroid/view/View;Landroid/view/ViewGroup$LayoutParams;)V

    new-instance v9, Landroid/widget/TextView;

    invoke-direct {v9, v3}, Landroid/widget/TextView;-><init>(Landroid/content/Context;)V

    invoke-virtual {v9, v6}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    const/high16 v6, 0x41680000    # 14.5f

    invoke-virtual {v9, v6}, Landroid/widget/TextView;->setTextSize(F)V

    invoke-virtual {v9, v1}, Landroid/widget/TextView;->setTextColor(I)V

    sget-object v6, Landroid/graphics/Typeface;->DEFAULT_BOLD:Landroid/graphics/Typeface;

    invoke-virtual {v9, v6}, Landroid/widget/TextView;->setTypeface(Landroid/graphics/Typeface;)V

    new-instance v6, Landroid/widget/LinearLayout$LayoutParams;

    invoke-direct {v6, v1, v12}, Landroid/widget/LinearLayout$LayoutParams;-><init>(II)V

    const/4 v10, 0x4

    invoke-static {v3, v10}, Lcom/zhenyaclient/client/ZhenyaFunctions;->d0(Landroid/app/Activity;I)I

    move-result v10

    iput v10, v6, Landroid/widget/LinearLayout$LayoutParams;->topMargin:I

    const/16 v10, 0x8

    invoke-static {v3, v10}, Lcom/zhenyaclient/client/ZhenyaFunctions;->d0(Landroid/app/Activity;I)I

    move-result v10

    iput v10, v6, Landroid/widget/LinearLayout$LayoutParams;->bottomMargin:I

    invoke-virtual {v8, v9, v6}, Landroid/view/ViewGroup;->addView(Landroid/view/View;Landroid/view/ViewGroup$LayoutParams;)V

    new-instance v6, Landroid/widget/LinearLayout;

    invoke-direct {v6, v3}, Landroid/widget/LinearLayout;-><init>(Landroid/content/Context;)V

    invoke-virtual {v6, v5}, Landroid/widget/LinearLayout;->setOrientation(I)V

    move v9, v2

    :goto_0
    const/4 v10, 0x2

    if-ge v9, v10, :cond_0

    new-instance v10, Landroid/widget/TextView;

    invoke-direct {v10, v3}, Landroid/widget/TextView;-><init>(Landroid/content/Context;)V

    aget-object v14, v0, v9

    invoke-virtual {v10, v14}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    const/high16 v14, 0x41580000    # 13.5f

    invoke-virtual {v10, v14}, Landroid/widget/TextView;->setTextSize(F)V

    invoke-virtual {v10, v1}, Landroid/widget/TextView;->setTextColor(I)V

    invoke-virtual {v10, v13}, Landroid/widget/TextView;->setGravity(I)V

    invoke-static {v3, v11}, Lcom/zhenyaclient/client/ZhenyaFunctions;->d0(Landroid/app/Activity;I)I

    move-result v14

    const/16 v15, 0xa

    invoke-static {v3, v15}, Lcom/zhenyaclient/client/ZhenyaFunctions;->d0(Landroid/app/Activity;I)I

    move-result v13

    invoke-static {v3, v11}, Lcom/zhenyaclient/client/ZhenyaFunctions;->d0(Landroid/app/Activity;I)I

    move-result v2

    invoke-static {v3, v15}, Lcom/zhenyaclient/client/ZhenyaFunctions;->d0(Landroid/app/Activity;I)I

    move-result v11

    invoke-virtual {v10, v14, v13, v2, v11}, Landroid/widget/TextView;->setPadding(IIII)V

    const v2, -0xdde1d2

    const v11, -0xd0d5c0

    invoke-static {v3, v2, v11, v15}, Lcom/zhenyaclient/client/ZhenyaFunctions;->c0(Landroid/app/Activity;III)Landroid/graphics/drawable/GradientDrawable;

    move-result-object v2

    invoke-virtual {v10, v2}, Landroid/view/View;->setBackground(Landroid/graphics/drawable/Drawable;)V

    invoke-virtual {v10, v5}, Landroid/view/View;->setClickable(Z)V

    invoke-virtual {v10, v5}, Landroid/view/View;->setFocusable(Z)V

    new-instance v2, Lcom/zhenyaclient/client/X;

    invoke-direct {v2, v4, v7, v9}, Lcom/zhenyaclient/client/X;-><init>(Landroid/app/Dialog;Lcom/zhenyaclient/client/V;I)V

    invoke-virtual {v10, v2}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    new-instance v2, Landroid/widget/LinearLayout$LayoutParams;

    invoke-direct {v2, v1, v12}, Landroid/widget/LinearLayout$LayoutParams;-><init>(II)V

    const/4 v11, 0x5

    invoke-static {v3, v11}, Lcom/zhenyaclient/client/ZhenyaFunctions;->d0(Landroid/app/Activity;I)I

    move-result v11

    iput v11, v2, Landroid/widget/LinearLayout$LayoutParams;->bottomMargin:I

    invoke-virtual {v6, v10, v2}, Landroid/view/ViewGroup;->addView(Landroid/view/View;Landroid/view/ViewGroup$LayoutParams;)V

    add-int/2addr v9, v5

    const/4 v2, 0x0

    const/16 v11, 0xc

    const/16 v13, 0x10

    goto :goto_0

    :cond_0
    new-instance v0, Landroid/widget/ScrollView;

    invoke-direct {v0, v3}, Landroid/widget/ScrollView;-><init>(Landroid/content/Context;)V

    invoke-virtual {v0, v6}, Landroid/widget/ScrollView;->addView(Landroid/view/View;)V

    new-instance v2, Landroid/widget/LinearLayout$LayoutParams;

    const/high16 v5, 0x3f800000    # 1.0f

    const/4 v6, 0x0

    invoke-direct {v2, v1, v6, v5}, Landroid/widget/LinearLayout$LayoutParams;-><init>(IIF)V

    invoke-virtual {v8, v0, v2}, Landroid/view/ViewGroup;->addView(Landroid/view/View;Landroid/view/ViewGroup$LayoutParams;)V

    invoke-virtual {v4, v8}, Landroid/app/Dialog;->setContentView(Landroid/view/View;)V

    :try_start_0
    invoke-virtual {v4}, Landroid/app/Dialog;->show()V

    invoke-virtual {v4}, Landroid/app/Dialog;->getWindow()Landroid/view/Window;

    move-result-object v0

    if-eqz v0, :cond_1

    const v1, 0x106000d

    invoke-virtual {v0, v1}, Landroid/view/Window;->setBackgroundDrawableResource(I)V

    const v1, 0x3f0ccccd

    invoke-virtual {v0, v1}, Landroid/view/Window;->setDimAmount(F)V

    invoke-virtual {v0, v10}, Landroid/view/Window;->addFlags(I)V

    invoke-virtual {v3}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    invoke-virtual {v1}, Landroid/content/res/Resources;->getDisplayMetrics()Landroid/util/DisplayMetrics;

    move-result-object v1

    const/16 v2, 0x1b8

    invoke-static {v3, v2}, Lcom/zhenyaclient/client/ZhenyaFunctions;->d0(Landroid/app/Activity;I)I

    move-result v2

    iget v4, v1, Landroid/util/DisplayMetrics;->widthPixels:I

    int-to-float v4, v4

    const v5, 0x3f6147ae

    mul-float/2addr v4, v5

    invoke-static {v4}, Ljava/lang/Math;->round(F)I

    move-result v4

    invoke-static {v2, v4}, Ljava/lang/Math;->min(II)I

    move-result v2

    const/16 v4, 0x1a4

    invoke-static {v3, v4}, Lcom/zhenyaclient/client/ZhenyaFunctions;->d0(Landroid/app/Activity;I)I

    move-result v3

    iget v1, v1, Landroid/util/DisplayMetrics;->heightPixels:I

    int-to-float v1, v1

    const v4, 0x3f51eb85

    mul-float/2addr v1, v4

    invoke-static {v1}, Ljava/lang/Math;->round(F)I

    move-result v1

    invoke-static {v3, v1}, Ljava/lang/Math;->min(II)I

    move-result v1

    invoke-virtual {v0, v2, v1}, Landroid/view/Window;->setLayout(II)V
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_0

    :catch_0
    :cond_1
    return-void

    :pswitch_2
    check-cast v4, Lcom/zhenyaclient/client/O0;

    iget-boolean v0, v4, Lcom/zhenyaclient/client/O0;->b:Z

    xor-int/2addr v0, v5

    iput-boolean v0, v4, Lcom/zhenyaclient/client/O0;->b:Z

    iget-object v0, v4, Lcom/zhenyaclient/client/O0;->e:Lcom/zhenyaclient/client/ZhenyaFunctions;

    iget-object v1, v0, Lcom/zhenyaclient/client/ZhenyaFunctions;->d:Landroid/content/SharedPreferences;

    invoke-interface {v1}, Landroid/content/SharedPreferences;->edit()Landroid/content/SharedPreferences$Editor;

    move-result-object v1

    iget-boolean v2, v4, Lcom/zhenyaclient/client/O0;->b:Z

    check-cast v3, Ljava/lang/String;

    invoke-interface {v1, v3, v2}, Landroid/content/SharedPreferences$Editor;->putBoolean(Ljava/lang/String;Z)Landroid/content/SharedPreferences$Editor;

    move-result-object v1

    invoke-interface {v1}, Landroid/content/SharedPreferences$Editor;->apply()V

    invoke-virtual {v4}, Lcom/zhenyaclient/client/O0;->a()V

    invoke-virtual {v4}, Landroid/view/View;->invalidate()V

    const-string v1, "customSky"

    invoke-virtual {v3, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v1

    if-eqz v1, :cond_2

    sput-boolean v5, Lcom/zhenyaclient/client/ZhenyaSky;->g:Z

    :cond_2
    invoke-virtual {v0}, Lcom/zhenyaclient/client/ZhenyaFunctions;->i()V

    iget-object v0, v4, Lcom/zhenyaclient/client/O0;->d:Ljava/lang/Runnable;

    if-eqz v0, :cond_3

    invoke-interface {v0}, Ljava/lang/Runnable;->run()V

    :cond_3
    return-void

    nop

    :pswitch_data_0
    .packed-switch 0x0
        :pswitch_2
        :pswitch_1
        :pswitch_0
    .end packed-switch
.end method
