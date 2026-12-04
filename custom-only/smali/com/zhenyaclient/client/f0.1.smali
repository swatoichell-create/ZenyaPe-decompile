.class public final synthetic Lcom/zhenyaclient/client/f0;
.super Ljava/lang/Object;
.source "SourceFile"

# interfaces
.implements Landroid/view/View$OnClickListener;


# instance fields
.field public final synthetic a:Lcom/zhenyaclient/client/ZhenyaFunctions;

.field public final synthetic b:I


# direct methods
.method public synthetic constructor <init>(Lcom/zhenyaclient/client/ZhenyaFunctions;I)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcom/zhenyaclient/client/f0;->a:Lcom/zhenyaclient/client/ZhenyaFunctions;

    iput p2, p0, Lcom/zhenyaclient/client/f0;->b:I

    return-void
.end method


# virtual methods
.method public final onClick(Landroid/view/View;)V
    .locals 6

    iget-object p1, p0, Lcom/zhenyaclient/client/f0;->a:Lcom/zhenyaclient/client/ZhenyaFunctions;

    iget v0, p1, Lcom/zhenyaclient/client/ZhenyaFunctions;->O:I

    const/4 v1, 0x2

    if-ne v0, v1, :cond_0

    const-string v2, "cpsX"

    goto :goto_0

    :cond_0
    const-string v2, "fpsX"

    :goto_0
    if-ne v0, v1, :cond_1

    const-string v0, "cpsY"

    goto :goto_1

    :cond_1
    const-string v0, "fpsY"

    :goto_1
    iget-object v1, p1, Lcom/zhenyaclient/client/ZhenyaFunctions;->d:Landroid/content/SharedPreferences;

    invoke-interface {v1}, Landroid/content/SharedPreferences;->edit()Landroid/content/SharedPreferences$Editor;

    move-result-object v1

    iget p0, p0, Lcom/zhenyaclient/client/f0;->b:I

    and-int/lit8 v3, p0, 0x1

    const/4 v4, 0x0

    const/high16 v5, 0x3f800000    # 1.0f

    if-eqz v3, :cond_2

    move v3, v5

    goto :goto_2

    :cond_2
    move v3, v4

    :goto_2
    invoke-interface {v1, v2, v3}, Landroid/content/SharedPreferences$Editor;->putFloat(Ljava/lang/String;F)Landroid/content/SharedPreferences$Editor;

    move-result-object v1

    shr-int/lit8 p0, p0, 0x1

    if-eqz p0, :cond_3

    move v4, v5

    :cond_3
    invoke-interface {v1, v0, v4}, Landroid/content/SharedPreferences$Editor;->putFloat(Ljava/lang/String;F)Landroid/content/SharedPreferences$Editor;

    move-result-object p0

    invoke-interface {p0}, Landroid/content/SharedPreferences$Editor;->apply()V

    invoke-virtual {p1}, Lcom/zhenyaclient/client/ZhenyaFunctions;->S()V

    return-void
.end method
