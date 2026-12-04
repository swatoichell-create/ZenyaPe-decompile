.class public final synthetic Lcom/zhenyaclient/client/Y;
.super Ljava/lang/Object;
.source "SourceFile"

# interfaces
.implements Landroid/view/View$OnCapturedPointerListener;


# instance fields
.field public final synthetic a:Lcom/zhenyaclient/client/ZhenyaFunctions;


# direct methods
.method public synthetic constructor <init>(Lcom/zhenyaclient/client/ZhenyaFunctions;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcom/zhenyaclient/client/Y;->a:Lcom/zhenyaclient/client/ZhenyaFunctions;

    return-void
.end method


# virtual methods
.method public final onCapturedPointer(Landroid/view/View;Landroid/view/MotionEvent;)Z
    .locals 12

    const/4 p1, 0x1

    iget-object p0, p0, Lcom/zhenyaclient/client/Y;->a:Lcom/zhenyaclient/client/ZhenyaFunctions;

    const/4 v0, 0x0

    if-nez p2, :cond_0

    sget-object p1, Lcom/zhenyaclient/client/ZhenyaFunctions;->B0:Ljava/util/WeakHashMap;

    invoke-virtual {p0}, Ljava/lang/Object;->getClass()Ljava/lang/Class;

    move p1, v0

    goto/16 :goto_6

    :cond_0
    iget-object v1, p0, Lcom/zhenyaclient/client/ZhenyaFunctions;->b:Landroid/widget/FrameLayout;

    invoke-virtual {v1}, Landroid/view/View;->getWidth()I

    move-result v2

    div-int/lit8 v2, v2, 0x2

    invoke-static {p1, v2}, Ljava/lang/Math;->max(II)I

    move-result v2

    invoke-virtual {v1}, Landroid/view/View;->getHeight()I

    move-result v1

    div-int/lit8 v1, v1, 0x2

    invoke-static {p1, v1}, Ljava/lang/Math;->max(II)I

    move-result v1

    invoke-virtual {p2}, Landroid/view/MotionEvent;->getActionMasked()I

    move-result v9

    invoke-virtual {p2}, Landroid/view/MotionEvent;->getButtonState()I

    move-result v3

    if-nez v9, :cond_1

    if-nez v3, :cond_1

    move v10, p1

    goto :goto_1

    :cond_1
    if-eq v9, p1, :cond_3

    const/4 v4, 0x3

    if-ne v9, v4, :cond_2

    goto :goto_0

    :cond_2
    move v10, v3

    goto :goto_1

    :cond_3
    :goto_0
    move v10, v0

    :goto_1
    iget v3, p0, Lcom/zhenyaclient/client/ZhenyaFunctions;->M:I

    xor-int v11, v10, v3

    if-eqz v11, :cond_a

    and-int/lit8 v3, v11, 0x1

    if-eqz v3, :cond_5

    and-int/lit8 v3, v10, 0x1

    if-eqz v3, :cond_4

    move v4, p1

    goto :goto_2

    :cond_4
    move v4, v0

    :goto_2
    const/4 v7, 0x0

    const/4 v8, 0x0

    const/4 v3, 0x1

    move v5, v2

    move v6, v1

    invoke-static/range {v3 .. v8}, Lcom/zhenyaclient/client/ZhenyaFunctions;->nativeMouse(IIIIII)V

    :cond_5
    and-int/lit8 v3, v11, 0x2

    if-eqz v3, :cond_7

    and-int/lit8 v3, v10, 0x2

    if-eqz v3, :cond_6

    move v4, p1

    goto :goto_3

    :cond_6
    move v4, v0

    :goto_3
    const/4 v7, 0x0

    const/4 v8, 0x0

    const/4 v3, 0x2

    move v5, v2

    move v6, v1

    invoke-static/range {v3 .. v8}, Lcom/zhenyaclient/client/ZhenyaFunctions;->nativeMouse(IIIIII)V

    :cond_7
    and-int/lit8 v3, v11, 0x4

    if-eqz v3, :cond_9

    and-int/lit8 v3, v10, 0x4

    if-eqz v3, :cond_8

    move v4, p1

    goto :goto_4

    :cond_8
    move v4, v0

    :goto_4
    const/4 v7, 0x0

    const/4 v8, 0x0

    const/4 v3, 0x3

    move v5, v2

    move v6, v1

    invoke-static/range {v3 .. v8}, Lcom/zhenyaclient/client/ZhenyaFunctions;->nativeMouse(IIIIII)V

    :cond_9
    iput v10, p0, Lcom/zhenyaclient/client/ZhenyaFunctions;->M:I

    :cond_a
    const/16 p0, 0x8

    if-ne v9, p0, :cond_b

    const/16 p0, 0x9

    invoke-virtual {p2, p0}, Landroid/view/MotionEvent;->getAxisValue(I)F

    move-result p0

    const/4 p2, 0x0

    cmpl-float p2, p0, p2

    if-eqz p2, :cond_d

    const/high16 p2, 0x42f00000    # 120.0f

    mul-float/2addr p0, p2

    invoke-static {p0}, Ljava/lang/Math;->round(F)I

    move-result v4

    const/4 v7, 0x0

    const/4 v8, 0x0

    const/4 v3, 0x4

    :goto_5
    move v5, v2

    move v6, v1

    invoke-static/range {v3 .. v8}, Lcom/zhenyaclient/client/ZhenyaFunctions;->nativeMouse(IIIIII)V

    goto :goto_6

    :cond_b
    invoke-virtual {p2}, Landroid/view/MotionEvent;->getX()F

    move-result p0

    invoke-static {p0}, Ljava/lang/Math;->round(F)I

    move-result v7

    invoke-virtual {p2}, Landroid/view/MotionEvent;->getY()F

    move-result p0

    invoke-static {p0}, Ljava/lang/Math;->round(F)I

    move-result v8

    if-nez v7, :cond_c

    if-eqz v8, :cond_d

    :cond_c
    const/4 v3, 0x0

    const/4 v4, 0x0

    goto :goto_5

    :cond_d
    :goto_6
    return p1
.end method
