.class public final synthetic Lcom/zhenyaclient/client/M;
.super Ljava/lang/Object;
.source "SourceFile"

# interfaces
.implements Landroid/widget/CompoundButton$OnCheckedChangeListener;


# instance fields
.field public final synthetic a:Lcom/zhenyaclient/client/ZhenyaFunctions;

.field public final synthetic b:Ljava/lang/Runnable;


# direct methods
.method public synthetic constructor <init>(Lcom/zhenyaclient/client/ZhenyaFunctions;Lcom/zhenyaclient/client/Q;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcom/zhenyaclient/client/M;->a:Lcom/zhenyaclient/client/ZhenyaFunctions;

    iput-object p2, p0, Lcom/zhenyaclient/client/M;->b:Ljava/lang/Runnable;

    return-void
.end method


# virtual methods
.method public final onCheckedChanged(Landroid/widget/CompoundButton;Z)V
    .locals 3

    iget-object p1, p0, Lcom/zhenyaclient/client/M;->a:Lcom/zhenyaclient/client/ZhenyaFunctions;

    iget-object v0, p1, Lcom/zhenyaclient/client/ZhenyaFunctions;->d:Landroid/content/SharedPreferences;

    const/4 v1, 0x1

    const-string v2, "hudLinked"

    invoke-interface {v0, v2, v1}, Landroid/content/SharedPreferences;->getBoolean(Ljava/lang/String;Z)Z

    move-result v1

    if-ne p2, v1, :cond_0

    goto :goto_0

    :cond_0
    invoke-interface {v0}, Landroid/content/SharedPreferences;->edit()Landroid/content/SharedPreferences$Editor;

    move-result-object v0

    invoke-interface {v0, v2, p2}, Landroid/content/SharedPreferences$Editor;->putBoolean(Ljava/lang/String;Z)Landroid/content/SharedPreferences$Editor;

    move-result-object p2

    invoke-interface {p2}, Landroid/content/SharedPreferences$Editor;->apply()V

    iget-object p0, p0, Lcom/zhenyaclient/client/M;->b:Ljava/lang/Runnable;

    invoke-interface {p0}, Ljava/lang/Runnable;->run()V

    invoke-virtual {p1}, Lcom/zhenyaclient/client/ZhenyaFunctions;->i()V

    :goto_0
    return-void
.end method
