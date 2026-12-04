.class public final synthetic Lcom/zhenyaclient/client/c0;
.super Ljava/lang/Object;
.source "SourceFile"

# interfaces
.implements Landroid/view/View$OnApplyWindowInsetsListener;


# instance fields
.field public final synthetic a:Lcom/zhenyaclient/client/ZhenyaFunctions;


# direct methods
.method public synthetic constructor <init>(Lcom/zhenyaclient/client/ZhenyaFunctions;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcom/zhenyaclient/client/c0;->a:Lcom/zhenyaclient/client/ZhenyaFunctions;

    return-void
.end method


# virtual methods
.method public final onApplyWindowInsets(Landroid/view/View;Landroid/view/WindowInsets;)Landroid/view/WindowInsets;
    .locals 2

    sget-object p1, Lcom/zhenyaclient/client/ZhenyaFunctions;->B0:Ljava/util/WeakHashMap;

    iget-object p0, p0, Lcom/zhenyaclient/client/c0;->a:Lcom/zhenyaclient/client/ZhenyaFunctions;

    invoke-virtual {p0}, Ljava/lang/Object;->getClass()Ljava/lang/Class;

    invoke-virtual {p2}, Landroid/view/WindowInsets;->getSystemWindowInsetLeft()I

    move-result p1

    iput p1, p0, Lcom/zhenyaclient/client/ZhenyaFunctions;->n0:I

    invoke-virtual {p2}, Landroid/view/WindowInsets;->getSystemWindowInsetRight()I

    move-result p1

    iput p1, p0, Lcom/zhenyaclient/client/ZhenyaFunctions;->o0:I

    invoke-virtual {p2}, Landroid/view/WindowInsets;->getSystemWindowInsetTop()I

    move-result p1

    iput p1, p0, Lcom/zhenyaclient/client/ZhenyaFunctions;->p0:I

    invoke-virtual {p2}, Landroid/view/WindowInsets;->getSystemWindowInsetBottom()I

    move-result p1

    iput p1, p0, Lcom/zhenyaclient/client/ZhenyaFunctions;->q0:I

    sget p1, Landroid/os/Build$VERSION;->SDK_INT:I

    invoke-virtual {p2}, Landroid/view/WindowInsets;->getDisplayCutout()Landroid/view/DisplayCutout;

    move-result-object v0

    if-eqz v0, :cond_0

    iget v0, p0, Lcom/zhenyaclient/client/ZhenyaFunctions;->n0:I

    invoke-virtual {p2}, Landroid/view/WindowInsets;->getDisplayCutout()Landroid/view/DisplayCutout;

    move-result-object v1

    invoke-virtual {v1}, Landroid/view/DisplayCutout;->getSafeInsetLeft()I

    move-result v1

    invoke-static {v0, v1}, Ljava/lang/Math;->max(II)I

    move-result v0

    iput v0, p0, Lcom/zhenyaclient/client/ZhenyaFunctions;->n0:I

    iget v0, p0, Lcom/zhenyaclient/client/ZhenyaFunctions;->o0:I

    invoke-virtual {p2}, Landroid/view/WindowInsets;->getDisplayCutout()Landroid/view/DisplayCutout;

    move-result-object v1

    invoke-virtual {v1}, Landroid/view/DisplayCutout;->getSafeInsetRight()I

    move-result v1

    invoke-static {v0, v1}, Ljava/lang/Math;->max(II)I

    move-result v0

    iput v0, p0, Lcom/zhenyaclient/client/ZhenyaFunctions;->o0:I

    iget v0, p0, Lcom/zhenyaclient/client/ZhenyaFunctions;->p0:I

    invoke-virtual {p2}, Landroid/view/WindowInsets;->getDisplayCutout()Landroid/view/DisplayCutout;

    move-result-object v1

    invoke-virtual {v1}, Landroid/view/DisplayCutout;->getSafeInsetTop()I

    move-result v1

    invoke-static {v0, v1}, Ljava/lang/Math;->max(II)I

    move-result v0

    iput v0, p0, Lcom/zhenyaclient/client/ZhenyaFunctions;->p0:I

    iget v0, p0, Lcom/zhenyaclient/client/ZhenyaFunctions;->q0:I

    invoke-virtual {p2}, Landroid/view/WindowInsets;->getDisplayCutout()Landroid/view/DisplayCutout;

    move-result-object v1

    invoke-virtual {v1}, Landroid/view/DisplayCutout;->getSafeInsetBottom()I

    move-result v1

    invoke-static {v0, v1}, Ljava/lang/Math;->max(II)I

    move-result v0

    iput v0, p0, Lcom/zhenyaclient/client/ZhenyaFunctions;->q0:I

    :cond_0
    const/4 v0, 0x0

    iput v0, p0, Lcom/zhenyaclient/client/ZhenyaFunctions;->r0:I

    const/16 v0, 0x1f

    if-lt p1, v0, :cond_1

    invoke-static {p2}, Lcom/zhenyaclient/client/v;->c(Landroid/view/WindowInsets;)Landroid/view/RoundedCorner;

    move-result-object p1

    if-eqz p1, :cond_1

    invoke-static {p1}, Lcom/zhenyaclient/client/v;->a(Landroid/view/RoundedCorner;)I

    move-result v0

    iput v0, p0, Lcom/zhenyaclient/client/ZhenyaFunctions;->r0:I

    invoke-static {p1}, Lcom/zhenyaclient/client/v;->b(Landroid/view/RoundedCorner;)Landroid/graphics/Point;

    move-result-object v0

    iget v0, v0, Landroid/graphics/Point;->x:I

    iput v0, p0, Lcom/zhenyaclient/client/ZhenyaFunctions;->s0:I

    invoke-static {p1}, Lcom/zhenyaclient/client/v;->b(Landroid/view/RoundedCorner;)Landroid/graphics/Point;

    move-result-object p1

    iget p1, p1, Landroid/graphics/Point;->y:I

    iput p1, p0, Lcom/zhenyaclient/client/ZhenyaFunctions;->t0:I

    :cond_1
    invoke-virtual {p0}, Lcom/zhenyaclient/client/ZhenyaFunctions;->S()V

    return-object p2
.end method
