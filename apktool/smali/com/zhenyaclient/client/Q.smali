.class public final synthetic Lcom/zhenyaclient/client/Q;
.super Ljava/lang/Object;
.source "SourceFile"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic a:Lcom/zhenyaclient/client/ZhenyaFunctions;

.field public final synthetic b:I

.field public final synthetic c:[F

.field public final synthetic d:F

.field public final synthetic e:I

.field public final synthetic f:[Ljava/lang/String;

.field public final synthetic g:[F

.field public final synthetic h:I

.field public final synthetic i:[Ljava/lang/String;

.field public final synthetic j:[Ljava/lang/String;

.field public final synthetic k:F

.field public final synthetic l:F

.field public final synthetic m:F

.field public final synthetic n:F

.field public final synthetic o:F

.field public final synthetic p:[F

.field public final synthetic q:F

.field public final synthetic r:[F

.field public final synthetic s:[F

.field public final synthetic t:[Landroid/view/View;

.field public final synthetic u:[F

.field public final synthetic v:[Landroid/widget/CheckBox;

.field public final synthetic w:[Ljava/lang/Runnable;


# direct methods
.method public synthetic constructor <init>(Lcom/zhenyaclient/client/ZhenyaFunctions;I[FFI[Ljava/lang/String;[FI[Ljava/lang/String;[Ljava/lang/String;FFFFF[FF[F[F[Landroid/view/View;[F[Landroid/widget/CheckBox;[Ljava/lang/Runnable;)V
    .locals 2

    move-object v0, p0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    move-object v1, p1

    iput-object v1, v0, Lcom/zhenyaclient/client/Q;->a:Lcom/zhenyaclient/client/ZhenyaFunctions;

    move v1, p2

    iput v1, v0, Lcom/zhenyaclient/client/Q;->b:I

    move-object v1, p3

    iput-object v1, v0, Lcom/zhenyaclient/client/Q;->c:[F

    move v1, p4

    iput v1, v0, Lcom/zhenyaclient/client/Q;->d:F

    move v1, p5

    iput v1, v0, Lcom/zhenyaclient/client/Q;->e:I

    move-object v1, p6

    iput-object v1, v0, Lcom/zhenyaclient/client/Q;->f:[Ljava/lang/String;

    move-object v1, p7

    iput-object v1, v0, Lcom/zhenyaclient/client/Q;->g:[F

    move v1, p8

    iput v1, v0, Lcom/zhenyaclient/client/Q;->h:I

    move-object v1, p9

    iput-object v1, v0, Lcom/zhenyaclient/client/Q;->i:[Ljava/lang/String;

    move-object v1, p10

    iput-object v1, v0, Lcom/zhenyaclient/client/Q;->j:[Ljava/lang/String;

    move v1, p11

    iput v1, v0, Lcom/zhenyaclient/client/Q;->k:F

    move v1, p12

    iput v1, v0, Lcom/zhenyaclient/client/Q;->l:F

    move v1, p13

    iput v1, v0, Lcom/zhenyaclient/client/Q;->m:F

    move/from16 v1, p14

    iput v1, v0, Lcom/zhenyaclient/client/Q;->n:F

    move/from16 v1, p15

    iput v1, v0, Lcom/zhenyaclient/client/Q;->o:F

    move-object/from16 v1, p16

    iput-object v1, v0, Lcom/zhenyaclient/client/Q;->p:[F

    move/from16 v1, p17

    iput v1, v0, Lcom/zhenyaclient/client/Q;->q:F

    move-object/from16 v1, p18

    iput-object v1, v0, Lcom/zhenyaclient/client/Q;->r:[F

    move-object/from16 v1, p19

    iput-object v1, v0, Lcom/zhenyaclient/client/Q;->s:[F

    move-object/from16 v1, p20

    iput-object v1, v0, Lcom/zhenyaclient/client/Q;->t:[Landroid/view/View;

    move-object/from16 v1, p21

    iput-object v1, v0, Lcom/zhenyaclient/client/Q;->u:[F

    move-object/from16 v1, p22

    iput-object v1, v0, Lcom/zhenyaclient/client/Q;->v:[Landroid/widget/CheckBox;

    move-object/from16 v1, p23

    iput-object v1, v0, Lcom/zhenyaclient/client/Q;->w:[Ljava/lang/Runnable;

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 31

    move-object/from16 v0, p0

    iget-object v1, v0, Lcom/zhenyaclient/client/Q;->a:Lcom/zhenyaclient/client/ZhenyaFunctions;

    iget-object v2, v1, Lcom/zhenyaclient/client/ZhenyaFunctions;->d:Landroid/content/SharedPreferences;

    const/4 v3, 0x1

    iget v4, v0, Lcom/zhenyaclient/client/Q;->b:I

    const/4 v6, 0x6

    if-le v4, v6, :cond_0

    const-string v7, "hudLinked"

    invoke-interface {v2, v7, v3}, Landroid/content/SharedPreferences;->getBoolean(Ljava/lang/String;Z)Z

    move-result v7

    if-eqz v7, :cond_0

    move v7, v3

    goto :goto_0

    :cond_0
    const/4 v7, 0x0

    :goto_0
    const-string v8, "hud2S"

    const/high16 v9, 0x3f800000    # 1.0f

    invoke-interface {v2, v8, v9}, Landroid/content/SharedPreferences;->getFloat(Ljava/lang/String;F)F

    move-result v8

    const/high16 v10, 0x3f000000    # 0.5f

    cmpl-float v11, v8, v10

    const/high16 v12, 0x40000000    # 2.0f

    if-ltz v11, :cond_1

    cmpg-float v11, v8, v12

    if-lez v11, :cond_2

    :cond_1
    move v8, v9

    :cond_2
    const-string v11, "hud2X"

    const/4 v13, 0x0

    invoke-interface {v2, v11, v13}, Landroid/content/SharedPreferences;->getFloat(Ljava/lang/String;F)F

    move-result v11

    const-string v14, "hud2Y"

    invoke-interface {v2, v14, v13}, Landroid/content/SharedPreferences;->getFloat(Ljava/lang/String;F)F

    move-result v14

    iget-object v15, v0, Lcom/zhenyaclient/client/Q;->c:[F

    const/4 v5, 0x2

    aget v16, v15, v5

    cmpl-float v17, v8, v9

    iget v6, v0, Lcom/zhenyaclient/client/Q;->d:F

    iget v13, v0, Lcom/zhenyaclient/client/Q;->e:I

    if-lez v17, :cond_3

    int-to-float v3, v13

    mul-float/2addr v3, v12

    div-float v3, v6, v3

    goto :goto_1

    :cond_3
    const/4 v3, 0x0

    :goto_1
    add-float v16, v16, v3

    const/4 v3, 0x0

    :goto_2
    if-ge v3, v4, :cond_2a

    const/4 v5, 0x4

    if-eqz v7, :cond_4

    if-lt v3, v5, :cond_4

    move v5, v8

    goto :goto_3

    :cond_4
    iget-object v5, v0, Lcom/zhenyaclient/client/Q;->f:[Ljava/lang/String;

    aget-object v5, v5, v3

    if-nez v5, :cond_5

    move v5, v9

    goto :goto_3

    :cond_5
    invoke-interface {v2, v5, v9}, Landroid/content/SharedPreferences;->getFloat(Ljava/lang/String;F)F

    move-result v5

    :goto_3
    cmpl-float v19, v5, v10

    if-ltz v19, :cond_6

    cmpg-float v19, v5, v12

    if-lez v19, :cond_7

    :cond_6
    move v5, v9

    :cond_7
    iget-object v10, v0, Lcom/zhenyaclient/client/Q;->g:[F

    iget v9, v0, Lcom/zhenyaclient/client/Q;->h:I

    iget-object v12, v0, Lcom/zhenyaclient/client/Q;->i:[Ljava/lang/String;

    move/from16 v20, v4

    iget-object v4, v0, Lcom/zhenyaclient/client/Q;->j:[Ljava/lang/String;

    const/16 v21, 0x41

    move/from16 v22, v8

    const/4 v8, 0x2

    if-ge v3, v8, :cond_14

    mul-int/lit8 v8, v3, 0x4

    aget v25, v10, v8

    add-int/lit8 v26, v8, 0x1

    aget v26, v10, v26

    add-int/lit8 v27, v8, 0x2

    aget v27, v10, v27

    const/16 v23, 0x3

    add-int/lit8 v8, v8, 0x3

    aget v8, v10, v8

    cmpl-float v10, v26, v25

    if-lez v10, :cond_9

    cmpl-float v10, v8, v27

    if-lez v10, :cond_9

    sub-float v10, v26, v25

    const v23, 0x3f333333

    cmpg-float v10, v10, v23

    if-gez v10, :cond_9

    sub-float v10, v8, v27

    move/from16 v28, v6

    const/4 v6, 0x1

    if-ne v3, v6, :cond_8

    const/high16 v23, 0x3fa00000    # 1.25f

    :cond_8
    cmpg-float v6, v10, v23

    if-gez v6, :cond_a

    const/4 v6, 0x1

    goto :goto_4

    :cond_9
    move/from16 v28, v6

    :cond_a
    const/4 v6, 0x0

    :goto_4
    if-eqz v6, :cond_b

    sub-float v21, v26, v25

    int-to-float v10, v9

    mul-float v21, v21, v10

    goto :goto_6

    :cond_b
    if-nez v3, :cond_c

    const/16 v10, 0x8c

    goto :goto_5

    :cond_c
    move/from16 v10, v21

    :goto_5
    invoke-virtual {v1, v10}, Lcom/zhenyaclient/client/ZhenyaFunctions;->z(I)I

    move-result v10

    int-to-float v10, v10

    move/from16 v21, v10

    :goto_6
    if-eqz v6, :cond_d

    sub-float v10, v8, v27

    move/from16 v29, v14

    int-to-float v14, v13

    mul-float/2addr v10, v14

    goto :goto_8

    :cond_d
    move/from16 v29, v14

    if-nez v3, :cond_e

    const/16 v10, 0x8c

    goto :goto_7

    :cond_e
    const/16 v10, 0x9c

    :goto_7
    invoke-virtual {v1, v10}, Lcom/zhenyaclient/client/ZhenyaFunctions;->z(I)I

    move-result v10

    int-to-float v10, v10

    :goto_8
    if-eqz v6, :cond_f

    add-float v25, v25, v26

    const/high16 v14, 0x40000000    # 2.0f

    div-float v25, v25, v14

    goto :goto_9

    :cond_f
    const/high16 v14, 0x40000000    # 2.0f

    if-nez v3, :cond_10

    const v25, 0x3e051eb8

    goto :goto_9

    :cond_10
    const v25, 0x3f666666

    :goto_9
    if-eqz v6, :cond_11

    add-float v27, v27, v8

    div-float v27, v27, v14

    goto :goto_a

    :cond_11
    const/high16 v27, 0x3f400000    # 0.75f

    :goto_a
    aget-object v6, v12, v3

    const/high16 v8, -0x40800000    # -1.0f

    invoke-interface {v2, v6, v8}, Landroid/content/SharedPreferences;->getFloat(Ljava/lang/String;F)F

    move-result v6

    aget-object v4, v4, v3

    invoke-interface {v2, v4, v8}, Landroid/content/SharedPreferences;->getFloat(Ljava/lang/String;F)F

    move-result v4

    const/4 v8, 0x0

    cmpl-float v12, v6, v8

    if-ltz v12, :cond_12

    const/high16 v12, 0x3f800000    # 1.0f

    cmpg-float v14, v6, v12

    if-gtz v14, :cond_12

    cmpl-float v14, v4, v8

    if-ltz v14, :cond_12

    cmpg-float v8, v4, v12

    if-gtz v8, :cond_12

    :goto_b
    const/4 v8, 0x1

    goto :goto_c

    :cond_12
    move/from16 v6, v25

    move/from16 v4, v27

    goto :goto_b

    :goto_c
    if-ne v3, v8, :cond_13

    int-to-float v8, v9

    div-float v8, v8, v21

    int-to-float v12, v13

    div-float/2addr v12, v10

    invoke-static {v8, v12}, Ljava/lang/Math;->min(FF)F

    move-result v8

    invoke-static {v5, v8}, Ljava/lang/Math;->min(FF)F

    move-result v5

    :cond_13
    mul-float v8, v21, v5

    int-to-float v12, v9

    const/high16 v14, 0x40000000    # 2.0f

    mul-float/2addr v12, v14

    div-float/2addr v8, v12

    const/high16 v12, 0x3f000000    # 0.5f

    invoke-static {v8, v12}, Ljava/lang/Math;->min(FF)F

    move-result v8

    mul-float v19, v10, v5

    int-to-float v12, v13

    mul-float/2addr v12, v14

    div-float v12, v19, v12

    const/high16 v14, 0x3f000000    # 0.5f

    invoke-static {v12, v14}, Ljava/lang/Math;->min(FF)F

    move-result v12

    const/high16 v19, 0x3f800000    # 1.0f

    sub-float v14, v19, v8

    invoke-static {v14, v6}, Ljava/lang/Math;->min(FF)F

    move-result v6

    invoke-static {v8, v6}, Ljava/lang/Math;->max(FF)F

    move-result v6

    sub-float v8, v19, v12

    invoke-static {v8, v4}, Ljava/lang/Math;->min(FF)F

    move-result v4

    invoke-static {v12, v4}, Ljava/lang/Math;->max(FF)F

    move-result v4

    move/from16 v26, v7

    move/from16 v25, v11

    move-object/from16 v23, v15

    const/4 v7, 0x6

    const/high16 v8, 0x3f800000    # 1.0f

    const/4 v11, 0x0

    const/4 v12, 0x4

    move/from16 v30, v5

    move-object v5, v0

    move/from16 v0, v21

    move/from16 v21, v30

    goto/16 :goto_1f

    :cond_14
    move/from16 v28, v6

    move/from16 v29, v14

    const/high16 v6, 0x3f000000    # 0.5f

    if-ne v3, v8, :cond_21

    array-length v14, v10

    const/16 v6, 0x78

    if-lt v14, v6, :cond_15

    const/16 v14, 0x75

    aget v14, v10, v14

    const/16 v18, 0x74

    aget v18, v10, v18

    sub-float v14, v14, v18

    goto :goto_d

    :cond_15
    const/4 v14, 0x0

    :goto_d
    array-length v8, v10

    if-lt v8, v6, :cond_16

    const/16 v8, 0x77

    aget v8, v10, v8

    const/16 v23, 0x76

    aget v23, v10, v23

    sub-float v8, v8, v23

    move-object/from16 v23, v15

    goto :goto_e

    :cond_16
    move-object/from16 v23, v15

    const/4 v8, 0x0

    :goto_e
    array-length v15, v10

    if-lt v15, v6, :cond_17

    const/16 v15, 0x40

    aget v15, v10, v15

    move/from16 v25, v11

    goto :goto_f

    :cond_17
    move/from16 v25, v11

    const/4 v15, 0x0

    :goto_f
    array-length v11, v10

    if-lt v11, v6, :cond_18

    aget v11, v10, v21

    move/from16 v21, v5

    goto :goto_10

    :cond_18
    move/from16 v21, v5

    const/4 v11, 0x0

    :goto_10
    array-length v5, v10

    if-lt v5, v6, :cond_19

    const/16 v5, 0x42

    aget v5, v10, v5

    move/from16 v26, v7

    goto :goto_11

    :cond_19
    move/from16 v26, v7

    const/4 v5, 0x0

    :goto_11
    array-length v7, v10

    if-lt v7, v6, :cond_1a

    const/16 v6, 0x43

    aget v6, v10, v6

    :goto_12
    const/4 v7, 0x0

    goto :goto_13

    :cond_1a
    const/4 v6, 0x0

    goto :goto_12

    :goto_13
    cmpl-float v10, v14, v7

    if-lez v10, :cond_1b

    cmpl-float v10, v8, v7

    if-lez v10, :cond_1b

    cmpl-float v7, v11, v15

    if-lez v7, :cond_1b

    cmpl-float v7, v6, v5

    if-lez v7, :cond_1b

    const/4 v7, 0x1

    goto :goto_14

    :cond_1b
    const/4 v7, 0x0

    :goto_14
    if-eqz v7, :cond_1c

    sub-float v10, v11, v15

    div-float/2addr v10, v14

    int-to-float v0, v9

    mul-float/2addr v10, v0

    const/16 v0, 0x18

    goto :goto_15

    :cond_1c
    const/16 v0, 0x18

    invoke-virtual {v1, v0}, Lcom/zhenyaclient/client/ZhenyaFunctions;->z(I)I

    move-result v10

    int-to-float v10, v10

    :goto_15
    if-eqz v7, :cond_1d

    sub-float v24, v6, v5

    div-float v24, v24, v8

    int-to-float v0, v13

    mul-float v24, v24, v0

    move/from16 v27, v10

    move/from16 v10, v24

    goto :goto_16

    :cond_1d
    move/from16 v27, v10

    invoke-virtual {v1, v0}, Lcom/zhenyaclient/client/ZhenyaFunctions;->z(I)I

    move-result v10

    int-to-float v0, v10

    move v10, v0

    :goto_16
    if-eqz v7, :cond_1e

    add-float/2addr v15, v11

    const/high16 v0, 0x40000000    # 2.0f

    div-float/2addr v15, v0

    div-float v11, v15, v14

    goto :goto_17

    :cond_1e
    const/high16 v0, 0x40000000    # 2.0f

    const/high16 v11, 0x3f000000    # 0.5f

    :goto_17
    if-eqz v7, :cond_1f

    add-float/2addr v5, v6

    div-float/2addr v5, v0

    div-float/2addr v5, v8

    goto :goto_18

    :cond_1f
    const v5, 0x3d23d70a

    :goto_18
    aget-object v0, v12, v3

    const/high16 v6, -0x40800000    # -1.0f

    invoke-interface {v2, v0, v6}, Landroid/content/SharedPreferences;->getFloat(Ljava/lang/String;F)F

    move-result v0

    aget-object v4, v4, v3

    invoke-interface {v2, v4, v6}, Landroid/content/SharedPreferences;->getFloat(Ljava/lang/String;F)F

    move-result v4

    const/4 v6, 0x0

    cmpl-float v7, v0, v6

    if-ltz v7, :cond_20

    const/high16 v7, 0x3f800000    # 1.0f

    cmpg-float v8, v0, v7

    if-gtz v8, :cond_20

    cmpl-float v8, v4, v6

    if-ltz v8, :cond_20

    cmpg-float v6, v4, v7

    if-gtz v6, :cond_20

    move v6, v0

    goto :goto_19

    :cond_20
    move v4, v5

    move v6, v11

    :goto_19
    move/from16 v0, v27

    :goto_1a
    const/4 v7, 0x6

    const/high16 v8, 0x3f800000    # 1.0f

    const/4 v11, 0x0

    const/4 v12, 0x4

    move-object/from16 v5, p0

    goto/16 :goto_1f

    :cond_21
    move/from16 v21, v5

    move/from16 v26, v7

    move/from16 v25, v11

    move-object/from16 v23, v15

    const/4 v0, 0x3

    if-ne v3, v0, :cond_22

    const/16 v0, 0x4c

    invoke-virtual {v1, v0}, Lcom/zhenyaclient/client/ZhenyaFunctions;->z(I)I

    move-result v0

    int-to-float v0, v0

    const/16 v5, 0x1e

    invoke-virtual {v1, v5}, Lcom/zhenyaclient/client/ZhenyaFunctions;->z(I)I

    move-result v5

    int-to-float v10, v5

    aget-object v5, v12, v3

    const/4 v6, 0x0

    invoke-interface {v2, v5, v6}, Landroid/content/SharedPreferences;->getFloat(Ljava/lang/String;F)F

    move-result v5

    const v7, 0x3f6147ae

    add-float/2addr v5, v7

    aget-object v4, v4, v3

    invoke-interface {v2, v4, v6}, Landroid/content/SharedPreferences;->getFloat(Ljava/lang/String;F)F

    move-result v4

    const v6, 0x3e0f5c29

    add-float/2addr v4, v6

    move v6, v5

    goto :goto_1a

    :cond_22
    const/4 v0, 0x6

    move-object/from16 v5, p0

    if-ne v3, v0, :cond_23

    iget v6, v5, Lcom/zhenyaclient/client/Q;->k:F

    goto :goto_1b

    :cond_23
    iget v6, v5, Lcom/zhenyaclient/client/Q;->l:F

    :goto_1b
    if-ne v3, v0, :cond_24

    move/from16 v10, v28

    goto :goto_1d

    :cond_24
    const/4 v0, 0x4

    if-ne v3, v0, :cond_25

    const/high16 v0, 0x41200000    # 10.0f

    iget v7, v5, Lcom/zhenyaclient/client/Q;->n:F

    mul-float v8, v7, v0

    goto :goto_1c

    :cond_25
    const/4 v8, 0x0

    :goto_1c
    iget v0, v5, Lcom/zhenyaclient/client/Q;->m:F

    add-float/2addr v0, v8

    move v10, v0

    :goto_1d
    iget-object v0, v5, Lcom/zhenyaclient/client/Q;->p:[F

    if-eqz v26, :cond_27

    add-int/lit8 v4, v3, -0x4

    aget v0, v0, v4

    iget v7, v5, Lcom/zhenyaclient/client/Q;->o:F

    sub-float/2addr v0, v7

    mul-float v0, v0, v21

    add-float/2addr v0, v7

    add-float v0, v0, v25

    aget v4, v23, v4

    sub-float v4, v4, v16

    mul-float v4, v4, v21

    add-float v4, v4, v16

    add-float v4, v4, v29

    const/4 v7, 0x6

    const/high16 v8, 0x3f800000    # 1.0f

    const/4 v11, 0x0

    :cond_26
    :goto_1e
    const/4 v12, 0x4

    move/from16 v30, v6

    move v6, v0

    move/from16 v0, v30

    goto :goto_1f

    :cond_27
    add-int/lit8 v7, v3, -0x4

    aget v0, v0, v7

    aget-object v8, v12, v3

    const/4 v11, 0x0

    invoke-interface {v2, v8, v11}, Landroid/content/SharedPreferences;->getFloat(Ljava/lang/String;F)F

    move-result v8

    add-float/2addr v0, v8

    aget v7, v23, v7

    aget-object v4, v4, v3

    invoke-interface {v2, v4, v11}, Landroid/content/SharedPreferences;->getFloat(Ljava/lang/String;F)F

    move-result v4

    add-float/2addr v4, v7

    const/4 v7, 0x6

    const/high16 v8, 0x3f800000    # 1.0f

    if-ne v3, v7, :cond_26

    sub-float v12, v21, v8

    iget v14, v5, Lcom/zhenyaclient/client/Q;->q:F

    mul-float/2addr v14, v12

    add-float/2addr v0, v14

    invoke-static {v11, v12}, Ljava/lang/Math;->max(FF)F

    move-result v12

    mul-float v12, v12, v28

    int-to-float v14, v13

    const/high16 v15, 0x40000000    # 2.0f

    mul-float/2addr v14, v15

    div-float/2addr v12, v14

    sub-float/2addr v4, v12

    goto :goto_1e

    :goto_1f
    if-lt v3, v12, :cond_28

    goto :goto_20

    :cond_28
    const/16 v14, 0x1c

    invoke-virtual {v1, v14}, Lcom/zhenyaclient/client/ZhenyaFunctions;->z(I)I

    move-result v14

    int-to-float v14, v14

    invoke-static {v14, v0}, Ljava/lang/Math;->max(FF)F

    move-result v0

    :goto_20
    iget-object v14, v5, Lcom/zhenyaclient/client/Q;->r:[F

    aput v0, v14, v3

    if-lt v3, v12, :cond_29

    goto :goto_21

    :cond_29
    const/16 v0, 0x18

    invoke-virtual {v1, v0}, Lcom/zhenyaclient/client/ZhenyaFunctions;->z(I)I

    move-result v0

    int-to-float v0, v0

    invoke-static {v0, v10}, Ljava/lang/Math;->max(FF)F

    move-result v10

    :goto_21
    iget-object v0, v5, Lcom/zhenyaclient/client/Q;->s:[F

    aput v10, v0, v3

    aget v10, v14, v3

    mul-float v10, v10, v21

    invoke-static {v10}, Ljava/lang/Math;->round(F)I

    move-result v10

    aget v0, v0, v3

    mul-float v0, v0, v21

    invoke-static {v0}, Ljava/lang/Math;->round(F)I

    move-result v0

    iget-object v12, v5, Lcom/zhenyaclient/client/Q;->t:[Landroid/view/View;

    aget-object v12, v12, v3

    invoke-virtual {v12}, Landroid/view/View;->getLayoutParams()Landroid/view/ViewGroup$LayoutParams;

    move-result-object v14

    check-cast v14, Landroid/widget/FrameLayout$LayoutParams;

    iput v10, v14, Landroid/widget/FrameLayout$LayoutParams;->width:I

    iput v0, v14, Landroid/widget/FrameLayout$LayoutParams;->height:I

    invoke-virtual {v12, v14}, Landroid/view/View;->setLayoutParams(Landroid/view/ViewGroup$LayoutParams;)V

    int-to-float v9, v9

    mul-float/2addr v6, v9

    iget-object v9, v5, Lcom/zhenyaclient/client/Q;->u:[F

    const/4 v14, 0x0

    aget v15, v9, v14

    sub-float/2addr v6, v15

    int-to-float v10, v10

    const/high16 v14, 0x40000000    # 2.0f

    div-float/2addr v10, v14

    sub-float/2addr v6, v10

    invoke-virtual {v12, v6}, Landroid/view/View;->setX(F)V

    int-to-float v6, v13

    mul-float/2addr v4, v6

    const/4 v6, 0x1

    aget v9, v9, v6

    sub-float/2addr v4, v9

    int-to-float v0, v0

    div-float/2addr v0, v14

    sub-float/2addr v4, v0

    invoke-virtual {v12, v4}, Landroid/view/View;->setY(F)V

    add-int/lit8 v3, v3, 0x1

    move-object v0, v5

    move v9, v8

    move v12, v14

    move/from16 v4, v20

    move/from16 v8, v22

    move-object/from16 v15, v23

    move/from16 v11, v25

    move/from16 v7, v26

    move/from16 v6, v28

    move/from16 v14, v29

    const/4 v5, 0x2

    const/high16 v10, 0x3f000000    # 0.5f

    goto/16 :goto_2

    :cond_2a
    move-object v5, v0

    move/from16 v26, v7

    iget-object v0, v5, Lcom/zhenyaclient/client/Q;->v:[Landroid/widget/CheckBox;

    const/4 v1, 0x0

    aget-object v2, v0, v1

    if-eqz v2, :cond_2b

    invoke-virtual {v2}, Landroid/widget/CompoundButton;->isChecked()Z

    move-result v2

    move/from16 v3, v26

    if-eq v2, v3, :cond_2b

    aget-object v0, v0, v1

    invoke-virtual {v0, v3}, Landroid/widget/CompoundButton;->setChecked(Z)V

    :cond_2b
    iget-object v0, v5, Lcom/zhenyaclient/client/Q;->w:[Ljava/lang/Runnable;

    aget-object v0, v0, v1

    if-eqz v0, :cond_2c

    invoke-interface {v0}, Ljava/lang/Runnable;->run()V

    :cond_2c
    return-void
.end method
