.class public final synthetic Lcom/zhenyaclient/client/w0;
.super Ljava/lang/Object;
.source "SourceFile"

# interfaces
.implements Landroid/view/View$OnClickListener;


# instance fields
.field public final synthetic a:Lcom/zhenyaclient/client/ZhenyaFunctions;

.field public final synthetic b:I

.field public final synthetic c:[Landroid/widget/SeekBar;

.field public final synthetic d:[Landroid/widget/TextView;

.field public final synthetic e:[Ljava/lang/String;

.field public final synthetic f:Ljava/lang/Runnable;


# direct methods
.method public synthetic constructor <init>(Lcom/zhenyaclient/client/ZhenyaFunctions;I[Landroid/widget/SeekBar;[Landroid/widget/TextView;[Ljava/lang/String;Lcom/zhenyaclient/client/G;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcom/zhenyaclient/client/w0;->a:Lcom/zhenyaclient/client/ZhenyaFunctions;

    iput p2, p0, Lcom/zhenyaclient/client/w0;->b:I

    iput-object p3, p0, Lcom/zhenyaclient/client/w0;->c:[Landroid/widget/SeekBar;

    iput-object p4, p0, Lcom/zhenyaclient/client/w0;->d:[Landroid/widget/TextView;

    iput-object p5, p0, Lcom/zhenyaclient/client/w0;->e:[Ljava/lang/String;

    iput-object p6, p0, Lcom/zhenyaclient/client/w0;->f:Ljava/lang/Runnable;

    return-void
.end method


# virtual methods
.method public final onClick(Landroid/view/View;)V
    .locals 7

    iget p1, p0, Lcom/zhenyaclient/client/w0;->b:I

    shr-int/lit8 v0, p1, 0x10

    and-int/lit16 v0, v0, 0xff

    shr-int/lit8 v1, p1, 0x8

    and-int/lit16 v1, v1, 0xff

    and-int/lit16 p1, p1, 0xff

    iget-object v2, p0, Lcom/zhenyaclient/client/w0;->a:Lcom/zhenyaclient/client/ZhenyaFunctions;

    iget-object v3, v2, Lcom/zhenyaclient/client/ZhenyaFunctions;->d:Landroid/content/SharedPreferences;

    invoke-interface {v3}, Landroid/content/SharedPreferences;->edit()Landroid/content/SharedPreferences$Editor;

    move-result-object v3

    int-to-float v4, v0

    const/high16 v5, 0x437f0000    # 255.0f

    div-float/2addr v4, v5

    const-string v6, "fogR"

    invoke-interface {v3, v6, v4}, Landroid/content/SharedPreferences$Editor;->putFloat(Ljava/lang/String;F)Landroid/content/SharedPreferences$Editor;

    move-result-object v3

    int-to-float v4, v1

    div-float/2addr v4, v5

    const-string v6, "fogG"

    invoke-interface {v3, v6, v4}, Landroid/content/SharedPreferences$Editor;->putFloat(Ljava/lang/String;F)Landroid/content/SharedPreferences$Editor;

    move-result-object v3

    int-to-float v4, p1

    div-float/2addr v4, v5

    const-string v5, "fogB"

    invoke-interface {v3, v5, v4}, Landroid/content/SharedPreferences$Editor;->putFloat(Ljava/lang/String;F)Landroid/content/SharedPreferences$Editor;

    move-result-object v3

    invoke-interface {v3}, Landroid/content/SharedPreferences$Editor;->apply()V

    filled-new-array {v0, v1, p1}, [I

    move-result-object p1

    const/4 v0, 0x0

    :goto_0
    const/4 v1, 0x3

    if-ge v0, v1, :cond_2

    iget-object v1, p0, Lcom/zhenyaclient/client/w0;->c:[Landroid/widget/SeekBar;

    aget-object v1, v1, v0

    if-eqz v1, :cond_0

    aget v3, p1, v0

    invoke-virtual {v1, v3}, Landroid/widget/ProgressBar;->setProgress(I)V

    :cond_0
    iget-object v1, p0, Lcom/zhenyaclient/client/w0;->d:[Landroid/widget/TextView;

    aget-object v1, v1, v0

    if-eqz v1, :cond_1

    iget-object v3, p0, Lcom/zhenyaclient/client/w0;->e:[Ljava/lang/String;

    aget-object v3, v3, v0

    aget v4, p1, v0

    new-instance v5, Ljava/lang/StringBuilder;

    invoke-direct {v5}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {v5, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v3, ": "

    invoke-virtual {v5, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v5, v4}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {v5}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v3

    invoke-virtual {v1, v3}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    :cond_1
    add-int/lit8 v0, v0, 0x1

    goto :goto_0

    :cond_2
    iget-object p0, p0, Lcom/zhenyaclient/client/w0;->f:Ljava/lang/Runnable;

    invoke-interface {p0}, Ljava/lang/Runnable;->run()V

    invoke-virtual {v2}, Lcom/zhenyaclient/client/ZhenyaFunctions;->i()V

    return-void
.end method
