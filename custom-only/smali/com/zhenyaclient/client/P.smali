.class public final synthetic Lcom/zhenyaclient/client/P;
.super Ljava/lang/Object;
.source "SourceFile"


# instance fields
.field public final synthetic a:Lcom/zhenyaclient/client/ZhenyaFunctions;

.field public final synthetic b:[Landroid/view/View;

.field public final synthetic c:Ljava/util/function/ToIntFunction;

.field public final synthetic d:Ljava/util/function/ToIntFunction;

.field public final synthetic e:[F

.field public final synthetic f:I

.field public final synthetic g:I

.field public final synthetic h:I

.field public final synthetic i:[F

.field public final synthetic j:[F

.field public final synthetic k:F

.field public final synthetic l:[F

.field public final synthetic m:[Ljava/lang/String;

.field public final synthetic n:[Ljava/lang/String;

.field public final synthetic o:Ljava/util/function/IntConsumer;

.field public final synthetic p:[I


# direct methods
.method public synthetic constructor <init>(Lcom/zhenyaclient/client/ZhenyaFunctions;[Landroid/view/View;Lcom/zhenyaclient/client/H;Lcom/zhenyaclient/client/H;[FIII[F[FF[F[Ljava/lang/String;[Ljava/lang/String;Lcom/zhenyaclient/client/O;[I)V
    .locals 2

    move-object v0, p0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    move-object v1, p1

    iput-object v1, v0, Lcom/zhenyaclient/client/P;->a:Lcom/zhenyaclient/client/ZhenyaFunctions;

    move-object v1, p2

    iput-object v1, v0, Lcom/zhenyaclient/client/P;->b:[Landroid/view/View;

    move-object v1, p3

    iput-object v1, v0, Lcom/zhenyaclient/client/P;->c:Ljava/util/function/ToIntFunction;

    move-object v1, p4

    iput-object v1, v0, Lcom/zhenyaclient/client/P;->d:Ljava/util/function/ToIntFunction;

    move-object v1, p5

    iput-object v1, v0, Lcom/zhenyaclient/client/P;->e:[F

    move v1, p6

    iput v1, v0, Lcom/zhenyaclient/client/P;->f:I

    move v1, p7

    iput v1, v0, Lcom/zhenyaclient/client/P;->g:I

    move v1, p8

    iput v1, v0, Lcom/zhenyaclient/client/P;->h:I

    move-object v1, p9

    iput-object v1, v0, Lcom/zhenyaclient/client/P;->i:[F

    move-object v1, p10

    iput-object v1, v0, Lcom/zhenyaclient/client/P;->j:[F

    move v1, p11

    iput v1, v0, Lcom/zhenyaclient/client/P;->k:F

    move-object v1, p12

    iput-object v1, v0, Lcom/zhenyaclient/client/P;->l:[F

    move-object v1, p13

    iput-object v1, v0, Lcom/zhenyaclient/client/P;->m:[Ljava/lang/String;

    move-object/from16 v1, p14

    iput-object v1, v0, Lcom/zhenyaclient/client/P;->n:[Ljava/lang/String;

    move-object/from16 v1, p15

    iput-object v1, v0, Lcom/zhenyaclient/client/P;->o:Ljava/util/function/IntConsumer;

    move-object/from16 v1, p16

    iput-object v1, v0, Lcom/zhenyaclient/client/P;->p:[I

    return-void
.end method


# virtual methods
.method public final a(IFF)V
    .locals 25

    move-object/from16 v0, p0

    move/from16 v1, p1

    move/from16 v2, p2

    move/from16 v3, p3

    sget-object v6, Lcom/zhenyaclient/client/ZhenyaFunctions;->B0:Ljava/util/WeakHashMap;

    iget-object v6, v0, Lcom/zhenyaclient/client/P;->a:Lcom/zhenyaclient/client/ZhenyaFunctions;

    invoke-virtual {v6}, Ljava/lang/Object;->getClass()Ljava/lang/Class;

    iget-object v7, v0, Lcom/zhenyaclient/client/P;->b:[Landroid/view/View;

    aget-object v8, v7, v1

    iget-object v9, v0, Lcom/zhenyaclient/client/P;->c:Ljava/util/function/ToIntFunction;

    invoke-interface {v9, v8}, Ljava/util/function/ToIntFunction;->applyAsInt(Ljava/lang/Object;)I

    move-result v10

    iget-object v11, v0, Lcom/zhenyaclient/client/P;->d:Ljava/util/function/ToIntFunction;

    invoke-interface {v11, v8}, Ljava/util/function/ToIntFunction;->applyAsInt(Ljava/lang/Object;)I

    move-result v12

    invoke-virtual {v8}, Landroid/view/View;->getX()F

    move-result v13

    int-to-float v10, v10

    const/high16 v14, 0x40000000    # 2.0f

    div-float v15, v10, v14

    add-float/2addr v13, v15

    iget-object v4, v0, Lcom/zhenyaclient/client/P;->e:[F

    const/16 v16, 0x0

    aget v17, v4, v16

    add-float v13, v13, v17

    iget v5, v0, Lcom/zhenyaclient/client/P;->f:I

    int-to-float v5, v5

    div-float/2addr v13, v5

    invoke-virtual {v8}, Landroid/view/View;->getY()F

    move-result v18

    int-to-float v12, v12

    div-float v19, v12, v14

    add-float v18, v18, v19

    const/4 v14, 0x1

    aget v17, v4, v14

    add-float v18, v18, v17

    iget v14, v0, Lcom/zhenyaclient/client/P;->g:I

    int-to-float v14, v14

    div-float v18, v18, v14

    move-object/from16 v21, v8

    iget-object v8, v6, Lcom/zhenyaclient/client/ZhenyaFunctions;->d:Landroid/content/SharedPreferences;

    move-object/from16 v22, v6

    const/4 v6, 0x4

    if-lt v1, v6, :cond_2

    const-string v6, "hudLinked"

    const/4 v1, 0x1

    invoke-interface {v8, v6, v1}, Landroid/content/SharedPreferences;->getBoolean(Ljava/lang/String;Z)Z

    move-result v6

    if-eqz v6, :cond_2

    move v15, v5

    move/from16 v23, v14

    const/4 v6, 0x4

    const/4 v10, 0x0

    const/4 v12, 0x0

    :goto_0
    iget v1, v0, Lcom/zhenyaclient/client/P;->h:I

    if-ge v6, v1, :cond_0

    aget-object v1, v7, v6

    invoke-virtual {v1}, Landroid/view/View;->getX()F

    move-result v19

    aget v20, v4, v16

    add-float v0, v19, v20

    invoke-virtual {v1}, Landroid/view/View;->getY()F

    move-result v19

    const/16 v17, 0x1

    aget v20, v4, v17

    move-object/from16 v24, v4

    add-float v4, v19, v20

    invoke-static {v15, v0}, Ljava/lang/Math;->min(FF)F

    move-result v15

    move/from16 p1, v15

    invoke-interface {v9, v1}, Ljava/util/function/ToIntFunction;->applyAsInt(Ljava/lang/Object;)I

    move-result v15

    int-to-float v15, v15

    add-float/2addr v0, v15

    invoke-static {v10, v0}, Ljava/lang/Math;->max(FF)F

    move-result v10

    move/from16 v0, v23

    invoke-static {v0, v4}, Ljava/lang/Math;->min(FF)F

    move-result v23

    invoke-interface {v11, v1}, Ljava/util/function/ToIntFunction;->applyAsInt(Ljava/lang/Object;)I

    move-result v0

    int-to-float v0, v0

    add-float/2addr v4, v0

    invoke-static {v12, v4}, Ljava/lang/Math;->max(FF)F

    move-result v12

    const/4 v0, 0x1

    add-int/2addr v6, v0

    move-object/from16 v0, p0

    move/from16 v15, p1

    move-object/from16 v4, v24

    goto :goto_0

    :cond_0
    move/from16 v0, v23

    neg-float v4, v15

    sub-float v6, v5, v10

    sub-float/2addr v2, v13

    mul-float/2addr v2, v5

    invoke-static {v6, v2}, Ljava/lang/Math;->min(FF)F

    move-result v2

    invoke-static {v4, v2}, Ljava/lang/Math;->max(FF)F

    move-result v2

    neg-float v0, v0

    sub-float v4, v14, v12

    sub-float v3, v3, v18

    mul-float/2addr v3, v14

    invoke-static {v4, v3}, Ljava/lang/Math;->min(FF)F

    move-result v3

    invoke-static {v0, v3}, Ljava/lang/Math;->max(FF)F

    move-result v0

    const/4 v4, 0x4

    :goto_1
    if-ge v4, v1, :cond_1

    aget-object v3, v7, v4

    invoke-virtual {v3}, Landroid/view/View;->getX()F

    move-result v6

    add-float/2addr v6, v2

    invoke-virtual {v3, v6}, Landroid/view/View;->setX(F)V

    aget-object v3, v7, v4

    invoke-virtual {v3}, Landroid/view/View;->getY()F

    move-result v6

    add-float/2addr v6, v0

    invoke-virtual {v3, v6}, Landroid/view/View;->setY(F)V

    const/4 v3, 0x1

    add-int/2addr v4, v3

    goto :goto_1

    :cond_1
    invoke-interface {v8}, Landroid/content/SharedPreferences;->edit()Landroid/content/SharedPreferences$Editor;

    move-result-object v1

    const-string v3, "hud2X"

    const/4 v4, 0x0

    invoke-interface {v8, v3, v4}, Landroid/content/SharedPreferences;->getFloat(Ljava/lang/String;F)F

    move-result v6

    div-float/2addr v2, v5

    add-float/2addr v2, v6

    invoke-interface {v1, v3, v2}, Landroid/content/SharedPreferences$Editor;->putFloat(Ljava/lang/String;F)Landroid/content/SharedPreferences$Editor;

    move-result-object v1

    const-string v2, "hud2Y"

    invoke-interface {v8, v2, v4}, Landroid/content/SharedPreferences;->getFloat(Ljava/lang/String;F)F

    move-result v3

    div-float/2addr v0, v14

    add-float/2addr v0, v3

    invoke-interface {v1, v2, v0}, Landroid/content/SharedPreferences$Editor;->putFloat(Ljava/lang/String;F)Landroid/content/SharedPreferences$Editor;

    move-result-object v0

    invoke-interface {v0}, Landroid/content/SharedPreferences$Editor;->apply()V

    move-object/from16 v5, p0

    goto/16 :goto_3

    :cond_2
    move-object/from16 v24, v4

    const/high16 v0, 0x40000000    # 2.0f

    mul-float v1, v5, v0

    div-float/2addr v10, v1

    const/high16 v1, 0x3f000000    # 0.5f

    invoke-static {v10, v1}, Ljava/lang/Math;->min(FF)F

    move-result v4

    mul-float/2addr v0, v14

    div-float/2addr v12, v0

    invoke-static {v12, v1}, Ljava/lang/Math;->min(FF)F

    move-result v1

    const/high16 v6, 0x3f800000    # 1.0f

    sub-float v7, v6, v4

    invoke-static {v7, v2}, Ljava/lang/Math;->min(FF)F

    move-result v2

    invoke-static {v4, v2}, Ljava/lang/Math;->max(FF)F

    move-result v2

    sub-float v4, v6, v1

    invoke-static {v4, v3}, Ljava/lang/Math;->min(FF)F

    move-result v3

    invoke-static {v1, v3}, Ljava/lang/Math;->max(FF)F

    move-result v1

    mul-float/2addr v5, v2

    aget v3, v24, v16

    sub-float/2addr v5, v3

    sub-float/2addr v5, v15

    move-object/from16 v3, v21

    invoke-virtual {v3, v5}, Landroid/view/View;->setX(F)V

    mul-float/2addr v14, v1

    const/4 v4, 0x1

    aget v4, v24, v4

    sub-float/2addr v14, v4

    sub-float v14, v14, v19

    invoke-virtual {v3, v14}, Landroid/view/View;->setY(F)V

    const/4 v3, 0x3

    move/from16 v4, p1

    if-ne v4, v3, :cond_3

    const v3, 0x3f6147ae

    sub-float/2addr v2, v3

    const v3, 0x3e0f5c29

    sub-float/2addr v1, v3

    :cond_3
    const/4 v3, 0x4

    if-lt v4, v3, :cond_4

    add-int/lit8 v3, v4, -0x4

    move-object/from16 v5, p0

    iget-object v7, v5, Lcom/zhenyaclient/client/P;->i:[F

    aget v7, v7, v3

    sub-float/2addr v2, v7

    iget-object v7, v5, Lcom/zhenyaclient/client/P;->j:[F

    aget v3, v7, v3

    sub-float/2addr v1, v3

    const/4 v3, 0x6

    if-ne v4, v3, :cond_5

    const-string v3, "hud2S"

    invoke-interface {v8, v3, v6}, Landroid/content/SharedPreferences;->getFloat(Ljava/lang/String;F)F

    move-result v3

    sub-float/2addr v3, v6

    iget v6, v5, Lcom/zhenyaclient/client/P;->k:F

    mul-float/2addr v6, v3

    sub-float/2addr v2, v6

    const/4 v6, 0x0

    invoke-static {v6, v3}, Ljava/lang/Math;->max(FF)F

    move-result v3

    iget-object v6, v5, Lcom/zhenyaclient/client/P;->l:[F

    aget v6, v6, v4

    mul-float/2addr v3, v6

    div-float/2addr v3, v0

    add-float/2addr v1, v3

    goto :goto_2

    :cond_4
    move-object/from16 v5, p0

    :cond_5
    :goto_2
    invoke-interface {v8}, Landroid/content/SharedPreferences;->edit()Landroid/content/SharedPreferences$Editor;

    move-result-object v0

    iget-object v3, v5, Lcom/zhenyaclient/client/P;->m:[Ljava/lang/String;

    aget-object v3, v3, v4

    invoke-interface {v0, v3, v2}, Landroid/content/SharedPreferences$Editor;->putFloat(Ljava/lang/String;F)Landroid/content/SharedPreferences$Editor;

    move-result-object v0

    iget-object v2, v5, Lcom/zhenyaclient/client/P;->n:[Ljava/lang/String;

    aget-object v2, v2, v4

    invoke-interface {v0, v2, v1}, Landroid/content/SharedPreferences$Editor;->putFloat(Ljava/lang/String;F)Landroid/content/SharedPreferences$Editor;

    move-result-object v0

    invoke-interface {v0}, Landroid/content/SharedPreferences$Editor;->apply()V

    :goto_3
    iget-object v0, v5, Lcom/zhenyaclient/client/P;->p:[I

    aget v0, v0, v16

    iget-object v1, v5, Lcom/zhenyaclient/client/P;->o:Ljava/util/function/IntConsumer;

    invoke-interface {v1, v0}, Ljava/util/function/IntConsumer;->accept(I)V

    invoke-virtual/range {v22 .. v22}, Lcom/zhenyaclient/client/ZhenyaFunctions;->i()V

    return-void
.end method
