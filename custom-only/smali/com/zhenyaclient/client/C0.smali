.class public final Lcom/zhenyaclient/client/C0;
.super Ljava/lang/Object;
.source "SourceFile"

# interfaces
.implements Landroid/widget/SeekBar$OnSeekBarChangeListener;


# instance fields
.field public final synthetic a:[I

.field public final synthetic b:[Ljava/lang/String;

.field public final synthetic c:Ljava/lang/Runnable;

.field public final synthetic d:[Landroid/view/View;

.field public final synthetic e:Ljava/util/function/ToIntFunction;

.field public final synthetic f:[F

.field public final synthetic g:I

.field public final synthetic h:Ljava/util/function/ToIntFunction;

.field public final synthetic i:I

.field public final synthetic j:Lcom/zhenyaclient/client/P;

.field public final synthetic k:Lcom/zhenyaclient/client/ZhenyaFunctions;


# direct methods
.method public constructor <init>(Lcom/zhenyaclient/client/ZhenyaFunctions;[I[Ljava/lang/String;Lcom/zhenyaclient/client/Q;[Landroid/view/View;Lcom/zhenyaclient/client/H;[FILcom/zhenyaclient/client/H;ILcom/zhenyaclient/client/P;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcom/zhenyaclient/client/C0;->k:Lcom/zhenyaclient/client/ZhenyaFunctions;

    iput-object p2, p0, Lcom/zhenyaclient/client/C0;->a:[I

    iput-object p3, p0, Lcom/zhenyaclient/client/C0;->b:[Ljava/lang/String;

    iput-object p4, p0, Lcom/zhenyaclient/client/C0;->c:Ljava/lang/Runnable;

    iput-object p5, p0, Lcom/zhenyaclient/client/C0;->d:[Landroid/view/View;

    iput-object p6, p0, Lcom/zhenyaclient/client/C0;->e:Ljava/util/function/ToIntFunction;

    iput-object p7, p0, Lcom/zhenyaclient/client/C0;->f:[F

    iput p8, p0, Lcom/zhenyaclient/client/C0;->g:I

    iput-object p9, p0, Lcom/zhenyaclient/client/C0;->h:Ljava/util/function/ToIntFunction;

    iput p10, p0, Lcom/zhenyaclient/client/C0;->i:I

    iput-object p11, p0, Lcom/zhenyaclient/client/C0;->j:Lcom/zhenyaclient/client/P;

    return-void
.end method


# virtual methods
.method public final onProgressChanged(Landroid/widget/SeekBar;IZ)V
    .locals 5

    iget-object p1, p0, Lcom/zhenyaclient/client/C0;->a:[I

    const/4 v0, 0x0

    aget p1, p1, v0

    if-eqz p3, :cond_2

    iget-object p3, p0, Lcom/zhenyaclient/client/C0;->b:[Ljava/lang/String;

    aget-object v1, p3, p1

    if-nez v1, :cond_0

    goto :goto_1

    :cond_0
    add-int/lit8 p2, p2, 0x32

    int-to-float p2, p2

    const/high16 v1, 0x42c80000    # 100.0f

    div-float/2addr p2, v1

    iget-object v1, p0, Lcom/zhenyaclient/client/C0;->k:Lcom/zhenyaclient/client/ZhenyaFunctions;

    iget-object v2, v1, Lcom/zhenyaclient/client/ZhenyaFunctions;->d:Landroid/content/SharedPreferences;

    const-string v3, "hudLinked"

    const/4 v4, 0x1

    invoke-interface {v2, v3, v4}, Landroid/content/SharedPreferences;->getBoolean(Ljava/lang/String;Z)Z

    move-result v2

    if-eqz v2, :cond_1

    const/4 v2, 0x4

    if-lt p1, v2, :cond_1

    const-string p3, "hud2S"

    goto :goto_0

    :cond_1
    aget-object p3, p3, p1

    :goto_0
    iget-object v1, v1, Lcom/zhenyaclient/client/ZhenyaFunctions;->d:Landroid/content/SharedPreferences;

    invoke-interface {v1}, Landroid/content/SharedPreferences;->edit()Landroid/content/SharedPreferences$Editor;

    move-result-object v1

    invoke-interface {v1, p3, p2}, Landroid/content/SharedPreferences$Editor;->putFloat(Ljava/lang/String;F)Landroid/content/SharedPreferences$Editor;

    move-result-object p2

    invoke-interface {p2}, Landroid/content/SharedPreferences$Editor;->apply()V

    iget-object p2, p0, Lcom/zhenyaclient/client/C0;->c:Ljava/lang/Runnable;

    invoke-interface {p2}, Ljava/lang/Runnable;->run()V

    iget-object p2, p0, Lcom/zhenyaclient/client/C0;->d:[Landroid/view/View;

    aget-object p2, p2, p1

    invoke-virtual {p2}, Landroid/view/View;->getX()F

    move-result p3

    iget-object v1, p0, Lcom/zhenyaclient/client/C0;->e:Ljava/util/function/ToIntFunction;

    invoke-interface {v1, p2}, Ljava/util/function/ToIntFunction;->applyAsInt(Ljava/lang/Object;)I

    move-result v1

    int-to-float v1, v1

    const/high16 v2, 0x40000000    # 2.0f

    div-float/2addr v1, v2

    add-float/2addr v1, p3

    iget-object p3, p0, Lcom/zhenyaclient/client/C0;->f:[F

    aget v0, p3, v0

    add-float/2addr v1, v0

    iget v0, p0, Lcom/zhenyaclient/client/C0;->g:I

    int-to-float v0, v0

    div-float/2addr v1, v0

    invoke-virtual {p2}, Landroid/view/View;->getY()F

    move-result v0

    iget-object v3, p0, Lcom/zhenyaclient/client/C0;->h:Ljava/util/function/ToIntFunction;

    invoke-interface {v3, p2}, Ljava/util/function/ToIntFunction;->applyAsInt(Ljava/lang/Object;)I

    move-result p2

    int-to-float p2, p2

    div-float/2addr p2, v2

    add-float/2addr p2, v0

    aget p3, p3, v4

    add-float/2addr p2, p3

    iget p3, p0, Lcom/zhenyaclient/client/C0;->i:I

    int-to-float p3, p3

    div-float/2addr p2, p3

    iget-object p0, p0, Lcom/zhenyaclient/client/C0;->j:Lcom/zhenyaclient/client/P;

    invoke-virtual {p0, p1, v1, p2}, Lcom/zhenyaclient/client/P;->a(IFF)V

    :cond_2
    :goto_1
    return-void
.end method

.method public final onStartTrackingTouch(Landroid/widget/SeekBar;)V
    .locals 0

    return-void
.end method

.method public final onStopTrackingTouch(Landroid/widget/SeekBar;)V
    .locals 0

    return-void
.end method
