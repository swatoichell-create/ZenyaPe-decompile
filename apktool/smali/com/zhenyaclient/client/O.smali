.class public final synthetic Lcom/zhenyaclient/client/O;
.super Ljava/lang/Object;
.source "SourceFile"

# interfaces
.implements Ljava/util/function/IntConsumer;


# instance fields
.field public final synthetic a:[Landroid/view/View;

.field public final synthetic b:Ljava/util/function/ToIntFunction;

.field public final synthetic c:Ljava/util/function/ToIntFunction;

.field public final synthetic d:[F

.field public final synthetic e:I

.field public final synthetic f:I

.field public final synthetic g:Landroid/widget/SeekBar;

.field public final synthetic h:Landroid/widget/SeekBar;

.field public final synthetic i:Landroid/widget/TextView;

.field public final synthetic j:Landroid/widget/TextView;


# direct methods
.method public synthetic constructor <init>([Landroid/view/View;Lcom/zhenyaclient/client/H;Lcom/zhenyaclient/client/H;[FIILandroid/widget/SeekBar;Landroid/widget/SeekBar;Landroid/widget/TextView;Landroid/widget/TextView;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcom/zhenyaclient/client/O;->a:[Landroid/view/View;

    iput-object p2, p0, Lcom/zhenyaclient/client/O;->b:Ljava/util/function/ToIntFunction;

    iput-object p3, p0, Lcom/zhenyaclient/client/O;->c:Ljava/util/function/ToIntFunction;

    iput-object p4, p0, Lcom/zhenyaclient/client/O;->d:[F

    iput p5, p0, Lcom/zhenyaclient/client/O;->e:I

    iput p6, p0, Lcom/zhenyaclient/client/O;->f:I

    iput-object p7, p0, Lcom/zhenyaclient/client/O;->g:Landroid/widget/SeekBar;

    iput-object p8, p0, Lcom/zhenyaclient/client/O;->h:Landroid/widget/SeekBar;

    iput-object p9, p0, Lcom/zhenyaclient/client/O;->i:Landroid/widget/TextView;

    iput-object p10, p0, Lcom/zhenyaclient/client/O;->j:Landroid/widget/TextView;

    return-void
.end method


# virtual methods
.method public final accept(I)V
    .locals 5

    sget-object v0, Lcom/zhenyaclient/client/ZhenyaFunctions;->B0:Ljava/util/WeakHashMap;

    iget-object v0, p0, Lcom/zhenyaclient/client/O;->a:[Landroid/view/View;

    aget-object p1, v0, p1

    iget-object v0, p0, Lcom/zhenyaclient/client/O;->b:Ljava/util/function/ToIntFunction;

    invoke-interface {v0, p1}, Ljava/util/function/ToIntFunction;->applyAsInt(Ljava/lang/Object;)I

    move-result v0

    iget-object v1, p0, Lcom/zhenyaclient/client/O;->c:Ljava/util/function/ToIntFunction;

    invoke-interface {v1, p1}, Ljava/util/function/ToIntFunction;->applyAsInt(Ljava/lang/Object;)I

    move-result v1

    invoke-virtual {p1}, Landroid/view/View;->getX()F

    move-result v2

    int-to-float v0, v0

    const/high16 v3, 0x40000000    # 2.0f

    div-float/2addr v0, v3

    add-float/2addr v0, v2

    const/4 v2, 0x0

    iget-object v4, p0, Lcom/zhenyaclient/client/O;->d:[F

    aget v2, v4, v2

    add-float/2addr v0, v2

    iget v2, p0, Lcom/zhenyaclient/client/O;->e:I

    int-to-float v2, v2

    div-float/2addr v0, v2

    invoke-virtual {p1}, Landroid/view/View;->getY()F

    move-result p1

    int-to-float v1, v1

    div-float/2addr v1, v3

    add-float/2addr v1, p1

    const/4 p1, 0x1

    aget p1, v4, p1

    add-float/2addr v1, p1

    iget p1, p0, Lcom/zhenyaclient/client/O;->f:I

    int-to-float p1, p1

    div-float/2addr v1, p1

    const/high16 p1, 0x3f800000    # 1.0f

    invoke-static {p1, v0}, Ljava/lang/Math;->min(FF)F

    move-result v0

    const/4 v2, 0x0

    invoke-static {v2, v0}, Ljava/lang/Math;->max(FF)F

    move-result v0

    invoke-static {p1, v1}, Ljava/lang/Math;->min(FF)F

    move-result p1

    invoke-static {v2, p1}, Ljava/lang/Math;->max(FF)F

    move-result p1

    const/high16 v1, 0x447a0000    # 1000.0f

    mul-float v2, v0, v1

    invoke-static {v2}, Ljava/lang/Math;->round(F)I

    move-result v2

    iget-object v3, p0, Lcom/zhenyaclient/client/O;->g:Landroid/widget/SeekBar;

    invoke-virtual {v3, v2}, Landroid/widget/ProgressBar;->setProgress(I)V

    mul-float/2addr v1, p1

    invoke-static {v1}, Ljava/lang/Math;->round(F)I

    move-result v1

    iget-object v2, p0, Lcom/zhenyaclient/client/O;->h:Landroid/widget/SeekBar;

    invoke-virtual {v2, v1}, Landroid/widget/ProgressBar;->setProgress(I)V

    sget-object v1, Ljava/util/Locale;->US:Ljava/util/Locale;

    const/high16 v2, 0x42c80000    # 100.0f

    mul-float/2addr v0, v2

    invoke-static {v0}, Ljava/lang/Float;->valueOf(F)Ljava/lang/Float;

    move-result-object v0

    filled-new-array {v0}, [Ljava/lang/Object;

    move-result-object v0

    const-string v3, "X %.1f%% \u270e"

    invoke-static {v1, v3, v0}, Ljava/lang/String;->format(Ljava/util/Locale;Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v0

    iget-object v3, p0, Lcom/zhenyaclient/client/O;->i:Landroid/widget/TextView;

    invoke-virtual {v3, v0}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    mul-float/2addr p1, v2

    invoke-static {p1}, Ljava/lang/Float;->valueOf(F)Ljava/lang/Float;

    move-result-object p1

    filled-new-array {p1}, [Ljava/lang/Object;

    move-result-object p1

    const-string v0, "Y %.1f%% \u270e"

    invoke-static {v1, v0, p1}, Ljava/lang/String;->format(Ljava/util/Locale;Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    iget-object p0, p0, Lcom/zhenyaclient/client/O;->j:Landroid/widget/TextView;

    invoke-virtual {p0, p1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    return-void
.end method
