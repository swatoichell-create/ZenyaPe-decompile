.class public final Lcom/zhenyaclient/client/L0;
.super Landroid/view/View;
.source "SourceFile"


# instance fields
.field public final a:Landroid/graphics/Paint;

.field public b:F

.field public c:F

.field public d:Z

.field public e:Ljava/lang/Runnable;

.field public final synthetic f:Lcom/zhenyaclient/client/ZhenyaFunctions;


# direct methods
.method public constructor <init>(Lcom/zhenyaclient/client/ZhenyaFunctions;)V
    .locals 4

    iput-object p1, p0, Lcom/zhenyaclient/client/L0;->f:Lcom/zhenyaclient/client/ZhenyaFunctions;

    iget-object v0, p1, Lcom/zhenyaclient/client/ZhenyaFunctions;->a:Landroid/app/Activity;

    invoke-direct {p0, v0}, Landroid/view/View;-><init>(Landroid/content/Context;)V

    new-instance v0, Landroid/graphics/Paint;

    const/4 v1, 0x1

    invoke-direct {v0, v1}, Landroid/graphics/Paint;-><init>(I)V

    iput-object v0, p0, Lcom/zhenyaclient/client/L0;->a:Landroid/graphics/Paint;

    const-string v2, "ru"

    sget-object v3, Lcom/zhenyaclient/client/ZhenyaFunctions;->C0:Ljava/lang/String;

    invoke-virtual {v2, v3}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v2

    if-eqz v2, :cond_0

    const/4 v2, 0x0

    goto :goto_0

    :cond_0
    const/high16 v2, 0x3f800000    # 1.0f

    :goto_0
    iput v2, p0, Lcom/zhenyaclient/client/L0;->b:F

    invoke-virtual {p0, v1}, Landroid/view/View;->setClickable(Z)V

    invoke-virtual {p0, v1}, Landroid/view/View;->setFocusable(Z)V

    sget-object v1, Landroid/graphics/Paint$Align;->CENTER:Landroid/graphics/Paint$Align;

    invoke-virtual {v0, v1}, Landroid/graphics/Paint;->setTextAlign(Landroid/graphics/Paint$Align;)V

    const/16 v1, 0xd

    invoke-virtual {p1, v1}, Lcom/zhenyaclient/client/ZhenyaFunctions;->z(I)I

    move-result p1

    int-to-float p1, p1

    invoke-virtual {v0, p1}, Landroid/graphics/Paint;->setTextSize(F)V

    sget-object p1, Landroid/graphics/Typeface;->DEFAULT_BOLD:Landroid/graphics/Typeface;

    invoke-virtual {v0, p1}, Landroid/graphics/Paint;->setTypeface(Landroid/graphics/Typeface;)Landroid/graphics/Typeface;

    const-string p1, "Language: English"

    const-string v0, "\u042f\u0437\u044b\u043a: \u0440\u0443\u0441\u0441\u043a\u0438\u0439"

    invoke-static {p1, v0}, Lcom/zhenyaclient/client/ZhenyaFunctions;->g(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    invoke-virtual {p0, p1}, Landroid/view/View;->setContentDescription(Ljava/lang/CharSequence;)V

    return-void
.end method


# virtual methods
.method public final a(F)V
    .locals 3

    iget v0, p0, Lcom/zhenyaclient/client/L0;->b:F

    const/4 v1, 0x2

    new-array v1, v1, [F

    const/4 v2, 0x0

    aput v0, v1, v2

    const/4 v0, 0x1

    aput p1, v1, v0

    invoke-static {v1}, Landroid/animation/ValueAnimator;->ofFloat([F)Landroid/animation/ValueAnimator;

    move-result-object v0

    const-wide/16 v1, 0x8c

    invoke-virtual {v0, v1, v2}, Landroid/animation/ValueAnimator;->setDuration(J)Landroid/animation/ValueAnimator;

    move-result-object v0

    new-instance v1, Lcom/zhenyaclient/client/J0;

    invoke-direct {v1, p0}, Lcom/zhenyaclient/client/J0;-><init>(Lcom/zhenyaclient/client/L0;)V

    invoke-virtual {v0, v1}, Landroid/animation/ValueAnimator;->addUpdateListener(Landroid/animation/ValueAnimator$AnimatorUpdateListener;)V

    new-instance v1, Lcom/zhenyaclient/client/K0;

    invoke-direct {v1, p0, p1}, Lcom/zhenyaclient/client/K0;-><init>(Lcom/zhenyaclient/client/L0;F)V

    invoke-virtual {v0, v1}, Landroid/animation/Animator;->addListener(Landroid/animation/Animator$AnimatorListener;)V

    invoke-virtual {v0}, Landroid/animation/ValueAnimator;->start()V

    return-void
.end method

.method public final onDraw(Landroid/graphics/Canvas;)V
    .locals 15

    move-object v0, p0

    move-object/from16 v9, p1

    invoke-virtual {p0}, Landroid/view/View;->getWidth()I

    move-result v1

    int-to-float v4, v1

    invoke-virtual {p0}, Landroid/view/View;->getHeight()I

    move-result v1

    int-to-float v10, v1

    const/high16 v11, 0x40000000    # 2.0f

    div-float v12, v10, v11

    div-float v13, v4, v11

    iget-object v14, v0, Lcom/zhenyaclient/client/L0;->a:Landroid/graphics/Paint;

    const v1, -0xd5d1cb

    invoke-virtual {v14, v1}, Landroid/graphics/Paint;->setColor(I)V

    const/4 v3, 0x0

    const/4 v2, 0x0

    move-object/from16 v1, p1

    move v5, v10

    move v6, v12

    move v7, v12

    move-object v8, v14

    invoke-virtual/range {v1 .. v8}, Landroid/graphics/Canvas;->drawRoundRect(FFFFFFLandroid/graphics/Paint;)V

    iget v1, v0, Lcom/zhenyaclient/client/L0;->b:F

    mul-float/2addr v1, v13

    const v2, -0x617f01

    invoke-virtual {v14, v2}, Landroid/graphics/Paint;->setColor(I)V

    sget-object v2, Lcom/zhenyaclient/client/ZhenyaFunctions;->B0:Ljava/util/WeakHashMap;

    iget-object v2, v0, Lcom/zhenyaclient/client/L0;->f:Lcom/zhenyaclient/client/ZhenyaFunctions;

    const/4 v3, 0x2

    invoke-virtual {v2, v3}, Lcom/zhenyaclient/client/ZhenyaFunctions;->z(I)I

    move-result v4

    int-to-float v4, v4

    add-float/2addr v4, v1

    invoke-virtual {v2, v3}, Lcom/zhenyaclient/client/ZhenyaFunctions;->z(I)I

    move-result v5

    int-to-float v5, v5

    add-float/2addr v1, v13

    invoke-virtual {v2, v3}, Lcom/zhenyaclient/client/ZhenyaFunctions;->z(I)I

    move-result v6

    int-to-float v6, v6

    sub-float v6, v1, v6

    invoke-virtual {v2, v3}, Lcom/zhenyaclient/client/ZhenyaFunctions;->z(I)I

    move-result v1

    int-to-float v1, v1

    sub-float v7, v10, v1

    invoke-virtual {v2, v3}, Lcom/zhenyaclient/client/ZhenyaFunctions;->z(I)I

    move-result v1

    int-to-float v1, v1

    sub-float v8, v12, v1

    invoke-virtual {v2, v3}, Lcom/zhenyaclient/client/ZhenyaFunctions;->z(I)I

    move-result v1

    int-to-float v1, v1

    sub-float v10, v12, v1

    move-object/from16 v1, p1

    move v2, v4

    move v3, v5

    move v4, v6

    move v5, v7

    move v6, v8

    move v7, v10

    move-object v8, v14

    invoke-virtual/range {v1 .. v8}, Landroid/graphics/Canvas;->drawRoundRect(FFFFFFLandroid/graphics/Paint;)V

    invoke-virtual {v14}, Landroid/graphics/Paint;->descent()F

    move-result v1

    invoke-virtual {v14}, Landroid/graphics/Paint;->ascent()F

    move-result v2

    add-float/2addr v2, v1

    div-float/2addr v2, v11

    sub-float/2addr v12, v2

    iget v1, v0, Lcom/zhenyaclient/client/L0;->b:F

    const/high16 v2, 0x3f000000    # 0.5f

    cmpg-float v1, v1, v2

    const v3, -0x564f45

    const/4 v4, -0x1

    if-gez v1, :cond_0

    move v1, v4

    goto :goto_0

    :cond_0
    move v1, v3

    :goto_0
    invoke-virtual {v14, v1}, Landroid/graphics/Paint;->setColor(I)V

    div-float v1, v13, v11

    const-string v5, "Rus"

    invoke-virtual {v9, v5, v1, v12, v14}, Landroid/graphics/Canvas;->drawText(Ljava/lang/String;FFLandroid/graphics/Paint;)V

    iget v0, v0, Lcom/zhenyaclient/client/L0;->b:F

    cmpl-float v0, v0, v2

    if-ltz v0, :cond_1

    move v3, v4

    :cond_1
    invoke-virtual {v14, v3}, Landroid/graphics/Paint;->setColor(I)V

    const/high16 v0, 0x3fc00000    # 1.5f

    mul-float/2addr v13, v0

    const-string v0, "Eng"

    invoke-virtual {v9, v0, v13, v12, v14}, Landroid/graphics/Canvas;->drawText(Ljava/lang/String;FFLandroid/graphics/Paint;)V

    return-void
.end method

.method public final onTouchEvent(Landroid/view/MotionEvent;)Z
    .locals 8

    invoke-virtual {p1}, Landroid/view/MotionEvent;->getActionMasked()I

    move-result v0

    const/4 v1, 0x0

    const/4 v2, 0x1

    if-eqz v0, :cond_8

    const/high16 v3, 0x3f000000    # 0.5f

    const/high16 v4, 0x40000000    # 2.0f

    if-eq v0, v2, :cond_5

    const/4 v1, 0x2

    const/high16 v5, 0x3f800000    # 1.0f

    const/4 v6, 0x0

    if-eq v0, v1, :cond_2

    const/4 v1, 0x3

    if-eq v0, v1, :cond_0

    invoke-super {p0, p1}, Landroid/view/View;->onTouchEvent(Landroid/view/MotionEvent;)Z

    move-result p0

    return p0

    :cond_0
    const-string p1, "ru"

    sget-object v0, Lcom/zhenyaclient/client/ZhenyaFunctions;->C0:Ljava/lang/String;

    invoke-virtual {p1, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p1

    if-eqz p1, :cond_1

    move v5, v6

    :cond_1
    invoke-virtual {p0, v5}, Lcom/zhenyaclient/client/L0;->a(F)V

    return v2

    :cond_2
    invoke-virtual {p1}, Landroid/view/MotionEvent;->getX()F

    move-result v0

    iget v1, p0, Lcom/zhenyaclient/client/L0;->c:F

    sub-float/2addr v0, v1

    invoke-static {v0}, Ljava/lang/Math;->abs(F)F

    move-result v0

    iget-object v1, p0, Lcom/zhenyaclient/client/L0;->f:Lcom/zhenyaclient/client/ZhenyaFunctions;

    sget-object v7, Lcom/zhenyaclient/client/ZhenyaFunctions;->B0:Ljava/util/WeakHashMap;

    const/4 v7, 0x6

    invoke-virtual {v1, v7}, Lcom/zhenyaclient/client/ZhenyaFunctions;->z(I)I

    move-result v1

    int-to-float v1, v1

    cmpl-float v0, v0, v1

    if-lez v0, :cond_3

    iput-boolean v2, p0, Lcom/zhenyaclient/client/L0;->d:Z

    :cond_3
    iget-boolean v0, p0, Lcom/zhenyaclient/client/L0;->d:Z

    if-eqz v0, :cond_4

    invoke-virtual {p1}, Landroid/view/MotionEvent;->getX()F

    move-result p1

    invoke-virtual {p0}, Landroid/view/View;->getWidth()I

    move-result v0

    int-to-float v0, v0

    div-float/2addr p1, v0

    mul-float/2addr p1, v4

    sub-float/2addr p1, v3

    invoke-static {v5, p1}, Ljava/lang/Math;->min(FF)F

    move-result p1

    invoke-static {v6, p1}, Ljava/lang/Math;->max(FF)F

    move-result p1

    iput p1, p0, Lcom/zhenyaclient/client/L0;->b:F

    invoke-virtual {p0}, Landroid/view/View;->invalidate()V

    :cond_4
    return v2

    :cond_5
    iget-boolean v0, p0, Lcom/zhenyaclient/client/L0;->d:Z

    if-eqz v0, :cond_7

    iget p1, p0, Lcom/zhenyaclient/client/L0;->b:F

    cmpl-float p1, p1, v3

    if-ltz p1, :cond_6

    :goto_0
    move v1, v2

    :cond_6
    int-to-float p1, v1

    goto :goto_1

    :cond_7
    invoke-virtual {p1}, Landroid/view/MotionEvent;->getX()F

    move-result p1

    invoke-virtual {p0}, Landroid/view/View;->getWidth()I

    move-result v0

    int-to-float v0, v0

    div-float/2addr v0, v4

    cmpl-float p1, p1, v0

    if-ltz p1, :cond_6

    goto :goto_0

    :goto_1
    invoke-virtual {p0, p1}, Lcom/zhenyaclient/client/L0;->a(F)V

    return v2

    :cond_8
    invoke-virtual {p1}, Landroid/view/MotionEvent;->getX()F

    move-result p1

    iput p1, p0, Lcom/zhenyaclient/client/L0;->c:F

    iput-boolean v1, p0, Lcom/zhenyaclient/client/L0;->d:Z

    invoke-virtual {p0}, Landroid/view/View;->getParent()Landroid/view/ViewParent;

    move-result-object p0

    invoke-interface {p0, v2}, Landroid/view/ViewParent;->requestDisallowInterceptTouchEvent(Z)V

    return v2
.end method
