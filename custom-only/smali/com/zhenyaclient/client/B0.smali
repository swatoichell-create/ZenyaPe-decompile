.class public final Lcom/zhenyaclient/client/B0;
.super Ljava/lang/Object;
.source "SourceFile"

# interfaces
.implements Landroid/widget/SeekBar$OnSeekBarChangeListener;


# instance fields
.field public final synthetic a:I

.field public final synthetic b:Ljava/lang/Object;

.field public final synthetic c:Ljava/io/Serializable;

.field public final synthetic d:Ljava/lang/Object;

.field public final synthetic e:Ljava/io/Serializable;

.field public final synthetic f:I

.field public final synthetic g:Ljava/lang/Object;


# direct methods
.method public constructor <init>(Lcom/zhenyaclient/client/ZhenyaFunctions;Ljava/lang/Runnable;Ljava/lang/String;ILandroid/widget/TextView;Ljava/lang/String;)V
    .locals 1

    const/4 v0, 0x2

    iput v0, p0, Lcom/zhenyaclient/client/B0;->a:I

    .line 1
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcom/zhenyaclient/client/B0;->g:Ljava/lang/Object;

    iput-object p2, p0, Lcom/zhenyaclient/client/B0;->b:Ljava/lang/Object;

    iput-object p3, p0, Lcom/zhenyaclient/client/B0;->c:Ljava/io/Serializable;

    iput p4, p0, Lcom/zhenyaclient/client/B0;->f:I

    iput-object p5, p0, Lcom/zhenyaclient/client/B0;->d:Ljava/lang/Object;

    iput-object p6, p0, Lcom/zhenyaclient/client/B0;->e:Ljava/io/Serializable;

    return-void
.end method

.method public synthetic constructor <init>([I[Landroid/view/View;Ljava/util/function/ToIntFunction;[FILcom/zhenyaclient/client/P;I)V
    .locals 0

    .line 2
    iput p7, p0, Lcom/zhenyaclient/client/B0;->a:I

    iput-object p1, p0, Lcom/zhenyaclient/client/B0;->b:Ljava/lang/Object;

    iput-object p2, p0, Lcom/zhenyaclient/client/B0;->c:Ljava/io/Serializable;

    iput-object p3, p0, Lcom/zhenyaclient/client/B0;->d:Ljava/lang/Object;

    iput-object p4, p0, Lcom/zhenyaclient/client/B0;->e:Ljava/io/Serializable;

    iput p5, p0, Lcom/zhenyaclient/client/B0;->f:I

    iput-object p6, p0, Lcom/zhenyaclient/client/B0;->g:Ljava/lang/Object;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method private final a(Landroid/widget/SeekBar;)V
    .locals 0

    return-void
.end method

.method private final b(Landroid/widget/SeekBar;)V
    .locals 0

    return-void
.end method

.method private final c(Landroid/widget/SeekBar;)V
    .locals 0

    return-void
.end method

.method private final d(Landroid/widget/SeekBar;)V
    .locals 0

    return-void
.end method

.method private final e(Landroid/widget/SeekBar;)V
    .locals 0

    return-void
.end method


# virtual methods
.method public final onProgressChanged(Landroid/widget/SeekBar;IZ)V
    .locals 3

    iget p1, p0, Lcom/zhenyaclient/client/B0;->a:I

    packed-switch p1, :pswitch_data_0

    if-nez p3, :cond_0

    goto :goto_0

    :cond_0
    iget-object p1, p0, Lcom/zhenyaclient/client/B0;->g:Ljava/lang/Object;

    check-cast p1, Lcom/zhenyaclient/client/ZhenyaFunctions;

    iget-object p1, p1, Lcom/zhenyaclient/client/ZhenyaFunctions;->d:Landroid/content/SharedPreferences;

    invoke-interface {p1}, Landroid/content/SharedPreferences;->edit()Landroid/content/SharedPreferences$Editor;

    move-result-object p1

    iget p3, p0, Lcom/zhenyaclient/client/B0;->f:I

    add-int v0, p2, p3

    int-to-float v0, v0

    const/high16 v1, 0x42c80000    # 100.0f

    div-float/2addr v0, v1

    iget-object v1, p0, Lcom/zhenyaclient/client/B0;->c:Ljava/io/Serializable;

    check-cast v1, Ljava/lang/String;

    invoke-interface {p1, v1, v0}, Landroid/content/SharedPreferences$Editor;->putFloat(Ljava/lang/String;F)Landroid/content/SharedPreferences$Editor;

    move-result-object p1

    invoke-interface {p1}, Landroid/content/SharedPreferences$Editor;->apply()V

    add-int/2addr p2, p3

    new-instance p1, Ljava/lang/StringBuilder;

    invoke-direct {p1}, Ljava/lang/StringBuilder;-><init>()V

    iget-object p3, p0, Lcom/zhenyaclient/client/B0;->e:Ljava/io/Serializable;

    check-cast p3, Ljava/lang/String;

    invoke-virtual {p1, p3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string p3, ": "

    invoke-virtual {p1, p3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p1, p2}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    const-string p2, "%"

    invoke-virtual {p1, p2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    iget-object p2, p0, Lcom/zhenyaclient/client/B0;->d:Ljava/lang/Object;

    check-cast p2, Landroid/widget/TextView;

    invoke-virtual {p2, p1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    iget-object p0, p0, Lcom/zhenyaclient/client/B0;->b:Ljava/lang/Object;

    check-cast p0, Ljava/lang/Runnable;

    invoke-interface {p0}, Ljava/lang/Runnable;->run()V

    :goto_0
    return-void

    :pswitch_0
    if-nez p3, :cond_1

    goto :goto_1

    :cond_1
    iget-object p1, p0, Lcom/zhenyaclient/client/B0;->b:Ljava/lang/Object;

    check-cast p1, [I

    const/4 p3, 0x0

    aget p1, p1, p3

    iget-object v0, p0, Lcom/zhenyaclient/client/B0;->c:Ljava/io/Serializable;

    check-cast v0, [Landroid/view/View;

    aget-object v0, v0, p1

    invoke-virtual {v0}, Landroid/view/View;->getX()F

    move-result v1

    iget-object v2, p0, Lcom/zhenyaclient/client/B0;->d:Ljava/lang/Object;

    check-cast v2, Ljava/util/function/ToIntFunction;

    invoke-interface {v2, v0}, Ljava/util/function/ToIntFunction;->applyAsInt(Ljava/lang/Object;)I

    move-result v0

    int-to-float v0, v0

    const/high16 v2, 0x40000000    # 2.0f

    div-float/2addr v0, v2

    add-float/2addr v0, v1

    iget-object v1, p0, Lcom/zhenyaclient/client/B0;->e:Ljava/io/Serializable;

    check-cast v1, [F

    aget p3, v1, p3

    add-float/2addr v0, p3

    iget p3, p0, Lcom/zhenyaclient/client/B0;->f:I

    int-to-float p3, p3

    div-float/2addr v0, p3

    int-to-float p2, p2

    const/high16 p3, 0x447a0000    # 1000.0f

    div-float/2addr p2, p3

    iget-object p0, p0, Lcom/zhenyaclient/client/B0;->g:Ljava/lang/Object;

    check-cast p0, Lcom/zhenyaclient/client/P;

    invoke-virtual {p0, p1, v0, p2}, Lcom/zhenyaclient/client/P;->a(IFF)V

    :goto_1
    return-void

    :pswitch_1
    if-nez p3, :cond_2

    goto :goto_2

    :cond_2
    iget-object p1, p0, Lcom/zhenyaclient/client/B0;->b:Ljava/lang/Object;

    check-cast p1, [I

    const/4 p3, 0x0

    aget p1, p1, p3

    iget-object p3, p0, Lcom/zhenyaclient/client/B0;->c:Ljava/io/Serializable;

    check-cast p3, [Landroid/view/View;

    aget-object p3, p3, p1

    invoke-virtual {p3}, Landroid/view/View;->getY()F

    move-result v0

    iget-object v1, p0, Lcom/zhenyaclient/client/B0;->d:Ljava/lang/Object;

    check-cast v1, Ljava/util/function/ToIntFunction;

    invoke-interface {v1, p3}, Ljava/util/function/ToIntFunction;->applyAsInt(Ljava/lang/Object;)I

    move-result p3

    int-to-float p3, p3

    const/high16 v1, 0x40000000    # 2.0f

    div-float/2addr p3, v1

    add-float/2addr p3, v0

    iget-object v0, p0, Lcom/zhenyaclient/client/B0;->e:Ljava/io/Serializable;

    check-cast v0, [F

    const/4 v1, 0x1

    aget v0, v0, v1

    add-float/2addr p3, v0

    iget v0, p0, Lcom/zhenyaclient/client/B0;->f:I

    int-to-float v0, v0

    div-float/2addr p3, v0

    int-to-float p2, p2

    const/high16 v0, 0x447a0000    # 1000.0f

    div-float/2addr p2, v0

    iget-object p0, p0, Lcom/zhenyaclient/client/B0;->g:Ljava/lang/Object;

    check-cast p0, Lcom/zhenyaclient/client/P;

    invoke-virtual {p0, p1, p2, p3}, Lcom/zhenyaclient/client/P;->a(IFF)V

    :goto_2
    return-void

    nop

    :pswitch_data_0
    .packed-switch 0x0
        :pswitch_1
        :pswitch_0
    .end packed-switch
.end method

.method public final onStartTrackingTouch(Landroid/widget/SeekBar;)V
    .locals 0

    iget p0, p0, Lcom/zhenyaclient/client/B0;->a:I

    return-void
.end method

.method public final onStopTrackingTouch(Landroid/widget/SeekBar;)V
    .locals 0

    iget p1, p0, Lcom/zhenyaclient/client/B0;->a:I

    packed-switch p1, :pswitch_data_0

    iget-object p0, p0, Lcom/zhenyaclient/client/B0;->b:Ljava/lang/Object;

    check-cast p0, Ljava/lang/Runnable;

    invoke-interface {p0}, Ljava/lang/Runnable;->run()V

    :pswitch_0
    return-void

    nop

    :pswitch_data_0
    .packed-switch 0x0
        :pswitch_0
        :pswitch_0
    .end packed-switch
.end method
