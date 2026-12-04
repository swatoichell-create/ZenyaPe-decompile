.class public final Lcom/zhenyaclient/client/S0;
.super Ljava/lang/Object;
.source "SourceFile"

# interfaces
.implements Landroid/view/View$OnTouchListener;


# instance fields
.field public a:F

.field public b:F

.field public c:F

.field public d:F

.field public e:Z

.field public final synthetic f:Z

.field public final synthetic g:Lcom/zhenyaclient/client/U0;

.field public final synthetic h:Ljava/lang/Runnable;

.field public final synthetic i:Lcom/zhenyaclient/client/V0;


# direct methods
.method public constructor <init>(Lcom/zhenyaclient/client/V0;ZLcom/zhenyaclient/client/U0;Ljava/lang/Runnable;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcom/zhenyaclient/client/S0;->i:Lcom/zhenyaclient/client/V0;

    iput-boolean p2, p0, Lcom/zhenyaclient/client/S0;->f:Z

    iput-object p3, p0, Lcom/zhenyaclient/client/S0;->g:Lcom/zhenyaclient/client/U0;

    iput-object p4, p0, Lcom/zhenyaclient/client/S0;->h:Ljava/lang/Runnable;

    return-void
.end method


# virtual methods
.method public final onTouch(Landroid/view/View;Landroid/view/MotionEvent;)Z
    .locals 8

    invoke-virtual {p2}, Landroid/view/MotionEvent;->getActionMasked()I

    move-result p1

    const/4 v0, 0x0

    iget-boolean v1, p0, Lcom/zhenyaclient/client/S0;->f:Z

    const/4 v2, 0x1

    iget-object v3, p0, Lcom/zhenyaclient/client/S0;->i:Lcom/zhenyaclient/client/V0;

    if-nez p1, :cond_2

    invoke-virtual {p2}, Landroid/view/MotionEvent;->getRawX()F

    move-result p1

    iput p1, p0, Lcom/zhenyaclient/client/S0;->a:F

    invoke-virtual {p2}, Landroid/view/MotionEvent;->getRawY()F

    move-result p1

    iput p1, p0, Lcom/zhenyaclient/client/S0;->b:F

    if-eqz v1, :cond_0

    iget p1, v3, Lcom/zhenyaclient/client/V0;->k:F

    goto :goto_0

    :cond_0
    iget p1, v3, Lcom/zhenyaclient/client/V0;->m:F

    :goto_0
    iput p1, p0, Lcom/zhenyaclient/client/S0;->c:F

    if-eqz v1, :cond_1

    iget p1, v3, Lcom/zhenyaclient/client/V0;->l:F

    goto :goto_1

    :cond_1
    iget p1, v3, Lcom/zhenyaclient/client/V0;->n:F

    :goto_1
    iput p1, p0, Lcom/zhenyaclient/client/S0;->d:F

    iput-boolean v0, p0, Lcom/zhenyaclient/client/S0;->e:Z

    return v2

    :cond_2
    const/4 v4, 0x2

    if-ne p1, v4, :cond_6

    invoke-virtual {p2}, Landroid/view/MotionEvent;->getRawX()F

    move-result p1

    iget v4, p0, Lcom/zhenyaclient/client/S0;->a:F

    sub-float/2addr p1, v4

    invoke-virtual {p2}, Landroid/view/MotionEvent;->getRawY()F

    move-result p2

    iget v4, p0, Lcom/zhenyaclient/client/S0;->b:F

    sub-float/2addr p2, v4

    iget-boolean v4, p0, Lcom/zhenyaclient/client/S0;->e:Z

    if-nez v4, :cond_3

    float-to-double v4, p1

    float-to-double v6, p2

    invoke-static {v4, v5, v6, v7}, Ljava/lang/Math;->hypot(DD)D

    move-result-wide v4

    const/16 v6, 0x8

    invoke-virtual {v3, v6}, Lcom/zhenyaclient/client/V0;->g(I)I

    move-result v6

    int-to-double v6, v6

    cmpl-double v4, v4, v6

    if-lez v4, :cond_3

    iput-boolean v2, p0, Lcom/zhenyaclient/client/S0;->e:Z

    :cond_3
    iget-boolean v4, p0, Lcom/zhenyaclient/client/S0;->e:Z

    if-eqz v4, :cond_5

    iget-object v4, v3, Lcom/zhenyaclient/client/V0;->b:Landroid/widget/FrameLayout;

    invoke-virtual {v4}, Landroid/view/View;->getWidth()I

    move-result v4

    if-lez v4, :cond_5

    iget-object v4, v3, Lcom/zhenyaclient/client/V0;->b:Landroid/widget/FrameLayout;

    invoke-virtual {v4}, Landroid/view/View;->getHeight()I

    move-result v4

    if-lez v4, :cond_5

    iget-object v4, p0, Lcom/zhenyaclient/client/S0;->g:Lcom/zhenyaclient/client/U0;

    invoke-virtual {v4}, Lcom/zhenyaclient/client/U0;->a()I

    move-result v4

    const/16 v5, 0x1e

    invoke-virtual {v3, v5}, Lcom/zhenyaclient/client/V0;->g(I)I

    move-result v5

    iget v6, p0, Lcom/zhenyaclient/client/S0;->c:F

    add-float/2addr v6, p1

    iget-object p1, v3, Lcom/zhenyaclient/client/V0;->b:Landroid/widget/FrameLayout;

    invoke-virtual {p1}, Landroid/view/View;->getWidth()I

    move-result p1

    sub-int/2addr p1, v4

    invoke-static {v0, p1}, Ljava/lang/Math;->max(II)I

    move-result p1

    int-to-float p1, p1

    const/4 v7, 0x0

    invoke-static {v6, v7, p1}, Lcom/zhenyaclient/client/V0;->c(FFF)F

    move-result p1

    iget p0, p0, Lcom/zhenyaclient/client/S0;->d:F

    add-float/2addr p0, p2

    iget-object p2, v3, Lcom/zhenyaclient/client/V0;->b:Landroid/widget/FrameLayout;

    invoke-virtual {p2}, Landroid/view/View;->getHeight()I

    move-result p2

    sub-int/2addr p2, v5

    invoke-static {v0, p2}, Ljava/lang/Math;->max(II)I

    move-result p2

    int-to-float p2, p2

    invoke-static {p0, v7, p2}, Lcom/zhenyaclient/client/V0;->c(FFF)F

    move-result p0

    if-eqz v1, :cond_4

    iput p1, v3, Lcom/zhenyaclient/client/V0;->k:F

    iput p0, v3, Lcom/zhenyaclient/client/V0;->l:F

    iget-object p2, v3, Lcom/zhenyaclient/client/V0;->e:Landroid/widget/PopupWindow;

    if-eqz p2, :cond_5

    invoke-virtual {p2}, Landroid/widget/PopupWindow;->isShowing()Z

    move-result p2

    if-eqz p2, :cond_5

    iget-object p2, v3, Lcom/zhenyaclient/client/V0;->e:Landroid/widget/PopupWindow;

    :goto_2
    invoke-static {p1}, Ljava/lang/Math;->round(F)I

    move-result p1

    invoke-static {p0}, Ljava/lang/Math;->round(F)I

    move-result p0

    invoke-virtual {p2, p1, p0, v4, v5}, Landroid/widget/PopupWindow;->update(IIII)V

    goto :goto_3

    :cond_4
    iput p1, v3, Lcom/zhenyaclient/client/V0;->m:F

    iput p0, v3, Lcom/zhenyaclient/client/V0;->n:F

    iget-object p2, v3, Lcom/zhenyaclient/client/V0;->f:Landroid/widget/PopupWindow;

    if-eqz p2, :cond_5

    invoke-virtual {p2}, Landroid/widget/PopupWindow;->isShowing()Z

    move-result p2

    if-eqz p2, :cond_5

    iget-object p2, v3, Lcom/zhenyaclient/client/V0;->f:Landroid/widget/PopupWindow;

    goto :goto_2

    :cond_5
    :goto_3
    return v2

    :cond_6
    if-eq p1, v2, :cond_8

    const/4 p2, 0x3

    if-ne p1, p2, :cond_7

    goto :goto_4

    :cond_7
    return v2

    :cond_8
    :goto_4
    iget-boolean p2, p0, Lcom/zhenyaclient/client/S0;->e:Z

    if-eqz p2, :cond_a

    iget-object p2, v3, Lcom/zhenyaclient/client/V0;->b:Landroid/widget/FrameLayout;

    invoke-virtual {p2}, Landroid/view/View;->getWidth()I

    move-result p2

    if-lez p2, :cond_a

    iget-object p2, v3, Lcom/zhenyaclient/client/V0;->b:Landroid/widget/FrameLayout;

    invoke-virtual {p2}, Landroid/view/View;->getHeight()I

    move-result p2

    if-lez p2, :cond_a

    iget-object p0, v3, Lcom/zhenyaclient/client/V0;->c:Landroid/content/SharedPreferences;

    invoke-interface {p0}, Landroid/content/SharedPreferences;->edit()Landroid/content/SharedPreferences$Editor;

    move-result-object p0

    if-eqz v1, :cond_9

    iget p1, v3, Lcom/zhenyaclient/client/V0;->k:F

    iget-object p2, v3, Lcom/zhenyaclient/client/V0;->b:Landroid/widget/FrameLayout;

    invoke-virtual {p2}, Landroid/view/View;->getWidth()I

    move-result p2

    int-to-float p2, p2

    div-float/2addr p1, p2

    const-string p2, "recBtnX"

    invoke-interface {p0, p2, p1}, Landroid/content/SharedPreferences$Editor;->putFloat(Ljava/lang/String;F)Landroid/content/SharedPreferences$Editor;

    move-result-object p0

    iget p1, v3, Lcom/zhenyaclient/client/V0;->l:F

    iget-object p2, v3, Lcom/zhenyaclient/client/V0;->b:Landroid/widget/FrameLayout;

    invoke-virtual {p2}, Landroid/view/View;->getHeight()I

    move-result p2

    int-to-float p2, p2

    div-float/2addr p1, p2

    const-string p2, "recBtnY"

    :goto_5
    invoke-interface {p0, p2, p1}, Landroid/content/SharedPreferences$Editor;->putFloat(Ljava/lang/String;F)Landroid/content/SharedPreferences$Editor;

    move-result-object p0

    invoke-interface {p0}, Landroid/content/SharedPreferences$Editor;->apply()V

    goto :goto_6

    :cond_9
    iget p1, v3, Lcom/zhenyaclient/client/V0;->m:F

    iget-object p2, v3, Lcom/zhenyaclient/client/V0;->b:Landroid/widget/FrameLayout;

    invoke-virtual {p2}, Landroid/view/View;->getWidth()I

    move-result p2

    int-to-float p2, p2

    div-float/2addr p1, p2

    const-string p2, "clipBtnX"

    invoke-interface {p0, p2, p1}, Landroid/content/SharedPreferences$Editor;->putFloat(Ljava/lang/String;F)Landroid/content/SharedPreferences$Editor;

    move-result-object p0

    iget p1, v3, Lcom/zhenyaclient/client/V0;->n:F

    iget-object p2, v3, Lcom/zhenyaclient/client/V0;->b:Landroid/widget/FrameLayout;

    invoke-virtual {p2}, Landroid/view/View;->getHeight()I

    move-result p2

    int-to-float p2, p2

    div-float/2addr p1, p2

    const-string p2, "clipBtnY"

    goto :goto_5

    :cond_a
    if-ne p1, v2, :cond_b

    iget-object p0, p0, Lcom/zhenyaclient/client/S0;->h:Ljava/lang/Runnable;

    invoke-interface {p0}, Ljava/lang/Runnable;->run()V

    :cond_b
    :goto_6
    return v2
.end method
