.class public final synthetic Lcom/zhenyaclient/client/L;
.super Ljava/lang/Object;
.source "SourceFile"

# interfaces
.implements Landroid/view/View$OnClickListener;


# instance fields
.field public final synthetic a:[I

.field public final synthetic b:[Landroid/view/View;

.field public final synthetic c:[F

.field public final synthetic d:I

.field public final synthetic e:I

.field public final synthetic f:I

.field public final synthetic g:Lcom/zhenyaclient/client/P;

.field public final synthetic h:[[F


# direct methods
.method public synthetic constructor <init>([I[Landroid/view/View;[FIIILcom/zhenyaclient/client/P;[[F)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcom/zhenyaclient/client/L;->a:[I

    iput-object p2, p0, Lcom/zhenyaclient/client/L;->b:[Landroid/view/View;

    iput-object p3, p0, Lcom/zhenyaclient/client/L;->c:[F

    iput p4, p0, Lcom/zhenyaclient/client/L;->d:I

    iput p5, p0, Lcom/zhenyaclient/client/L;->e:I

    iput p6, p0, Lcom/zhenyaclient/client/L;->f:I

    iput-object p7, p0, Lcom/zhenyaclient/client/L;->g:Lcom/zhenyaclient/client/P;

    iput-object p8, p0, Lcom/zhenyaclient/client/L;->h:[[F

    return-void
.end method


# virtual methods
.method public final onClick(Landroid/view/View;)V
    .locals 7

    sget-object p1, Lcom/zhenyaclient/client/ZhenyaFunctions;->B0:Ljava/util/WeakHashMap;

    iget-object p1, p0, Lcom/zhenyaclient/client/L;->a:[I

    const/4 v0, 0x0

    aget p1, p1, v0

    iget-object v1, p0, Lcom/zhenyaclient/client/L;->b:[Landroid/view/View;

    aget-object v1, v1, p1

    invoke-virtual {v1}, Landroid/view/View;->getLayoutParams()Landroid/view/ViewGroup$LayoutParams;

    move-result-object v2

    if-eqz v2, :cond_0

    invoke-virtual {v1}, Landroid/view/View;->getLayoutParams()Landroid/view/ViewGroup$LayoutParams;

    move-result-object v2

    iget v2, v2, Landroid/view/ViewGroup$LayoutParams;->width:I

    if-lez v2, :cond_0

    invoke-virtual {v1}, Landroid/view/View;->getLayoutParams()Landroid/view/ViewGroup$LayoutParams;

    move-result-object v2

    iget v2, v2, Landroid/view/ViewGroup$LayoutParams;->width:I

    goto :goto_0

    :cond_0
    invoke-virtual {v1}, Landroid/view/View;->getWidth()I

    move-result v2

    :goto_0
    invoke-virtual {v1}, Landroid/view/View;->getLayoutParams()Landroid/view/ViewGroup$LayoutParams;

    move-result-object v3

    if-eqz v3, :cond_1

    invoke-virtual {v1}, Landroid/view/View;->getLayoutParams()Landroid/view/ViewGroup$LayoutParams;

    move-result-object v3

    iget v3, v3, Landroid/view/ViewGroup$LayoutParams;->height:I

    if-lez v3, :cond_1

    invoke-virtual {v1}, Landroid/view/View;->getLayoutParams()Landroid/view/ViewGroup$LayoutParams;

    move-result-object v3

    iget v3, v3, Landroid/view/ViewGroup$LayoutParams;->height:I

    goto :goto_1

    :cond_1
    invoke-virtual {v1}, Landroid/view/View;->getHeight()I

    move-result v3

    :goto_1
    invoke-virtual {v1}, Landroid/view/View;->getX()F

    move-result v4

    int-to-float v2, v2

    const/high16 v5, 0x40000000    # 2.0f

    div-float/2addr v2, v5

    add-float/2addr v2, v4

    iget-object v4, p0, Lcom/zhenyaclient/client/L;->c:[F

    aget v6, v4, v0

    add-float/2addr v2, v6

    iget v6, p0, Lcom/zhenyaclient/client/L;->d:I

    int-to-float v6, v6

    div-float/2addr v2, v6

    invoke-virtual {v1}, Landroid/view/View;->getY()F

    move-result v1

    int-to-float v3, v3

    div-float/2addr v3, v5

    add-float/2addr v3, v1

    const/4 v1, 0x1

    aget v4, v4, v1

    add-float/2addr v3, v4

    iget v4, p0, Lcom/zhenyaclient/client/L;->e:I

    int-to-float v4, v4

    div-float/2addr v3, v4

    const/4 v4, 0x4

    iget v5, p0, Lcom/zhenyaclient/client/L;->f:I

    iget-object v6, p0, Lcom/zhenyaclient/client/L;->g:Lcom/zhenyaclient/client/P;

    if-ne v5, v4, :cond_2

    const/high16 p0, 0x3f000000    # 0.5f

    invoke-virtual {v6, p1, p0, v3}, Lcom/zhenyaclient/client/P;->a(IFF)V

    goto :goto_2

    :cond_2
    iget-object p0, p0, Lcom/zhenyaclient/client/L;->h:[[F

    aget-object p0, p0, v5

    aget v0, p0, v0

    add-float/2addr v2, v0

    aget p0, p0, v1

    add-float/2addr v3, p0

    invoke-virtual {v6, p1, v2, v3}, Lcom/zhenyaclient/client/P;->a(IFF)V

    :goto_2
    return-void
.end method
