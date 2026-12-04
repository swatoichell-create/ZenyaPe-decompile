.class public final Lcom/zhenyaclient/client/O0;
.super Landroid/view/View;
.source "SourceFile"


# instance fields
.field public final a:Landroid/graphics/Paint;

.field public b:Z

.field public final c:Ljava/lang/String;

.field public d:Ljava/lang/Runnable;

.field public final synthetic e:Lcom/zhenyaclient/client/ZhenyaFunctions;


# direct methods
.method public constructor <init>(Lcom/zhenyaclient/client/ZhenyaFunctions;Ljava/lang/String;Ljava/lang/String;ZZ)V
    .locals 2

    iput-object p1, p0, Lcom/zhenyaclient/client/O0;->e:Lcom/zhenyaclient/client/ZhenyaFunctions;

    iget-object v0, p1, Lcom/zhenyaclient/client/ZhenyaFunctions;->a:Landroid/app/Activity;

    invoke-direct {p0, v0}, Landroid/view/View;-><init>(Landroid/content/Context;)V

    new-instance v0, Landroid/graphics/Paint;

    const/4 v1, 0x3

    invoke-direct {v0, v1}, Landroid/graphics/Paint;-><init>(I)V

    iput-object v0, p0, Lcom/zhenyaclient/client/O0;->a:Landroid/graphics/Paint;

    iput-object p2, p0, Lcom/zhenyaclient/client/O0;->c:Ljava/lang/String;

    iget-object p1, p1, Lcom/zhenyaclient/client/ZhenyaFunctions;->d:Landroid/content/SharedPreferences;

    invoke-interface {p1, p3, p4}, Landroid/content/SharedPreferences;->getBoolean(Ljava/lang/String;Z)Z

    move-result p1

    iput-boolean p1, p0, Lcom/zhenyaclient/client/O0;->b:Z

    invoke-virtual {p0, p5}, Landroid/view/View;->setEnabled(Z)V

    const/4 p1, 0x1

    invoke-virtual {p0, p1}, Landroid/view/View;->setClickable(Z)V

    invoke-virtual {p0, p1}, Landroid/view/View;->setFocusable(Z)V

    if-eqz p5, :cond_0

    const/high16 p1, 0x3f800000    # 1.0f

    goto :goto_0

    :cond_0
    const p1, 0x3eb33333

    :goto_0
    invoke-virtual {p0, p1}, Landroid/view/View;->setAlpha(F)V

    invoke-virtual {p0}, Lcom/zhenyaclient/client/O0;->a()V

    new-instance p1, Lcom/zhenyaclient/client/N0;

    const/4 p2, 0x0

    invoke-direct {p1, p0, p3, p2}, Lcom/zhenyaclient/client/N0;-><init>(Ljava/lang/Object;Ljava/lang/Object;I)V

    invoke-virtual {p0, p1}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    return-void
.end method


# virtual methods
.method public final a()V
    .locals 3

    iget-boolean v0, p0, Lcom/zhenyaclient/client/O0;->b:Z

    if-eqz v0, :cond_0

    const-string v0, ", On"

    const-string v1, ", \u0432\u043a\u043b\u044e\u0447\u0435\u043d\u043e"

    :goto_0
    invoke-static {v0, v1}, Lcom/zhenyaclient/client/ZhenyaFunctions;->g(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    goto :goto_1

    :cond_0
    const-string v0, ", Off"

    const-string v1, ", \u0432\u044b\u043a\u043b\u044e\u0447\u0435\u043d\u043e"

    goto :goto_0

    :goto_1
    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    iget-object v2, p0, Lcom/zhenyaclient/client/O0;->c:Ljava/lang/String;

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p0, v0}, Landroid/view/View;->setContentDescription(Ljava/lang/CharSequence;)V

    return-void
.end method

.method public final onDraw(Landroid/graphics/Canvas;)V
    .locals 13

    invoke-super {p0, p1}, Landroid/view/View;->onDraw(Landroid/graphics/Canvas;)V

    sget-object v0, Lcom/zhenyaclient/client/ZhenyaFunctions;->B0:Ljava/util/WeakHashMap;

    iget-object v0, p0, Lcom/zhenyaclient/client/O0;->e:Lcom/zhenyaclient/client/ZhenyaFunctions;

    const/16 v1, 0x1c

    invoke-virtual {v0, v1}, Lcom/zhenyaclient/client/ZhenyaFunctions;->z(I)I

    move-result v1

    int-to-float v1, v1

    const/16 v2, 0x30

    invoke-virtual {v0, v2}, Lcom/zhenyaclient/client/ZhenyaFunctions;->z(I)I

    move-result v2

    int-to-float v2, v2

    invoke-virtual {p0}, Landroid/view/View;->getHeight()I

    move-result v3

    int-to-float v3, v3

    sub-float/2addr v3, v1

    const/high16 v4, 0x40000000    # 2.0f

    div-float v11, v3, v4

    iget-object v12, p0, Lcom/zhenyaclient/client/O0;->a:Landroid/graphics/Paint;

    iget-boolean v3, p0, Lcom/zhenyaclient/client/O0;->b:Z

    if-eqz v3, :cond_0

    const v3, -0x617f01

    goto :goto_0

    :cond_0
    const v3, -0xbab6ae

    :goto_0
    invoke-virtual {v12, v3}, Landroid/graphics/Paint;->setColor(I)V

    add-float v7, v11, v1

    div-float/2addr v1, v4

    const/4 v4, 0x0

    move-object v3, p1

    move v5, v11

    move v6, v2

    move v8, v1

    move v9, v1

    move-object v10, v12

    invoke-virtual/range {v3 .. v10}, Landroid/graphics/Canvas;->drawRoundRect(FFFFFFLandroid/graphics/Paint;)V

    const/4 v3, -0x1

    invoke-virtual {v12, v3}, Landroid/graphics/Paint;->setColor(I)V

    iget-boolean p0, p0, Lcom/zhenyaclient/client/O0;->b:Z

    if-eqz p0, :cond_1

    sub-float/2addr v2, v1

    goto :goto_1

    :cond_1
    move v2, v1

    :goto_1
    add-float/2addr v11, v1

    const/16 p0, 0xb

    invoke-virtual {v0, p0}, Lcom/zhenyaclient/client/ZhenyaFunctions;->z(I)I

    move-result p0

    int-to-float p0, p0

    invoke-virtual {p1, v2, v11, p0, v12}, Landroid/graphics/Canvas;->drawCircle(FFFLandroid/graphics/Paint;)V

    return-void
.end method
