.class public final synthetic Lcom/zhenyaclient/client/I;
.super Ljava/lang/Object;
.source "SourceFile"

# interfaces
.implements Landroid/view/View$OnTouchListener;


# instance fields
.field public final synthetic a:I

.field public final synthetic b:Lcom/zhenyaclient/client/ZhenyaFunctions;


# direct methods
.method public synthetic constructor <init>(Lcom/zhenyaclient/client/ZhenyaFunctions;I)V
    .locals 0

    iput p2, p0, Lcom/zhenyaclient/client/I;->a:I

    iput-object p1, p0, Lcom/zhenyaclient/client/I;->b:Lcom/zhenyaclient/client/ZhenyaFunctions;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public final onTouch(Landroid/view/View;Landroid/view/MotionEvent;)Z
    .locals 6

    iget p1, p0, Lcom/zhenyaclient/client/I;->a:I

    packed-switch p1, :pswitch_data_0

    iget-object p0, p0, Lcom/zhenyaclient/client/I;->b:Lcom/zhenyaclient/client/ZhenyaFunctions;

    iget-boolean p1, p0, Lcom/zhenyaclient/client/ZhenyaFunctions;->C:Z

    if-nez p1, :cond_0

    const/4 p0, 0x0

    goto/16 :goto_1

    :cond_0
    invoke-virtual {p2}, Landroid/view/MotionEvent;->getActionMasked()I

    move-result p1

    const/4 v0, 0x2

    const/4 v1, 0x1

    if-nez p1, :cond_2

    iput v0, p0, Lcom/zhenyaclient/client/ZhenyaFunctions;->O:I

    invoke-virtual {p2}, Landroid/view/MotionEvent;->getRawX()F

    move-result p1

    iput p1, p0, Lcom/zhenyaclient/client/ZhenyaFunctions;->f0:F

    invoke-virtual {p2}, Landroid/view/MotionEvent;->getRawY()F

    move-result p1

    iput p1, p0, Lcom/zhenyaclient/client/ZhenyaFunctions;->g0:F

    iget p1, p0, Lcom/zhenyaclient/client/ZhenyaFunctions;->l0:F

    iput p1, p0, Lcom/zhenyaclient/client/ZhenyaFunctions;->h0:F

    iget p1, p0, Lcom/zhenyaclient/client/ZhenyaFunctions;->m0:F

    iput p1, p0, Lcom/zhenyaclient/client/ZhenyaFunctions;->i0:F

    :cond_1
    :goto_0
    move p0, v1

    goto/16 :goto_1

    :cond_2
    invoke-virtual {p2}, Landroid/view/MotionEvent;->getActionMasked()I

    move-result p1

    if-ne p1, v0, :cond_3

    iget p1, p0, Lcom/zhenyaclient/client/ZhenyaFunctions;->n0:I

    int-to-float p1, p1

    iget-object v0, p0, Lcom/zhenyaclient/client/ZhenyaFunctions;->b:Landroid/widget/FrameLayout;

    invoke-virtual {v0}, Landroid/view/View;->getWidth()I

    move-result v2

    iget v3, p0, Lcom/zhenyaclient/client/ZhenyaFunctions;->o0:I

    sub-int/2addr v2, v3

    iget-object v3, p0, Lcom/zhenyaclient/client/ZhenyaFunctions;->g:Landroid/widget/TextView;

    invoke-virtual {v3}, Landroid/view/View;->getWidth()I

    move-result v4

    sub-int/2addr v2, v4

    int-to-float v2, v2

    iget v4, p0, Lcom/zhenyaclient/client/ZhenyaFunctions;->h0:F

    invoke-virtual {p2}, Landroid/view/MotionEvent;->getRawX()F

    move-result v5

    add-float/2addr v5, v4

    iget v4, p0, Lcom/zhenyaclient/client/ZhenyaFunctions;->f0:F

    sub-float/2addr v5, v4

    invoke-static {v2, v5}, Ljava/lang/Math;->min(FF)F

    move-result v2

    invoke-static {p1, v2}, Ljava/lang/Math;->max(FF)F

    move-result p1

    iput p1, p0, Lcom/zhenyaclient/client/ZhenyaFunctions;->l0:F

    iget p1, p0, Lcom/zhenyaclient/client/ZhenyaFunctions;->p0:I

    int-to-float p1, p1

    invoke-virtual {v0}, Landroid/view/View;->getHeight()I

    move-result v0

    iget v2, p0, Lcom/zhenyaclient/client/ZhenyaFunctions;->q0:I

    sub-int/2addr v0, v2

    invoke-virtual {v3}, Landroid/view/View;->getHeight()I

    move-result v2

    sub-int/2addr v0, v2

    int-to-float v0, v0

    iget v2, p0, Lcom/zhenyaclient/client/ZhenyaFunctions;->i0:F

    invoke-virtual {p2}, Landroid/view/MotionEvent;->getRawY()F

    move-result p2

    add-float/2addr p2, v2

    iget v2, p0, Lcom/zhenyaclient/client/ZhenyaFunctions;->g0:F

    sub-float/2addr p2, v2

    invoke-static {v0, p2}, Ljava/lang/Math;->min(FF)F

    move-result p2

    invoke-static {p1, p2}, Ljava/lang/Math;->max(FF)F

    move-result p1

    iput p1, p0, Lcom/zhenyaclient/client/ZhenyaFunctions;->m0:F

    iget-object p1, p0, Lcom/zhenyaclient/client/ZhenyaFunctions;->x:Landroid/widget/PopupWindow;

    iget p2, p0, Lcom/zhenyaclient/client/ZhenyaFunctions;->l0:F

    invoke-static {p2}, Ljava/lang/Math;->round(F)I

    move-result p2

    iget p0, p0, Lcom/zhenyaclient/client/ZhenyaFunctions;->m0:F

    invoke-static {p0}, Ljava/lang/Math;->round(F)I

    move-result p0

    const/4 v0, -0x1

    invoke-virtual {p1, p2, p0, v0, v0}, Landroid/widget/PopupWindow;->update(IIII)V

    goto :goto_0

    :cond_3
    invoke-virtual {p2}, Landroid/view/MotionEvent;->getActionMasked()I

    move-result p1

    if-eq p1, v1, :cond_4

    invoke-virtual {p2}, Landroid/view/MotionEvent;->getActionMasked()I

    move-result p1

    const/4 p2, 0x3

    if-ne p1, p2, :cond_1

    :cond_4
    invoke-virtual {p0}, Lcom/zhenyaclient/client/ZhenyaFunctions;->a0()V

    goto :goto_0

    :goto_1
    return p0

    :pswitch_0
    iget-object p0, p0, Lcom/zhenyaclient/client/I;->b:Lcom/zhenyaclient/client/ZhenyaFunctions;

    iget-boolean p1, p0, Lcom/zhenyaclient/client/ZhenyaFunctions;->C:Z

    if-nez p1, :cond_5

    const/4 p0, 0x0

    goto/16 :goto_3

    :cond_5
    invoke-virtual {p2}, Landroid/view/MotionEvent;->getActionMasked()I

    move-result p1

    const/4 v0, 0x1

    if-nez p1, :cond_7

    iput v0, p0, Lcom/zhenyaclient/client/ZhenyaFunctions;->O:I

    invoke-virtual {p2}, Landroid/view/MotionEvent;->getRawX()F

    move-result p1

    iput p1, p0, Lcom/zhenyaclient/client/ZhenyaFunctions;->f0:F

    invoke-virtual {p2}, Landroid/view/MotionEvent;->getRawY()F

    move-result p1

    iput p1, p0, Lcom/zhenyaclient/client/ZhenyaFunctions;->g0:F

    iget p1, p0, Lcom/zhenyaclient/client/ZhenyaFunctions;->j0:F

    iput p1, p0, Lcom/zhenyaclient/client/ZhenyaFunctions;->h0:F

    iget p1, p0, Lcom/zhenyaclient/client/ZhenyaFunctions;->k0:F

    iput p1, p0, Lcom/zhenyaclient/client/ZhenyaFunctions;->i0:F

    :cond_6
    :goto_2
    move p0, v0

    goto/16 :goto_3

    :cond_7
    invoke-virtual {p2}, Landroid/view/MotionEvent;->getActionMasked()I

    move-result p1

    const/4 v1, 0x2

    if-ne p1, v1, :cond_8

    iget p1, p0, Lcom/zhenyaclient/client/ZhenyaFunctions;->n0:I

    int-to-float p1, p1

    iget-object v1, p0, Lcom/zhenyaclient/client/ZhenyaFunctions;->b:Landroid/widget/FrameLayout;

    invoke-virtual {v1}, Landroid/view/View;->getWidth()I

    move-result v2

    iget v3, p0, Lcom/zhenyaclient/client/ZhenyaFunctions;->o0:I

    sub-int/2addr v2, v3

    iget-object v3, p0, Lcom/zhenyaclient/client/ZhenyaFunctions;->f:Landroid/widget/TextView;

    invoke-virtual {v3}, Landroid/view/View;->getWidth()I

    move-result v4

    sub-int/2addr v2, v4

    int-to-float v2, v2

    iget v4, p0, Lcom/zhenyaclient/client/ZhenyaFunctions;->h0:F

    invoke-virtual {p2}, Landroid/view/MotionEvent;->getRawX()F

    move-result v5

    add-float/2addr v5, v4

    iget v4, p0, Lcom/zhenyaclient/client/ZhenyaFunctions;->f0:F

    sub-float/2addr v5, v4

    invoke-static {v2, v5}, Ljava/lang/Math;->min(FF)F

    move-result v2

    invoke-static {p1, v2}, Ljava/lang/Math;->max(FF)F

    move-result p1

    iput p1, p0, Lcom/zhenyaclient/client/ZhenyaFunctions;->j0:F

    iget p1, p0, Lcom/zhenyaclient/client/ZhenyaFunctions;->p0:I

    int-to-float p1, p1

    invoke-virtual {v1}, Landroid/view/View;->getHeight()I

    move-result v1

    iget v2, p0, Lcom/zhenyaclient/client/ZhenyaFunctions;->q0:I

    sub-int/2addr v1, v2

    invoke-virtual {v3}, Landroid/view/View;->getHeight()I

    move-result v2

    sub-int/2addr v1, v2

    int-to-float v1, v1

    iget v2, p0, Lcom/zhenyaclient/client/ZhenyaFunctions;->i0:F

    invoke-virtual {p2}, Landroid/view/MotionEvent;->getRawY()F

    move-result p2

    add-float/2addr p2, v2

    iget v2, p0, Lcom/zhenyaclient/client/ZhenyaFunctions;->g0:F

    sub-float/2addr p2, v2

    invoke-static {v1, p2}, Ljava/lang/Math;->min(FF)F

    move-result p2

    invoke-static {p1, p2}, Ljava/lang/Math;->max(FF)F

    move-result p1

    iput p1, p0, Lcom/zhenyaclient/client/ZhenyaFunctions;->k0:F

    iget-object p1, p0, Lcom/zhenyaclient/client/ZhenyaFunctions;->w:Landroid/widget/PopupWindow;

    iget p2, p0, Lcom/zhenyaclient/client/ZhenyaFunctions;->j0:F

    invoke-static {p2}, Ljava/lang/Math;->round(F)I

    move-result p2

    iget p0, p0, Lcom/zhenyaclient/client/ZhenyaFunctions;->k0:F

    invoke-static {p0}, Ljava/lang/Math;->round(F)I

    move-result p0

    const/4 v1, -0x1

    invoke-virtual {p1, p2, p0, v1, v1}, Landroid/widget/PopupWindow;->update(IIII)V

    goto :goto_2

    :cond_8
    invoke-virtual {p2}, Landroid/view/MotionEvent;->getActionMasked()I

    move-result p1

    if-eq p1, v0, :cond_9

    invoke-virtual {p2}, Landroid/view/MotionEvent;->getActionMasked()I

    move-result p1

    const/4 p2, 0x3

    if-ne p1, p2, :cond_6

    :cond_9
    invoke-virtual {p0}, Lcom/zhenyaclient/client/ZhenyaFunctions;->b0()V

    goto :goto_2

    :goto_3
    return p0

    nop

    :pswitch_data_0
    .packed-switch 0x0
        :pswitch_0
    .end packed-switch
.end method
