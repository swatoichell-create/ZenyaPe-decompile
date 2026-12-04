.class public final synthetic Lcom/zhenyaclient/client/v0;
.super Ljava/lang/Object;
.source "SourceFile"

# interfaces
.implements Lcom/zhenyaclient/client/M0;


# instance fields
.field public final synthetic a:Lcom/zhenyaclient/client/ZhenyaFunctions;

.field public final synthetic b:Z

.field public final synthetic c:Landroid/widget/LinearLayout;


# direct methods
.method public synthetic constructor <init>(Lcom/zhenyaclient/client/ZhenyaFunctions;ZLandroid/widget/LinearLayout;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcom/zhenyaclient/client/v0;->a:Lcom/zhenyaclient/client/ZhenyaFunctions;

    iput-boolean p2, p0, Lcom/zhenyaclient/client/v0;->b:Z

    iput-object p3, p0, Lcom/zhenyaclient/client/v0;->c:Landroid/widget/LinearLayout;

    return-void
.end method


# virtual methods
.method public final a(I)V
    .locals 3

    iget-boolean v0, p0, Lcom/zhenyaclient/client/v0;->b:Z

    iget-object v1, p0, Lcom/zhenyaclient/client/v0;->a:Lcom/zhenyaclient/client/ZhenyaFunctions;

    if-nez v0, :cond_0

    sget-object p0, Lcom/zhenyaclient/client/ZhenyaFunctions;->B0:Ljava/util/WeakHashMap;

    invoke-virtual {v1}, Ljava/lang/Object;->getClass()Ljava/lang/Class;

    goto :goto_1

    :cond_0
    iget-object v0, v1, Lcom/zhenyaclient/client/ZhenyaFunctions;->d:Landroid/content/SharedPreferences;

    invoke-interface {v0}, Landroid/content/SharedPreferences;->edit()Landroid/content/SharedPreferences$Editor;

    move-result-object v0

    invoke-virtual {v1}, Lcom/zhenyaclient/client/ZhenyaFunctions;->E()I

    move-result v2

    add-int/2addr v2, p1

    add-int/lit8 v2, v2, 0x3

    rem-int/lit8 v2, v2, 0x3

    const-string p1, "fogMode"

    invoke-interface {v0, p1, v2}, Landroid/content/SharedPreferences$Editor;->putInt(Ljava/lang/String;I)Landroid/content/SharedPreferences$Editor;

    move-result-object p1

    invoke-interface {p1}, Landroid/content/SharedPreferences$Editor;->apply()V

    invoke-virtual {v1}, Lcom/zhenyaclient/client/ZhenyaFunctions;->E()I

    move-result p1

    const/4 v0, 0x2

    if-ne p1, v0, :cond_1

    const/4 p1, 0x0

    goto :goto_0

    :cond_1
    const/16 p1, 0x8

    :goto_0
    iget-object p0, p0, Lcom/zhenyaclient/client/v0;->c:Landroid/widget/LinearLayout;

    invoke-virtual {p0, p1}, Landroid/view/View;->setVisibility(I)V

    invoke-virtual {v1}, Lcom/zhenyaclient/client/ZhenyaFunctions;->i()V

    :goto_1
    return-void
.end method
