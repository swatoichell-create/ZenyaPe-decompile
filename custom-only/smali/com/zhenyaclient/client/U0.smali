.class public final Lcom/zhenyaclient/client/U0;
.super Landroid/view/View;
.source "SourceFile"


# instance fields
.field public final a:Landroid/graphics/Paint;

.field public final b:Landroid/graphics/RectF;

.field public c:Ljava/lang/String;

.field public d:I

.field public e:I

.field public final synthetic f:Lcom/zhenyaclient/client/V0;


# direct methods
.method public constructor <init>(Lcom/zhenyaclient/client/V0;Ljava/lang/String;)V
    .locals 2

    iput-object p1, p0, Lcom/zhenyaclient/client/U0;->f:Lcom/zhenyaclient/client/V0;

    iget-object v0, p1, Lcom/zhenyaclient/client/V0;->a:Landroid/app/Activity;

    invoke-direct {p0, v0}, Landroid/view/View;-><init>(Landroid/content/Context;)V

    new-instance v0, Landroid/graphics/Paint;

    const/4 v1, 0x1

    invoke-direct {v0, v1}, Landroid/graphics/Paint;-><init>(I)V

    iput-object v0, p0, Lcom/zhenyaclient/client/U0;->a:Landroid/graphics/Paint;

    new-instance v1, Landroid/graphics/RectF;

    invoke-direct {v1}, Landroid/graphics/RectF;-><init>()V

    iput-object v1, p0, Lcom/zhenyaclient/client/U0;->b:Landroid/graphics/RectF;

    const v1, -0x37dde1d0    # -166008.75f

    iput v1, p0, Lcom/zhenyaclient/client/U0;->d:I

    const v1, -0x7f00a394

    iput v1, p0, Lcom/zhenyaclient/client/U0;->e:I

    iput-object p2, p0, Lcom/zhenyaclient/client/U0;->c:Ljava/lang/String;

    sget-object p2, Landroid/graphics/Typeface;->DEFAULT_BOLD:Landroid/graphics/Typeface;

    invoke-virtual {v0, p2}, Landroid/graphics/Paint;->setTypeface(Landroid/graphics/Typeface;)Landroid/graphics/Typeface;

    sget-object p2, Landroid/graphics/Paint$Align;->CENTER:Landroid/graphics/Paint$Align;

    invoke-virtual {v0, p2}, Landroid/graphics/Paint;->setTextAlign(Landroid/graphics/Paint$Align;)V

    const/high16 p2, 0x41380000    # 11.5f

    invoke-static {p1, p2}, Lcom/zhenyaclient/client/V0;->a(Lcom/zhenyaclient/client/V0;F)F

    move-result p1

    invoke-virtual {v0, p1}, Landroid/graphics/Paint;->setTextSize(F)V

    const/4 p1, 0x2

    invoke-virtual {p0, p1}, Landroid/view/View;->setImportantForAccessibility(I)V

    return-void
.end method


# virtual methods
.method public final a()I
    .locals 3

    iget-object v0, p0, Lcom/zhenyaclient/client/U0;->a:Landroid/graphics/Paint;

    const/high16 v1, 0x41380000    # 11.5f

    iget-object v2, p0, Lcom/zhenyaclient/client/U0;->f:Lcom/zhenyaclient/client/V0;

    invoke-static {v2, v1}, Lcom/zhenyaclient/client/V0;->a(Lcom/zhenyaclient/client/V0;F)F

    move-result v1

    invoke-virtual {v0, v1}, Landroid/graphics/Paint;->setTextSize(F)V

    iget-object p0, p0, Lcom/zhenyaclient/client/U0;->c:Ljava/lang/String;

    invoke-virtual {v0, p0}, Landroid/graphics/Paint;->measureText(Ljava/lang/String;)F

    move-result p0

    const/16 v0, 0x44

    invoke-virtual {v2, v0}, Lcom/zhenyaclient/client/V0;->g(I)I

    move-result v0

    const/16 v1, 0x14

    invoke-virtual {v2, v1}, Lcom/zhenyaclient/client/V0;->g(I)I

    move-result v1

    int-to-float v1, v1

    add-float/2addr p0, v1

    invoke-static {p0}, Ljava/lang/Math;->round(F)I

    move-result p0

    invoke-static {v0, p0}, Ljava/lang/Math;->max(II)I

    move-result p0

    return p0
.end method

.method public final b(Ljava/lang/String;II)Z
    .locals 2

    invoke-virtual {p1}, Ljava/lang/String;->length()I

    move-result v0

    iget-object v1, p0, Lcom/zhenyaclient/client/U0;->c:Ljava/lang/String;

    invoke-virtual {v1}, Ljava/lang/String;->length()I

    move-result v1

    if-eq v0, v1, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    iget-object v1, p0, Lcom/zhenyaclient/client/U0;->c:Ljava/lang/String;

    invoke-virtual {p1, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v1

    if-eqz v1, :cond_1

    iget v1, p0, Lcom/zhenyaclient/client/U0;->d:I

    if-ne p2, v1, :cond_1

    iget v1, p0, Lcom/zhenyaclient/client/U0;->e:I

    if-eq p3, v1, :cond_2

    :cond_1
    iput-object p1, p0, Lcom/zhenyaclient/client/U0;->c:Ljava/lang/String;

    iput p2, p0, Lcom/zhenyaclient/client/U0;->d:I

    iput p3, p0, Lcom/zhenyaclient/client/U0;->e:I

    invoke-virtual {p0}, Landroid/view/View;->invalidate()V

    :cond_2
    return v0
.end method

.method public final onDraw(Landroid/graphics/Canvas;)V
    .locals 10

    invoke-virtual {p0}, Landroid/view/View;->getWidth()I

    move-result v0

    int-to-float v0, v0

    invoke-virtual {p0}, Landroid/view/View;->getHeight()I

    move-result v1

    int-to-float v1, v1

    const/4 v2, 0x0

    cmpg-float v3, v0, v2

    if-lez v3, :cond_1

    cmpg-float v2, v1, v2

    if-gtz v2, :cond_0

    goto :goto_0

    :cond_0
    iget-object v2, p0, Lcom/zhenyaclient/client/U0;->f:Lcom/zhenyaclient/client/V0;

    const/high16 v3, 0x3f800000    # 1.0f

    invoke-static {v2, v3}, Lcom/zhenyaclient/client/V0;->a(Lcom/zhenyaclient/client/V0;F)F

    move-result v4

    invoke-static {v3, v4}, Ljava/lang/Math;->max(FF)F

    move-result v3

    const/high16 v4, 0x3f000000    # 0.5f

    mul-float v5, v3, v4

    iget-object v6, p0, Lcom/zhenyaclient/client/U0;->b:Landroid/graphics/RectF;

    sub-float v7, v0, v5

    sub-float v8, v1, v5

    invoke-virtual {v6, v5, v5, v7, v8}, Landroid/graphics/RectF;->set(FFFF)V

    invoke-virtual {v6}, Landroid/graphics/RectF;->height()F

    move-result v5

    mul-float/2addr v5, v4

    iget-object v7, p0, Lcom/zhenyaclient/client/U0;->a:Landroid/graphics/Paint;

    sget-object v8, Landroid/graphics/Paint$Style;->FILL:Landroid/graphics/Paint$Style;

    invoke-virtual {v7, v8}, Landroid/graphics/Paint;->setStyle(Landroid/graphics/Paint$Style;)V

    iget v9, p0, Lcom/zhenyaclient/client/U0;->d:I

    invoke-virtual {v7, v9}, Landroid/graphics/Paint;->setColor(I)V

    invoke-virtual {p1, v6, v5, v5, v7}, Landroid/graphics/Canvas;->drawRoundRect(Landroid/graphics/RectF;FFLandroid/graphics/Paint;)V

    sget-object v9, Landroid/graphics/Paint$Style;->STROKE:Landroid/graphics/Paint$Style;

    invoke-virtual {v7, v9}, Landroid/graphics/Paint;->setStyle(Landroid/graphics/Paint$Style;)V

    invoke-virtual {v7, v3}, Landroid/graphics/Paint;->setStrokeWidth(F)V

    iget v3, p0, Lcom/zhenyaclient/client/U0;->e:I

    invoke-virtual {v7, v3}, Landroid/graphics/Paint;->setColor(I)V

    invoke-virtual {p1, v6, v5, v5, v7}, Landroid/graphics/Canvas;->drawRoundRect(Landroid/graphics/RectF;FFLandroid/graphics/Paint;)V

    invoke-virtual {v7, v8}, Landroid/graphics/Paint;->setStyle(Landroid/graphics/Paint$Style;)V

    const/4 v3, -0x1

    invoke-virtual {v7, v3}, Landroid/graphics/Paint;->setColor(I)V

    const/high16 v3, 0x41380000    # 11.5f

    invoke-static {v2, v3}, Lcom/zhenyaclient/client/V0;->a(Lcom/zhenyaclient/client/V0;F)F

    move-result v2

    invoke-virtual {v7, v2}, Landroid/graphics/Paint;->setTextSize(F)V

    mul-float/2addr v1, v4

    invoke-virtual {v7}, Landroid/graphics/Paint;->descent()F

    move-result v2

    invoke-virtual {v7}, Landroid/graphics/Paint;->ascent()F

    move-result v3

    add-float/2addr v3, v2

    mul-float/2addr v3, v4

    sub-float/2addr v1, v3

    iget-object p0, p0, Lcom/zhenyaclient/client/U0;->c:Ljava/lang/String;

    mul-float/2addr v0, v4

    invoke-virtual {p1, p0, v0, v1, v7}, Landroid/graphics/Canvas;->drawText(Ljava/lang/String;FFLandroid/graphics/Paint;)V

    :cond_1
    :goto_0
    return-void
.end method
