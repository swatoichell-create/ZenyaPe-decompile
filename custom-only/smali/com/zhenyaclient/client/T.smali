.class public final synthetic Lcom/zhenyaclient/client/T;
.super Ljava/lang/Object;
.source "SourceFile"

# interfaces
.implements Ljava/util/function/Consumer;


# instance fields
.field public final synthetic a:Lcom/zhenyaclient/client/ZhenyaFunctions;

.field public final synthetic b:[I

.field public final synthetic c:[Landroid/view/View;

.field public final synthetic d:Ljava/util/function/ToIntFunction;

.field public final synthetic e:[F

.field public final synthetic f:I

.field public final synthetic g:Ljava/util/function/ToIntFunction;

.field public final synthetic h:I

.field public final synthetic i:[Ljava/lang/String;

.field public final synthetic j:Lcom/zhenyaclient/client/P;


# direct methods
.method public synthetic constructor <init>(Lcom/zhenyaclient/client/ZhenyaFunctions;[I[Landroid/view/View;Lcom/zhenyaclient/client/H;[FILcom/zhenyaclient/client/H;I[Ljava/lang/String;Lcom/zhenyaclient/client/P;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcom/zhenyaclient/client/T;->a:Lcom/zhenyaclient/client/ZhenyaFunctions;

    iput-object p2, p0, Lcom/zhenyaclient/client/T;->b:[I

    iput-object p3, p0, Lcom/zhenyaclient/client/T;->c:[Landroid/view/View;

    iput-object p4, p0, Lcom/zhenyaclient/client/T;->d:Ljava/util/function/ToIntFunction;

    iput-object p5, p0, Lcom/zhenyaclient/client/T;->e:[F

    iput p6, p0, Lcom/zhenyaclient/client/T;->f:I

    iput-object p7, p0, Lcom/zhenyaclient/client/T;->g:Ljava/util/function/ToIntFunction;

    iput p8, p0, Lcom/zhenyaclient/client/T;->h:I

    iput-object p9, p0, Lcom/zhenyaclient/client/T;->i:[Ljava/lang/String;

    iput-object p10, p0, Lcom/zhenyaclient/client/T;->j:Lcom/zhenyaclient/client/P;

    return-void
.end method


# virtual methods
.method public final accept(Ljava/lang/Object;)V
    .locals 16

    move-object/from16 v0, p0

    const/4 v1, 0x1

    move-object/from16 v5, p1

    check-cast v5, Ljava/lang/Boolean;

    sget-object v2, Lcom/zhenyaclient/client/ZhenyaFunctions;->B0:Ljava/util/WeakHashMap;

    iget-object v8, v0, Lcom/zhenyaclient/client/T;->a:Lcom/zhenyaclient/client/ZhenyaFunctions;

    invoke-virtual {v8}, Ljava/lang/Object;->getClass()Ljava/lang/Class;

    iget-object v2, v0, Lcom/zhenyaclient/client/T;->b:[I

    const/4 v9, 0x0

    aget v4, v2, v9

    iget-object v2, v0, Lcom/zhenyaclient/client/T;->c:[Landroid/view/View;

    aget-object v2, v2, v4

    invoke-virtual {v2}, Landroid/view/View;->getX()F

    move-result v3

    iget-object v6, v0, Lcom/zhenyaclient/client/T;->d:Ljava/util/function/ToIntFunction;

    invoke-interface {v6, v2}, Ljava/util/function/ToIntFunction;->applyAsInt(Ljava/lang/Object;)I

    move-result v6

    int-to-float v6, v6

    const/high16 v7, 0x40000000    # 2.0f

    div-float/2addr v6, v7

    add-float/2addr v6, v3

    iget-object v3, v0, Lcom/zhenyaclient/client/T;->e:[F

    aget v10, v3, v9

    add-float/2addr v6, v10

    iget v10, v0, Lcom/zhenyaclient/client/T;->f:I

    int-to-float v10, v10

    div-float/2addr v6, v10

    invoke-virtual {v2}, Landroid/view/View;->getY()F

    move-result v10

    iget-object v11, v0, Lcom/zhenyaclient/client/T;->g:Ljava/util/function/ToIntFunction;

    invoke-interface {v11, v2}, Ljava/util/function/ToIntFunction;->applyAsInt(Ljava/lang/Object;)I

    move-result v2

    int-to-float v2, v2

    div-float/2addr v2, v7

    add-float/2addr v2, v10

    aget v3, v3, v1

    add-float/2addr v2, v3

    iget v3, v0, Lcom/zhenyaclient/client/T;->h:I

    int-to-float v3, v3

    div-float v7, v2, v3

    sget-object v2, Ljava/util/Locale;->US:Ljava/util/Locale;

    invoke-virtual {v5}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v3

    if-eqz v3, :cond_0

    move v3, v6

    goto :goto_0

    :cond_0
    move v3, v7

    :goto_0
    const/high16 v10, 0x42c80000    # 100.0f

    mul-float/2addr v3, v10

    invoke-static {v3}, Ljava/lang/Float;->valueOf(F)Ljava/lang/Float;

    move-result-object v3

    filled-new-array {v3}, [Ljava/lang/Object;

    move-result-object v3

    const-string v10, "%.1f"

    invoke-static {v2, v10, v3}, Ljava/lang/String;->format(Ljava/util/Locale;Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v10

    iget-object v2, v0, Lcom/zhenyaclient/client/T;->i:[Ljava/lang/String;

    aget-object v2, v2, v4

    invoke-virtual {v5}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v3

    if-eqz v3, :cond_1

    const-string v3, " \u2014 X position (0\u2013100%)"

    const-string v11, " \u2014 X \u043a\u043e\u043e\u0440\u0434\u0438\u043d\u0430\u0442\u0430 (0\u2013100%)"

    :goto_1
    invoke-static {v3, v11}, Lcom/zhenyaclient/client/ZhenyaFunctions;->g(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v3

    goto :goto_2

    :cond_1
    const-string v3, " \u2014 Y position (0\u2013100%)"

    const-string v11, " \u2014 Y \u043a\u043e\u043e\u0440\u0434\u0438\u043d\u0430\u0442\u0430 (0\u2013100%)"

    goto :goto_1

    :goto_2
    new-instance v11, Ljava/lang/StringBuilder;

    invoke-direct {v11}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {v11, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v11, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v11}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v11

    new-instance v12, Lcom/zhenyaclient/client/W;

    iget-object v3, v0, Lcom/zhenyaclient/client/T;->j:Lcom/zhenyaclient/client/P;

    move-object v2, v12

    invoke-direct/range {v2 .. v7}, Lcom/zhenyaclient/client/W;-><init>(Lcom/zhenyaclient/client/P;ILjava/lang/Boolean;FF)V

    iget-object v0, v8, Lcom/zhenyaclient/client/ZhenyaFunctions;->a:Landroid/app/Activity;

    if-eqz v0, :cond_4

    invoke-virtual {v0}, Landroid/app/Activity;->isFinishing()Z

    move-result v2

    if-eqz v2, :cond_2

    goto/16 :goto_3

    :cond_2
    new-instance v2, Landroid/app/Dialog;

    const v3, 0x103022e

    invoke-direct {v2, v0, v3}, Landroid/app/Dialog;-><init>(Landroid/content/Context;I)V

    invoke-virtual {v2, v1}, Landroid/app/Dialog;->requestWindowFeature(I)Z

    new-instance v3, Landroid/widget/LinearLayout;

    invoke-direct {v3, v0}, Landroid/widget/LinearLayout;-><init>(Landroid/content/Context;)V

    invoke-virtual {v3, v1}, Landroid/widget/LinearLayout;->setOrientation(I)V

    const/16 v4, 0x10

    invoke-static {v0, v4}, Lcom/zhenyaclient/client/ZhenyaFunctions;->d0(Landroid/app/Activity;I)I

    move-result v5

    const/16 v6, 0xc

    invoke-static {v0, v6}, Lcom/zhenyaclient/client/ZhenyaFunctions;->d0(Landroid/app/Activity;I)I

    move-result v7

    invoke-static {v0, v4}, Lcom/zhenyaclient/client/ZhenyaFunctions;->d0(Landroid/app/Activity;I)I

    move-result v8

    const/16 v13, 0xe

    invoke-static {v0, v13}, Lcom/zhenyaclient/client/ZhenyaFunctions;->d0(Landroid/app/Activity;I)I

    move-result v13

    invoke-virtual {v3, v5, v7, v8, v13}, Landroid/view/View;->setPadding(IIII)V

    const v5, -0xc2c7af

    const v7, -0xe2e7d0

    const v8, -0xf1f2ec

    invoke-static {v0, v7, v8, v5, v4}, Lcom/zhenyaclient/client/ZhenyaFunctions;->e0(Landroid/app/Activity;IIII)Landroid/graphics/drawable/GradientDrawable;

    move-result-object v5

    invoke-virtual {v3, v5}, Landroid/view/View;->setBackground(Landroid/graphics/drawable/Drawable;)V

    const/4 v5, 0x0

    invoke-static {v0, v5, v5}, Lcom/zhenyaclient/client/ZhenyaFunctions;->O(Landroid/app/Activity;Ljava/lang/String;Landroid/view/View;)Landroid/widget/LinearLayout;

    move-result-object v5

    new-instance v7, Landroid/widget/LinearLayout$LayoutParams;

    const/4 v8, -0x1

    const/4 v13, -0x2

    invoke-direct {v7, v8, v13}, Landroid/widget/LinearLayout$LayoutParams;-><init>(II)V

    invoke-virtual {v3, v5, v7}, Landroid/view/ViewGroup;->addView(Landroid/view/View;Landroid/view/ViewGroup$LayoutParams;)V

    new-instance v5, Landroid/widget/TextView;

    invoke-direct {v5, v0}, Landroid/widget/TextView;-><init>(Landroid/content/Context;)V

    invoke-virtual {v5, v11}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    const/high16 v7, 0x41680000    # 14.5f

    invoke-virtual {v5, v7}, Landroid/widget/TextView;->setTextSize(F)V

    invoke-virtual {v5, v8}, Landroid/widget/TextView;->setTextColor(I)V

    sget-object v7, Landroid/graphics/Typeface;->DEFAULT_BOLD:Landroid/graphics/Typeface;

    invoke-virtual {v5, v7}, Landroid/widget/TextView;->setTypeface(Landroid/graphics/Typeface;)V

    new-instance v7, Landroid/widget/LinearLayout$LayoutParams;

    invoke-direct {v7, v8, v13}, Landroid/widget/LinearLayout$LayoutParams;-><init>(II)V

    const/4 v11, 0x6

    invoke-static {v0, v11}, Lcom/zhenyaclient/client/ZhenyaFunctions;->d0(Landroid/app/Activity;I)I

    move-result v11

    iput v11, v7, Landroid/widget/LinearLayout$LayoutParams;->topMargin:I

    const/16 v11, 0x8

    invoke-static {v0, v11}, Lcom/zhenyaclient/client/ZhenyaFunctions;->d0(Landroid/app/Activity;I)I

    move-result v14

    iput v14, v7, Landroid/widget/LinearLayout$LayoutParams;->bottomMargin:I

    invoke-virtual {v3, v5, v7}, Landroid/view/ViewGroup;->addView(Landroid/view/View;Landroid/view/ViewGroup$LayoutParams;)V

    new-instance v5, Landroid/widget/EditText;

    invoke-direct {v5, v0}, Landroid/widget/EditText;-><init>(Landroid/content/Context;)V

    invoke-virtual {v5, v1}, Landroid/widget/TextView;->setSingleLine(Z)V

    invoke-virtual {v5, v10}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    invoke-virtual {v5, v8}, Landroid/widget/TextView;->setTextColor(I)V

    const v7, 0x10000006

    invoke-virtual {v5, v7}, Landroid/widget/TextView;->setImeOptions(I)V

    const-string v7, "[0-9.,-]+"

    invoke-virtual {v10, v7}, Ljava/lang/String;->matches(Ljava/lang/String;)Z

    move-result v7

    if-eqz v7, :cond_3

    const/16 v7, 0x2002

    invoke-virtual {v5, v7}, Landroid/widget/TextView;->setInputType(I)V

    :cond_3
    invoke-virtual {v5, v1}, Landroid/widget/TextView;->setSelectAllOnFocus(Z)V

    const v7, -0x71775a

    invoke-virtual {v5, v7}, Landroid/widget/TextView;->setHintTextColor(I)V

    invoke-static {v0, v6}, Lcom/zhenyaclient/client/ZhenyaFunctions;->d0(Landroid/app/Activity;I)I

    move-result v7

    const/16 v10, 0xa

    invoke-static {v0, v10}, Lcom/zhenyaclient/client/ZhenyaFunctions;->d0(Landroid/app/Activity;I)I

    move-result v14

    invoke-static {v0, v6}, Lcom/zhenyaclient/client/ZhenyaFunctions;->d0(Landroid/app/Activity;I)I

    move-result v15

    invoke-static {v0, v10}, Lcom/zhenyaclient/client/ZhenyaFunctions;->d0(Landroid/app/Activity;I)I

    move-result v6

    invoke-virtual {v5, v7, v14, v15, v6}, Landroid/view/View;->setPadding(IIII)V

    const v6, -0xdde1d2

    const v7, -0xa5b76c

    invoke-static {v0, v6, v7, v10}, Lcom/zhenyaclient/client/ZhenyaFunctions;->c0(Landroid/app/Activity;III)Landroid/graphics/drawable/GradientDrawable;

    move-result-object v6

    invoke-virtual {v5, v6}, Landroid/view/View;->setBackground(Landroid/graphics/drawable/Drawable;)V

    new-instance v6, Landroid/widget/LinearLayout$LayoutParams;

    invoke-direct {v6, v8, v13}, Landroid/widget/LinearLayout$LayoutParams;-><init>(II)V

    invoke-virtual {v3, v5, v6}, Landroid/view/ViewGroup;->addView(Landroid/view/View;Landroid/view/ViewGroup$LayoutParams;)V

    new-instance v6, Landroid/widget/LinearLayout;

    invoke-direct {v6, v0}, Landroid/widget/LinearLayout;-><init>(Landroid/content/Context;)V

    invoke-virtual {v6, v4}, Landroid/widget/LinearLayout;->setGravity(I)V

    const-string v4, "Cancel"

    const-string v7, "\u041e\u0442\u043c\u0435\u043d\u0430"

    invoke-static {v4, v7}, Lcom/zhenyaclient/client/ZhenyaFunctions;->g(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v4

    invoke-static {v0, v4, v1}, Lcom/zhenyaclient/client/ZhenyaFunctions;->N(Landroid/app/Activity;Ljava/lang/String;I)Landroid/widget/Button;

    move-result-object v4

    new-instance v7, Lcom/zhenyaclient/client/E;

    invoke-direct {v7, v2, v1}, Lcom/zhenyaclient/client/E;-><init>(Ljava/lang/Object;I)V

    invoke-virtual {v4, v7}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    const-string v7, "OK"

    invoke-static {v0, v7, v9}, Lcom/zhenyaclient/client/ZhenyaFunctions;->N(Landroid/app/Activity;Ljava/lang/String;I)Landroid/widget/Button;

    move-result-object v7

    new-instance v10, Lcom/zhenyaclient/client/J;

    invoke-direct {v10, v2, v12, v5, v1}, Lcom/zhenyaclient/client/J;-><init>(Ljava/lang/Object;Ljava/lang/Object;Ljava/lang/Object;I)V

    invoke-virtual {v7, v10}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    new-instance v1, Landroid/widget/LinearLayout$LayoutParams;

    const/16 v5, 0x26

    invoke-static {v0, v5}, Lcom/zhenyaclient/client/ZhenyaFunctions;->d0(Landroid/app/Activity;I)I

    move-result v10

    const/high16 v12, 0x3f800000    # 1.0f

    invoke-direct {v1, v9, v10, v12}, Landroid/widget/LinearLayout$LayoutParams;-><init>(IIF)V

    invoke-virtual {v6, v4, v1}, Landroid/view/ViewGroup;->addView(Landroid/view/View;Landroid/view/ViewGroup$LayoutParams;)V

    new-instance v1, Landroid/widget/LinearLayout$LayoutParams;

    invoke-static {v0, v5}, Lcom/zhenyaclient/client/ZhenyaFunctions;->d0(Landroid/app/Activity;I)I

    move-result v4

    invoke-direct {v1, v9, v4, v12}, Landroid/widget/LinearLayout$LayoutParams;-><init>(IIF)V

    invoke-static {v0, v11}, Lcom/zhenyaclient/client/ZhenyaFunctions;->d0(Landroid/app/Activity;I)I

    move-result v4

    iput v4, v1, Landroid/widget/LinearLayout$LayoutParams;->leftMargin:I

    invoke-virtual {v6, v7, v1}, Landroid/view/ViewGroup;->addView(Landroid/view/View;Landroid/view/ViewGroup$LayoutParams;)V

    new-instance v1, Landroid/widget/LinearLayout$LayoutParams;

    invoke-direct {v1, v8, v13}, Landroid/widget/LinearLayout$LayoutParams;-><init>(II)V

    const/16 v4, 0xc

    invoke-static {v0, v4}, Lcom/zhenyaclient/client/ZhenyaFunctions;->d0(Landroid/app/Activity;I)I

    move-result v4

    iput v4, v1, Landroid/widget/LinearLayout$LayoutParams;->topMargin:I

    invoke-virtual {v3, v6, v1}, Landroid/view/ViewGroup;->addView(Landroid/view/View;Landroid/view/ViewGroup$LayoutParams;)V

    invoke-virtual {v2, v3}, Landroid/app/Dialog;->setContentView(Landroid/view/View;)V

    :try_start_0
    invoke-virtual {v2}, Landroid/app/Dialog;->show()V

    const/16 v1, 0x17c

    invoke-static {v0, v2, v1}, Lcom/zhenyaclient/client/ZhenyaFunctions;->i0(Landroid/app/Activity;Landroid/app/Dialog;I)V
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_0

    :catch_0
    :cond_4
    :goto_3
    return-void
.end method
