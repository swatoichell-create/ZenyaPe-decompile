.class public final Lcom/zhenyaclient/client/A0;
.super Ljava/lang/Object;
.source "SourceFile"

# interfaces
.implements Landroid/view/View$OnTouchListener;


# instance fields
.field public a:F

.field public b:F

.field public c:F

.field public d:F

.field public e:I

.field public f:I

.field public g:Z

.field public final synthetic h:[F

.field public final synthetic i:I

.field public final synthetic j:I

.field public final synthetic k:I

.field public final synthetic l:[Landroid/view/View;

.field public final synthetic m:Ljava/util/function/ToIntFunction;

.field public final synthetic n:Ljava/util/function/ToIntFunction;

.field public final synthetic o:F

.field public final synthetic p:[I

.field public final synthetic q:Lcom/zhenyaclient/client/P;

.field public final synthetic r:[Ljava/lang/Runnable;


# direct methods
.method public constructor <init>([FIII[Landroid/view/View;Lcom/zhenyaclient/client/H;Lcom/zhenyaclient/client/H;F[ILcom/zhenyaclient/client/P;[Ljava/lang/Runnable;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcom/zhenyaclient/client/A0;->h:[F

    iput p2, p0, Lcom/zhenyaclient/client/A0;->i:I

    iput p3, p0, Lcom/zhenyaclient/client/A0;->j:I

    iput p4, p0, Lcom/zhenyaclient/client/A0;->k:I

    iput-object p5, p0, Lcom/zhenyaclient/client/A0;->l:[Landroid/view/View;

    iput-object p6, p0, Lcom/zhenyaclient/client/A0;->m:Ljava/util/function/ToIntFunction;

    iput-object p7, p0, Lcom/zhenyaclient/client/A0;->n:Ljava/util/function/ToIntFunction;

    iput p8, p0, Lcom/zhenyaclient/client/A0;->o:F

    iput-object p9, p0, Lcom/zhenyaclient/client/A0;->p:[I

    iput-object p10, p0, Lcom/zhenyaclient/client/A0;->q:Lcom/zhenyaclient/client/P;

    iput-object p11, p0, Lcom/zhenyaclient/client/A0;->r:[Ljava/lang/Runnable;

    const/4 p1, -0x1

    iput p1, p0, Lcom/zhenyaclient/client/A0;->e:I

    iput p1, p0, Lcom/zhenyaclient/client/A0;->f:I

    return-void
.end method


# virtual methods
.method public final onTouch(Landroid/view/View;Landroid/view/MotionEvent;)Z
    .locals 18

    move-object/from16 v0, p0

    move-object/from16 v1, p2

    invoke-virtual/range {p2 .. p2}, Landroid/view/MotionEvent;->getActionMasked()I

    move-result v2

    iget v5, v0, Lcom/zhenyaclient/client/A0;->j:I

    iget v6, v0, Lcom/zhenyaclient/client/A0;->i:I

    const/4 v7, 0x1

    const/4 v8, 0x0

    if-nez v2, :cond_7

    invoke-virtual {v1, v8}, Landroid/view/MotionEvent;->getPointerId(I)I

    move-result v2

    iput v2, v0, Lcom/zhenyaclient/client/A0;->e:I

    invoke-virtual/range {p2 .. p2}, Landroid/view/MotionEvent;->getX()F

    move-result v2

    invoke-virtual/range {p2 .. p2}, Landroid/view/MotionEvent;->getY()F

    move-result v9

    iget-object v10, v0, Lcom/zhenyaclient/client/A0;->h:[F

    aget v11, v10, v8

    add-float/2addr v11, v2

    int-to-float v12, v6

    div-float/2addr v11, v12

    aget v12, v10, v7

    add-float/2addr v12, v9

    int-to-float v13, v5

    div-float/2addr v12, v13

    invoke-static {}, Lcom/zhenyaclient/client/ZhenyaFunctions;->e()[F

    move-result-object v13

    array-length v14, v13

    iget-object v15, v0, Lcom/zhenyaclient/client/A0;->n:Ljava/util/function/ToIntFunction;

    iget-object v4, v0, Lcom/zhenyaclient/client/A0;->m:Ljava/util/function/ToIntFunction;

    iget-object v8, v0, Lcom/zhenyaclient/client/A0;->l:[Landroid/view/View;

    const/16 v3, 0x82

    if-le v14, v3, :cond_5

    aget v3, v13, v3

    const/high16 v14, 0x3f000000    # 0.5f

    cmpg-float v3, v3, v14

    if-gez v3, :cond_0

    goto/16 :goto_3

    :cond_0
    const/16 v3, 0x83

    :goto_0
    add-int/lit8 v14, v3, 0x5

    array-length v7, v13

    if-gt v14, v7, :cond_3

    add-int/lit8 v7, v3, 0x4

    aget v7, v13, v7

    float-to-int v7, v7

    const/16 v16, 0x1

    add-int/lit8 v7, v7, -0x1

    move/from16 v17, v14

    if-ltz v7, :cond_2

    const/4 v14, 0x3

    if-lt v7, v14, :cond_1

    goto :goto_1

    :cond_1
    aget v14, v13, v3

    cmpl-float v14, v11, v14

    if-ltz v14, :cond_2

    add-int/lit8 v14, v3, 0x1

    aget v14, v13, v14

    cmpg-float v14, v11, v14

    if-gtz v14, :cond_2

    add-int/lit8 v14, v3, 0x2

    aget v14, v13, v14

    cmpl-float v14, v12, v14

    if-ltz v14, :cond_2

    add-int/lit8 v3, v3, 0x3

    aget v3, v13, v3

    cmpg-float v3, v12, v3

    if-gtz v3, :cond_2

    move v3, v7

    goto :goto_4

    :cond_2
    :goto_1
    move/from16 v3, v17

    const/4 v7, 0x1

    goto :goto_0

    :cond_3
    const/4 v3, 0x3

    :goto_2
    iget v7, v0, Lcom/zhenyaclient/client/A0;->k:I

    if-ge v3, v7, :cond_5

    aget-object v7, v8, v3

    invoke-virtual {v7}, Landroid/view/View;->getX()F

    move-result v11

    cmpl-float v11, v2, v11

    if-ltz v11, :cond_4

    invoke-virtual {v7}, Landroid/view/View;->getX()F

    move-result v11

    invoke-interface {v4, v7}, Ljava/util/function/ToIntFunction;->applyAsInt(Ljava/lang/Object;)I

    move-result v12

    int-to-float v12, v12

    add-float/2addr v11, v12

    cmpg-float v11, v2, v11

    if-gtz v11, :cond_4

    invoke-virtual {v7}, Landroid/view/View;->getY()F

    move-result v11

    cmpl-float v11, v9, v11

    if-ltz v11, :cond_4

    invoke-virtual {v7}, Landroid/view/View;->getY()F

    move-result v11

    invoke-interface {v15, v7}, Ljava/util/function/ToIntFunction;->applyAsInt(Ljava/lang/Object;)I

    move-result v7

    int-to-float v7, v7

    add-float/2addr v11, v7

    cmpg-float v7, v9, v11

    if-gtz v7, :cond_4

    goto :goto_4

    :cond_4
    add-int/lit8 v3, v3, 0x1

    goto :goto_2

    :cond_5
    :goto_3
    const/4 v3, -0x1

    :goto_4
    iput v3, v0, Lcom/zhenyaclient/client/A0;->f:I

    invoke-virtual/range {p2 .. p2}, Landroid/view/MotionEvent;->getRawX()F

    move-result v2

    iput v2, v0, Lcom/zhenyaclient/client/A0;->a:F

    invoke-virtual/range {p2 .. p2}, Landroid/view/MotionEvent;->getRawY()F

    move-result v1

    iput v1, v0, Lcom/zhenyaclient/client/A0;->b:F

    const/4 v1, 0x0

    iput-boolean v1, v0, Lcom/zhenyaclient/client/A0;->g:Z

    iget v2, v0, Lcom/zhenyaclient/client/A0;->f:I

    if-ltz v2, :cond_6

    aget-object v2, v8, v2

    invoke-virtual {v2}, Landroid/view/View;->getX()F

    move-result v3

    aget v1, v10, v1

    add-float/2addr v3, v1

    invoke-interface {v4, v2}, Ljava/util/function/ToIntFunction;->applyAsInt(Ljava/lang/Object;)I

    move-result v1

    int-to-float v1, v1

    const/high16 v4, 0x40000000    # 2.0f

    div-float/2addr v1, v4

    add-float/2addr v1, v3

    int-to-float v3, v6

    div-float/2addr v1, v3

    iput v1, v0, Lcom/zhenyaclient/client/A0;->c:F

    invoke-virtual {v2}, Landroid/view/View;->getY()F

    move-result v1

    const/4 v3, 0x1

    aget v6, v10, v3

    add-float/2addr v1, v6

    invoke-interface {v15, v2}, Ljava/util/function/ToIntFunction;->applyAsInt(Ljava/lang/Object;)I

    move-result v2

    int-to-float v2, v2

    div-float/2addr v2, v4

    add-float/2addr v2, v1

    int-to-float v1, v5

    div-float/2addr v2, v1

    iput v2, v0, Lcom/zhenyaclient/client/A0;->d:F

    :cond_6
    :goto_5
    const/4 v0, 0x1

    goto :goto_7

    :cond_7
    iget-object v3, v0, Lcom/zhenyaclient/client/A0;->p:[I

    const/4 v4, 0x2

    if-ne v2, v4, :cond_9

    iget v4, v0, Lcom/zhenyaclient/client/A0;->f:I

    if-ltz v4, :cond_9

    const/4 v4, 0x0

    invoke-virtual {v1, v4}, Landroid/view/MotionEvent;->getPointerId(I)I

    move-result v7

    iget v4, v0, Lcom/zhenyaclient/client/A0;->e:I

    if-ne v7, v4, :cond_9

    invoke-virtual/range {p2 .. p2}, Landroid/view/MotionEvent;->getRawX()F

    move-result v2

    iget v4, v0, Lcom/zhenyaclient/client/A0;->a:F

    sub-float/2addr v2, v4

    invoke-virtual/range {p2 .. p2}, Landroid/view/MotionEvent;->getRawY()F

    move-result v1

    iget v4, v0, Lcom/zhenyaclient/client/A0;->b:F

    sub-float/2addr v1, v4

    iget-boolean v4, v0, Lcom/zhenyaclient/client/A0;->g:Z

    if-nez v4, :cond_8

    mul-float v4, v2, v2

    mul-float v7, v1, v1

    add-float/2addr v7, v4

    iget v4, v0, Lcom/zhenyaclient/client/A0;->o:F

    cmpl-float v4, v7, v4

    if-ltz v4, :cond_6

    :cond_8
    iget v4, v0, Lcom/zhenyaclient/client/A0;->f:I

    const/4 v7, 0x0

    aput v4, v3, v7

    const/4 v3, 0x1

    iput-boolean v3, v0, Lcom/zhenyaclient/client/A0;->g:Z

    iget v3, v0, Lcom/zhenyaclient/client/A0;->c:F

    int-to-float v6, v6

    div-float/2addr v2, v6

    add-float/2addr v2, v3

    iget v3, v0, Lcom/zhenyaclient/client/A0;->d:F

    int-to-float v5, v5

    div-float/2addr v1, v5

    add-float/2addr v1, v3

    iget-object v0, v0, Lcom/zhenyaclient/client/A0;->q:Lcom/zhenyaclient/client/P;

    invoke-virtual {v0, v4, v2, v1}, Lcom/zhenyaclient/client/P;->a(IFF)V

    goto :goto_5

    :cond_9
    const/4 v1, 0x1

    if-ne v2, v1, :cond_a

    iget v1, v0, Lcom/zhenyaclient/client/A0;->f:I

    const/4 v2, 0x0

    aput v1, v3, v2

    iget-object v1, v0, Lcom/zhenyaclient/client/A0;->r:[Ljava/lang/Runnable;

    aget-object v1, v1, v2

    invoke-interface {v1}, Ljava/lang/Runnable;->run()V

    const/4 v1, -0x1

    :goto_6
    iput v1, v0, Lcom/zhenyaclient/client/A0;->e:I

    goto :goto_5

    :cond_a
    const/4 v1, -0x1

    const/4 v3, 0x3

    if-ne v2, v3, :cond_6

    goto :goto_6

    :goto_7
    return v0
.end method
