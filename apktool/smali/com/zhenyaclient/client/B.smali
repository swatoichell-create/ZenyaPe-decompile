.class public final synthetic Lcom/zhenyaclient/client/B;
.super Ljava/lang/Object;
.source "SourceFile"

# interfaces
.implements Landroid/widget/CompoundButton$OnCheckedChangeListener;


# instance fields
.field public final synthetic a:Lcom/zhenyaclient/client/ZhenyaFunctions;

.field public final synthetic b:I

.field public final synthetic c:Landroid/widget/LinearLayout;


# direct methods
.method public synthetic constructor <init>(ILandroid/widget/LinearLayout;Lcom/zhenyaclient/client/ZhenyaFunctions;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p3, p0, Lcom/zhenyaclient/client/B;->a:Lcom/zhenyaclient/client/ZhenyaFunctions;

    iput p1, p0, Lcom/zhenyaclient/client/B;->b:I

    iput-object p2, p0, Lcom/zhenyaclient/client/B;->c:Landroid/widget/LinearLayout;

    return-void
.end method


# virtual methods
.method public final onCheckedChanged(Landroid/widget/CompoundButton;Z)V
    .locals 4

    iget-object p1, p0, Lcom/zhenyaclient/client/B;->a:Lcom/zhenyaclient/client/ZhenyaFunctions;

    iget-object v0, p1, Lcom/zhenyaclient/client/ZhenyaFunctions;->d:Landroid/content/SharedPreferences;

    invoke-interface {v0}, Landroid/content/SharedPreferences;->edit()Landroid/content/SharedPreferences$Editor;

    move-result-object v0

    iget v1, p0, Lcom/zhenyaclient/client/B;->b:I

    invoke-virtual {p1}, Lcom/zhenyaclient/client/ZhenyaFunctions;->l()I

    move-result v2

    if-eqz p2, :cond_0

    or-int/2addr v2, v1

    goto :goto_0

    :cond_0
    not-int v3, v1

    and-int/2addr v2, v3

    :goto_0
    const-string v3, "boostMask"

    invoke-interface {v0, v3, v2}, Landroid/content/SharedPreferences$Editor;->putInt(Ljava/lang/String;I)Landroid/content/SharedPreferences$Editor;

    move-result-object v0

    invoke-interface {v0}, Landroid/content/SharedPreferences$Editor;->apply()V

    invoke-virtual {p1}, Lcom/zhenyaclient/client/ZhenyaFunctions;->i()V

    const/16 p1, 0x10

    if-ne v1, p1, :cond_2

    if-eqz p2, :cond_1

    const/4 p1, 0x0

    goto :goto_1

    :cond_1
    const/16 p1, 0x8

    :goto_1
    iget-object p0, p0, Lcom/zhenyaclient/client/B;->c:Landroid/widget/LinearLayout;

    invoke-virtual {p0, p1}, Landroid/view/View;->setVisibility(I)V

    :cond_2
    return-void
.end method
