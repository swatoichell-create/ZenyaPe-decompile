.class public final synthetic Lcom/zhenyaclient/client/i0;
.super Ljava/lang/Object;
.source "SourceFile"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic a:I

.field public final synthetic b:Lcom/zhenyaclient/client/ZhenyaFunctions;

.field public final synthetic c:Lcom/zhenyaclient/client/I0;


# direct methods
.method public synthetic constructor <init>(Lcom/zhenyaclient/client/ZhenyaFunctions;Lcom/zhenyaclient/client/I0;I)V
    .locals 0

    iput p3, p0, Lcom/zhenyaclient/client/i0;->a:I

    iput-object p1, p0, Lcom/zhenyaclient/client/i0;->b:Lcom/zhenyaclient/client/ZhenyaFunctions;

    iput-object p2, p0, Lcom/zhenyaclient/client/i0;->c:Lcom/zhenyaclient/client/I0;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 5

    const/4 v0, 0x1

    const/4 v1, 0x0

    iget-object v2, p0, Lcom/zhenyaclient/client/i0;->c:Lcom/zhenyaclient/client/I0;

    iget-object v3, p0, Lcom/zhenyaclient/client/i0;->b:Lcom/zhenyaclient/client/ZhenyaFunctions;

    iget p0, p0, Lcom/zhenyaclient/client/i0;->a:I

    packed-switch p0, :pswitch_data_0

    sget-object p0, Lcom/zhenyaclient/client/ZhenyaFunctions;->B0:Ljava/util/WeakHashMap;

    invoke-virtual {v3}, Ljava/lang/Object;->getClass()Ljava/lang/Class;

    iget-object p0, v2, Lcom/zhenyaclient/client/I0;->a:Ljava/lang/Object;

    check-cast p0, Landroid/widget/LinearLayout;

    invoke-virtual {p0}, Landroid/view/ViewGroup;->removeAllViews()V

    iget-object p0, v2, Lcom/zhenyaclient/client/I0;->a:Ljava/lang/Object;

    check-cast p0, Landroid/widget/LinearLayout;

    invoke-virtual {v3, p0}, Lcom/zhenyaclient/client/ZhenyaFunctions;->m(Landroid/widget/LinearLayout;)V

    iget-object p0, v3, Lcom/zhenyaclient/client/ZhenyaFunctions;->d:Landroid/content/SharedPreferences;

    const-string v0, "boost"

    invoke-interface {p0, v0, v1}, Landroid/content/SharedPreferences;->getBoolean(Ljava/lang/String;Z)Z

    move-result p0

    invoke-virtual {v2, p0}, Lcom/zhenyaclient/client/I0;->b(Z)V

    return-void

    :pswitch_0
    iget-object p0, v3, Lcom/zhenyaclient/client/ZhenyaFunctions;->d:Landroid/content/SharedPreferences;

    const-string v0, "hitColor"

    invoke-interface {p0, v0, v1}, Landroid/content/SharedPreferences;->getBoolean(Ljava/lang/String;Z)Z

    move-result p0

    invoke-virtual {v2, p0}, Lcom/zhenyaclient/client/I0;->b(Z)V

    return-void

    :pswitch_1
    iget-object p0, v3, Lcom/zhenyaclient/client/ZhenyaFunctions;->d:Landroid/content/SharedPreferences;

    const-string v4, "timeChanger"

    invoke-interface {p0, v4, v1}, Landroid/content/SharedPreferences;->getBoolean(Ljava/lang/String;Z)Z

    move-result p0

    if-eqz p0, :cond_0

    iget p0, v3, Lcom/zhenyaclient/client/ZhenyaFunctions;->Y:I

    and-int/lit16 p0, p0, 0x2000

    if-eqz p0, :cond_0

    goto :goto_0

    :cond_0
    move v0, v1

    :goto_0
    invoke-virtual {v2, v0}, Lcom/zhenyaclient/client/I0;->b(Z)V

    return-void

    :pswitch_2
    iget-object p0, v3, Lcom/zhenyaclient/client/ZhenyaFunctions;->d:Landroid/content/SharedPreferences;

    const-string v3, "hideCircle"

    invoke-interface {p0, v3, v1}, Landroid/content/SharedPreferences;->getBoolean(Ljava/lang/String;Z)Z

    move-result p0

    xor-int/2addr p0, v0

    invoke-virtual {v2, p0}, Lcom/zhenyaclient/client/I0;->b(Z)V

    return-void

    :pswitch_3
    iget-object p0, v3, Lcom/zhenyaclient/client/ZhenyaFunctions;->d:Landroid/content/SharedPreferences;

    const-string v0, "recReplayOn"

    invoke-interface {p0, v0, v1}, Landroid/content/SharedPreferences;->getBoolean(Ljava/lang/String;Z)Z

    move-result p0

    invoke-virtual {v2, p0}, Lcom/zhenyaclient/client/I0;->b(Z)V

    return-void

    :pswitch_4
    iget-object p0, v3, Lcom/zhenyaclient/client/ZhenyaFunctions;->d:Landroid/content/SharedPreferences;

    const-string v4, "customSky"

    invoke-interface {p0, v4, v0}, Landroid/content/SharedPreferences;->getBoolean(Ljava/lang/String;Z)Z

    move-result p0

    if-eqz p0, :cond_1

    iget p0, v3, Lcom/zhenyaclient/client/ZhenyaFunctions;->Y:I

    and-int/lit16 p0, p0, 0x4000

    if-eqz p0, :cond_1

    goto :goto_1

    :cond_1
    move v0, v1

    :goto_1
    invoke-virtual {v2, v0}, Lcom/zhenyaclient/client/I0;->b(Z)V

    return-void

    :pswitch_5
    iget-object p0, v3, Lcom/zhenyaclient/client/ZhenyaFunctions;->d:Landroid/content/SharedPreferences;

    const-string v0, "advSens"

    invoke-interface {p0, v0, v1}, Landroid/content/SharedPreferences;->getBoolean(Ljava/lang/String;Z)Z

    move-result p0

    invoke-virtual {v2, p0}, Lcom/zhenyaclient/client/I0;->b(Z)V

    invoke-virtual {v3}, Lcom/zhenyaclient/client/ZhenyaFunctions;->i()V

    return-void

    :pswitch_6
    iget-object p0, v3, Lcom/zhenyaclient/client/ZhenyaFunctions;->d:Landroid/content/SharedPreferences;

    const-string v0, "rapid"

    invoke-interface {p0, v0, v1}, Landroid/content/SharedPreferences;->getBoolean(Ljava/lang/String;Z)Z

    move-result p0

    invoke-virtual {v2, p0}, Lcom/zhenyaclient/client/I0;->b(Z)V

    return-void

    :pswitch_data_0
    .packed-switch 0x0
        :pswitch_6
        :pswitch_5
        :pswitch_4
        :pswitch_3
        :pswitch_2
        :pswitch_1
        :pswitch_0
    .end packed-switch
.end method
