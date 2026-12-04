.class public final synthetic Lcom/zhenyaclient/client/S;
.super Ljava/lang/Object;
.source "SourceFile"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic a:Lcom/zhenyaclient/client/ZhenyaFunctions;

.field public final synthetic b:[I

.field public final synthetic c:Landroid/widget/LinearLayout;

.field public final synthetic d:[Landroid/view/View;

.field public final synthetic e:[F

.field public final synthetic f:Ljava/util/function/ToIntFunction;

.field public final synthetic g:I

.field public final synthetic h:Landroid/widget/FrameLayout$LayoutParams;

.field public final synthetic i:[Landroid/widget/CheckBox;

.field public final synthetic j:[Ljava/lang/String;

.field public final synthetic k:[Ljava/lang/String;

.field public final synthetic l:Landroid/widget/SeekBar;

.field public final synthetic m:Landroid/widget/SeekBar;

.field public final synthetic n:Landroid/widget/TextView;

.field public final synthetic o:[Ljava/lang/String;

.field public final synthetic p:Landroid/widget/TextView;

.field public final synthetic q:Landroid/widget/TextView;

.field public final synthetic r:Ljava/util/function/IntConsumer;


# direct methods
.method public synthetic constructor <init>(Lcom/zhenyaclient/client/ZhenyaFunctions;[ILandroid/widget/LinearLayout;[Landroid/view/View;[FLcom/zhenyaclient/client/H;ILandroid/widget/FrameLayout$LayoutParams;[Landroid/widget/CheckBox;[Ljava/lang/String;[Ljava/lang/String;Landroid/widget/SeekBar;Landroid/widget/SeekBar;Landroid/widget/TextView;[Ljava/lang/String;Landroid/widget/TextView;Landroid/widget/TextView;Lcom/zhenyaclient/client/O;)V
    .locals 2

    move-object v0, p0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    move-object v1, p1

    iput-object v1, v0, Lcom/zhenyaclient/client/S;->a:Lcom/zhenyaclient/client/ZhenyaFunctions;

    move-object v1, p2

    iput-object v1, v0, Lcom/zhenyaclient/client/S;->b:[I

    move-object v1, p3

    iput-object v1, v0, Lcom/zhenyaclient/client/S;->c:Landroid/widget/LinearLayout;

    move-object v1, p4

    iput-object v1, v0, Lcom/zhenyaclient/client/S;->d:[Landroid/view/View;

    move-object v1, p5

    iput-object v1, v0, Lcom/zhenyaclient/client/S;->e:[F

    move-object v1, p6

    iput-object v1, v0, Lcom/zhenyaclient/client/S;->f:Ljava/util/function/ToIntFunction;

    move v1, p7

    iput v1, v0, Lcom/zhenyaclient/client/S;->g:I

    move-object v1, p8

    iput-object v1, v0, Lcom/zhenyaclient/client/S;->h:Landroid/widget/FrameLayout$LayoutParams;

    move-object v1, p9

    iput-object v1, v0, Lcom/zhenyaclient/client/S;->i:[Landroid/widget/CheckBox;

    move-object v1, p10

    iput-object v1, v0, Lcom/zhenyaclient/client/S;->j:[Ljava/lang/String;

    move-object v1, p11

    iput-object v1, v0, Lcom/zhenyaclient/client/S;->k:[Ljava/lang/String;

    move-object v1, p12

    iput-object v1, v0, Lcom/zhenyaclient/client/S;->l:Landroid/widget/SeekBar;

    move-object v1, p13

    iput-object v1, v0, Lcom/zhenyaclient/client/S;->m:Landroid/widget/SeekBar;

    move-object/from16 v1, p14

    iput-object v1, v0, Lcom/zhenyaclient/client/S;->n:Landroid/widget/TextView;

    move-object/from16 v1, p15

    iput-object v1, v0, Lcom/zhenyaclient/client/S;->o:[Ljava/lang/String;

    move-object/from16 v1, p16

    iput-object v1, v0, Lcom/zhenyaclient/client/S;->p:Landroid/widget/TextView;

    move-object/from16 v1, p17

    iput-object v1, v0, Lcom/zhenyaclient/client/S;->q:Landroid/widget/TextView;

    move-object/from16 v1, p18

    iput-object v1, v0, Lcom/zhenyaclient/client/S;->r:Ljava/util/function/IntConsumer;

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 13

    sget-object v0, Lcom/zhenyaclient/client/ZhenyaFunctions;->B0:Ljava/util/WeakHashMap;

    iget-object v0, p0, Lcom/zhenyaclient/client/S;->a:Lcom/zhenyaclient/client/ZhenyaFunctions;

    invoke-virtual {v0}, Ljava/lang/Object;->getClass()Ljava/lang/Class;

    iget-object v1, p0, Lcom/zhenyaclient/client/S;->b:[I

    const/4 v2, 0x0

    aget v1, v1, v2

    iget-object v3, p0, Lcom/zhenyaclient/client/S;->c:Landroid/widget/LinearLayout;

    const/16 v4, 0x8

    if-gez v1, :cond_0

    invoke-virtual {v3, v4}, Landroid/view/View;->setVisibility(I)V

    goto/16 :goto_c

    :cond_0
    iget-object v5, p0, Lcom/zhenyaclient/client/S;->d:[Landroid/view/View;

    aget-object v5, v5, v1

    invoke-virtual {v5}, Landroid/view/View;->getY()F

    move-result v6

    iget-object v7, p0, Lcom/zhenyaclient/client/S;->e:[F

    const/4 v8, 0x1

    aget v7, v7, v8

    add-float/2addr v6, v7

    iget-object v7, p0, Lcom/zhenyaclient/client/S;->f:Ljava/util/function/ToIntFunction;

    invoke-interface {v7, v5}, Ljava/util/function/ToIntFunction;->applyAsInt(Ljava/lang/Object;)I

    move-result v5

    int-to-float v5, v5

    const/high16 v7, 0x40000000    # 2.0f

    div-float/2addr v5, v7

    add-float/2addr v5, v6

    iget v6, p0, Lcom/zhenyaclient/client/S;->g:I

    int-to-float v6, v6

    const/high16 v9, 0x3f000000    # 0.5f

    mul-float/2addr v6, v9

    cmpg-float v5, v5, v6

    if-gez v5, :cond_1

    move v5, v8

    goto :goto_0

    :cond_1
    move v5, v2

    :goto_0
    if-eqz v5, :cond_2

    const/16 v6, 0x50

    goto :goto_1

    :cond_2
    const/16 v6, 0x30

    :goto_1
    or-int/2addr v6, v8

    iget-object v10, p0, Lcom/zhenyaclient/client/S;->h:Landroid/widget/FrameLayout$LayoutParams;

    iput v6, v10, Landroid/widget/FrameLayout$LayoutParams;->gravity:I

    const/16 v6, 0xc

    if-eqz v5, :cond_3

    move v12, v2

    goto :goto_2

    :cond_3
    iget v11, v0, Lcom/zhenyaclient/client/ZhenyaFunctions;->p0:I

    invoke-virtual {v0, v6}, Lcom/zhenyaclient/client/ZhenyaFunctions;->z(I)I

    move-result v12

    add-int/2addr v12, v11

    :goto_2
    iput v12, v10, Landroid/widget/FrameLayout$LayoutParams;->topMargin:I

    if-eqz v5, :cond_4

    iget v5, v0, Lcom/zhenyaclient/client/ZhenyaFunctions;->q0:I

    invoke-virtual {v0, v6}, Lcom/zhenyaclient/client/ZhenyaFunctions;->z(I)I

    move-result v6

    add-int/2addr v6, v5

    goto :goto_3

    :cond_4
    move v6, v2

    :goto_3
    iput v6, v10, Landroid/widget/FrameLayout$LayoutParams;->bottomMargin:I

    invoke-virtual {v3, v10}, Landroid/view/View;->setLayoutParams(Landroid/view/ViewGroup$LayoutParams;)V

    invoke-virtual {v3, v2}, Landroid/view/View;->setVisibility(I)V

    iget-object v3, p0, Lcom/zhenyaclient/client/S;->i:[Landroid/widget/CheckBox;

    aget-object v3, v3, v2

    const/4 v5, 0x4

    if-eqz v3, :cond_6

    if-lt v1, v5, :cond_5

    move v4, v2

    :cond_5
    invoke-virtual {v3, v4}, Landroid/view/View;->setVisibility(I)V

    :cond_6
    const-string v3, "hudLinked"

    iget-object v0, v0, Lcom/zhenyaclient/client/ZhenyaFunctions;->d:Landroid/content/SharedPreferences;

    invoke-interface {v0, v3, v8}, Landroid/content/SharedPreferences;->getBoolean(Ljava/lang/String;Z)Z

    move-result v3

    iget-object v4, p0, Lcom/zhenyaclient/client/S;->j:[Ljava/lang/String;

    if-eqz v3, :cond_7

    if-lt v1, v5, :cond_7

    const-string v3, "hud2S"

    goto :goto_4

    :cond_7
    aget-object v3, v4, v1

    :goto_4
    const/high16 v5, 0x3f800000    # 1.0f

    if-nez v3, :cond_8

    move v3, v5

    goto :goto_5

    :cond_8
    invoke-interface {v0, v3, v5}, Landroid/content/SharedPreferences;->getFloat(Ljava/lang/String;F)F

    move-result v3

    :goto_5
    cmpl-float v6, v3, v9

    if-ltz v6, :cond_9

    cmpg-float v6, v3, v7

    if-lez v6, :cond_a

    :cond_9
    move v3, v5

    :cond_a
    iget-object v6, p0, Lcom/zhenyaclient/client/S;->k:[Ljava/lang/String;

    aget-object v7, v6, v1

    if-nez v7, :cond_b

    move v0, v5

    goto :goto_6

    :cond_b
    invoke-interface {v0, v7, v5}, Landroid/content/SharedPreferences;->getFloat(Ljava/lang/String;F)F

    move-result v0

    :goto_6
    const/4 v7, 0x0

    cmpl-float v7, v0, v7

    if-ltz v7, :cond_c

    cmpg-float v7, v0, v5

    if-lez v7, :cond_d

    :cond_c
    move v0, v5

    :cond_d
    const/high16 v7, 0x42c80000    # 100.0f

    mul-float/2addr v3, v7

    invoke-static {v3}, Ljava/lang/Math;->round(F)I

    move-result v9

    add-int/lit8 v9, v9, -0x32

    iget-object v10, p0, Lcom/zhenyaclient/client/S;->l:Landroid/widget/SeekBar;

    invoke-virtual {v10, v9}, Landroid/widget/ProgressBar;->setProgress(I)V

    mul-float/2addr v0, v7

    invoke-static {v0}, Ljava/lang/Math;->round(F)I

    move-result v7

    iget-object v9, p0, Lcom/zhenyaclient/client/S;->m:Landroid/widget/SeekBar;

    invoke-virtual {v9, v7}, Landroid/widget/ProgressBar;->setProgress(I)V

    aget-object v7, v4, v1

    if-eqz v7, :cond_e

    move v7, v8

    goto :goto_7

    :cond_e
    move v7, v2

    :goto_7
    invoke-virtual {v10, v7}, Landroid/view/View;->setEnabled(Z)V

    aget-object v7, v6, v1

    if-eqz v7, :cond_f

    move v2, v8

    :cond_f
    invoke-virtual {v9, v2}, Landroid/view/View;->setEnabled(Z)V

    aget-object v2, v4, v1

    const v7, 0x3eb33333

    if-eqz v2, :cond_10

    move v2, v5

    goto :goto_8

    :cond_10
    move v2, v7

    :goto_8
    invoke-virtual {v10, v2}, Landroid/view/View;->setAlpha(F)V

    aget-object v2, v6, v1

    if-eqz v2, :cond_11

    goto :goto_9

    :cond_11
    move v5, v7

    :goto_9
    invoke-virtual {v9, v5}, Landroid/view/View;->setAlpha(F)V

    iget-object v2, p0, Lcom/zhenyaclient/client/S;->o:[Ljava/lang/String;

    aget-object v2, v2, v1

    iget-object v5, p0, Lcom/zhenyaclient/client/S;->n:Landroid/widget/TextView;

    invoke-virtual {v5, v2}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    aget-object v2, v4, v1

    const-string v4, "%"

    if-eqz v2, :cond_12

    const-string v2, "Size "

    const-string v5, "\u0420\u0430\u0437\u043c\u0435\u0440 "

    invoke-static {v2, v5}, Lcom/zhenyaclient/client/ZhenyaFunctions;->g(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v2

    invoke-static {v3}, Ljava/lang/Math;->round(F)I

    move-result v3

    new-instance v5, Ljava/lang/StringBuilder;

    invoke-direct {v5}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {v5, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v5, v3}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {v5, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v5}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v2

    goto :goto_a

    :cond_12
    const-string v2, "Size \u2014"

    const-string v3, "\u0420\u0430\u0437\u043c\u0435\u0440 \u2014"

    invoke-static {v2, v3}, Lcom/zhenyaclient/client/ZhenyaFunctions;->g(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v2

    :goto_a
    iget-object v3, p0, Lcom/zhenyaclient/client/S;->p:Landroid/widget/TextView;

    invoke-virtual {v3, v2}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    aget-object v2, v6, v1

    if-eqz v2, :cond_13

    const-string v2, "Opacity "

    const-string v3, "\u041f\u0440\u043e\u0437\u0440\u0430\u0447\u043d\u043e\u0441\u0442\u044c "

    invoke-static {v2, v3}, Lcom/zhenyaclient/client/ZhenyaFunctions;->g(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v2

    invoke-static {v0}, Ljava/lang/Math;->round(F)I

    move-result v0

    new-instance v3, Ljava/lang/StringBuilder;

    invoke-direct {v3}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {v3, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3, v0}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {v3, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    goto :goto_b

    :cond_13
    const-string v0, "Opacity \u2014"

    const-string v2, "\u041f\u0440\u043e\u0437\u0440\u0430\u0447\u043d\u043e\u0441\u0442\u044c \u2014"

    invoke-static {v0, v2}, Lcom/zhenyaclient/client/ZhenyaFunctions;->g(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    :goto_b
    iget-object v2, p0, Lcom/zhenyaclient/client/S;->q:Landroid/widget/TextView;

    invoke-virtual {v2, v0}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    iget-object p0, p0, Lcom/zhenyaclient/client/S;->r:Ljava/util/function/IntConsumer;

    invoke-interface {p0, v1}, Ljava/util/function/IntConsumer;->accept(I)V

    :goto_c
    return-void
.end method
