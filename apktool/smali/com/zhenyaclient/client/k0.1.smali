.class public final synthetic Lcom/zhenyaclient/client/k0;
.super Ljava/lang/Object;
.source "SourceFile"

# interfaces
.implements Lcom/zhenyaclient/client/M0;


# instance fields
.field public final synthetic a:I

.field public final synthetic b:Lcom/zhenyaclient/client/ZhenyaFunctions;


# direct methods
.method public synthetic constructor <init>(Lcom/zhenyaclient/client/ZhenyaFunctions;I)V
    .locals 0

    iput p2, p0, Lcom/zhenyaclient/client/k0;->a:I

    iput-object p1, p0, Lcom/zhenyaclient/client/k0;->b:Lcom/zhenyaclient/client/ZhenyaFunctions;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public final a(I)V
    .locals 5

    const/4 v0, 0x1

    const/4 v1, 0x4

    iget-object v2, p0, Lcom/zhenyaclient/client/k0;->b:Lcom/zhenyaclient/client/ZhenyaFunctions;

    iget p0, p0, Lcom/zhenyaclient/client/k0;->a:I

    packed-switch p0, :pswitch_data_0

    iget-object p0, v2, Lcom/zhenyaclient/client/ZhenyaFunctions;->d:Landroid/content/SharedPreferences;

    invoke-interface {p0}, Landroid/content/SharedPreferences;->edit()Landroid/content/SharedPreferences$Editor;

    move-result-object p0

    invoke-virtual {v2}, Lcom/zhenyaclient/client/ZhenyaFunctions;->G()I

    move-result v0

    add-int/2addr v0, p1

    sget-object p1, Lcom/zhenyaclient/client/ZhenyaFunctions;->G0:[Ljava/lang/String;

    array-length v1, p1

    add-int/2addr v0, v1

    array-length p1, p1

    rem-int/2addr v0, p1

    const-string p1, "fpsFont"

    invoke-interface {p0, p1, v0}, Landroid/content/SharedPreferences$Editor;->putInt(Ljava/lang/String;I)Landroid/content/SharedPreferences$Editor;

    move-result-object p0

    invoke-interface {p0}, Landroid/content/SharedPreferences$Editor;->apply()V

    invoke-virtual {v2}, Lcom/zhenyaclient/client/ZhenyaFunctions;->i()V

    return-void

    :pswitch_0
    iget-object p0, v2, Lcom/zhenyaclient/client/ZhenyaFunctions;->d:Landroid/content/SharedPreferences;

    invoke-interface {p0}, Landroid/content/SharedPreferences;->edit()Landroid/content/SharedPreferences$Editor;

    move-result-object p0

    iget-object v0, v2, Lcom/zhenyaclient/client/ZhenyaFunctions;->l:Lcom/zhenyaclient/client/V0;

    invoke-virtual {v0}, Lcom/zhenyaclient/client/V0;->b()I

    move-result v1

    add-int/2addr v1, p1

    add-int/lit8 v1, v1, 0x5

    rem-int/lit8 v1, v1, 0x5

    const-string p1, "recBitrate"

    invoke-interface {p0, p1, v1}, Landroid/content/SharedPreferences$Editor;->putInt(Ljava/lang/String;I)Landroid/content/SharedPreferences$Editor;

    move-result-object p0

    invoke-interface {p0}, Landroid/content/SharedPreferences$Editor;->apply()V

    invoke-virtual {v0}, Lcom/zhenyaclient/client/V0;->t()V

    return-void

    :pswitch_1
    iget-object p0, v2, Lcom/zhenyaclient/client/ZhenyaFunctions;->d:Landroid/content/SharedPreferences;

    invoke-interface {p0}, Landroid/content/SharedPreferences;->edit()Landroid/content/SharedPreferences$Editor;

    move-result-object p0

    iget-object v0, v2, Lcom/zhenyaclient/client/ZhenyaFunctions;->l:Lcom/zhenyaclient/client/V0;

    invoke-virtual {v0}, Lcom/zhenyaclient/client/V0;->i()I

    move-result v2

    add-int/2addr v2, p1

    add-int/2addr v2, v1

    rem-int/2addr v2, v1

    const-string p1, "recFps"

    invoke-interface {p0, p1, v2}, Landroid/content/SharedPreferences$Editor;->putInt(Ljava/lang/String;I)Landroid/content/SharedPreferences$Editor;

    move-result-object p0

    invoke-interface {p0}, Landroid/content/SharedPreferences$Editor;->apply()V

    invoke-virtual {v0}, Lcom/zhenyaclient/client/V0;->t()V

    return-void

    :pswitch_2
    iget-object p0, v2, Lcom/zhenyaclient/client/ZhenyaFunctions;->d:Landroid/content/SharedPreferences;

    invoke-interface {p0}, Landroid/content/SharedPreferences;->edit()Landroid/content/SharedPreferences$Editor;

    move-result-object p0

    iget-object v0, v2, Lcom/zhenyaclient/client/ZhenyaFunctions;->l:Lcom/zhenyaclient/client/V0;

    invoke-virtual {v0}, Lcom/zhenyaclient/client/V0;->s()I

    move-result v2

    add-int/2addr v2, p1

    add-int/2addr v2, v1

    rem-int/2addr v2, v1

    const-string p1, "recRes"

    invoke-interface {p0, p1, v2}, Landroid/content/SharedPreferences$Editor;->putInt(Ljava/lang/String;I)Landroid/content/SharedPreferences$Editor;

    move-result-object p0

    invoke-interface {p0}, Landroid/content/SharedPreferences$Editor;->apply()V

    invoke-virtual {v0}, Lcom/zhenyaclient/client/V0;->t()V

    return-void

    :pswitch_3
    iget-object p0, v2, Lcom/zhenyaclient/client/ZhenyaFunctions;->d:Landroid/content/SharedPreferences;

    invoke-interface {p0}, Landroid/content/SharedPreferences;->edit()Landroid/content/SharedPreferences$Editor;

    move-result-object p0

    iget-object v0, v2, Lcom/zhenyaclient/client/ZhenyaFunctions;->l:Lcom/zhenyaclient/client/V0;

    invoke-virtual {v0}, Lcom/zhenyaclient/client/V0;->q()I

    move-result v1

    add-int/2addr v1, p1

    add-int/lit8 v1, v1, 0x3

    rem-int/lit8 v1, v1, 0x3

    const-string p1, "recReplay"

    invoke-interface {p0, p1, v1}, Landroid/content/SharedPreferences$Editor;->putInt(Ljava/lang/String;I)Landroid/content/SharedPreferences$Editor;

    move-result-object p0

    invoke-interface {p0}, Landroid/content/SharedPreferences$Editor;->apply()V

    invoke-virtual {v0}, Lcom/zhenyaclient/client/V0;->x()V

    invoke-virtual {v2}, Lcom/zhenyaclient/client/ZhenyaFunctions;->S()V

    return-void

    :pswitch_4
    iget-object p0, v2, Lcom/zhenyaclient/client/ZhenyaFunctions;->d:Landroid/content/SharedPreferences;

    invoke-interface {p0}, Landroid/content/SharedPreferences;->edit()Landroid/content/SharedPreferences$Editor;

    move-result-object p0

    invoke-virtual {v2}, Lcom/zhenyaclient/client/ZhenyaFunctions;->v()I

    move-result v0

    add-int/2addr v0, p1

    sget-object p1, Lcom/zhenyaclient/client/ZhenyaFunctions;->G0:[Ljava/lang/String;

    array-length v1, p1

    add-int/2addr v0, v1

    array-length p1, p1

    rem-int/2addr v0, p1

    const-string p1, "cpsFont"

    invoke-interface {p0, p1, v0}, Landroid/content/SharedPreferences$Editor;->putInt(Ljava/lang/String;I)Landroid/content/SharedPreferences$Editor;

    move-result-object p0

    invoke-interface {p0}, Landroid/content/SharedPreferences$Editor;->apply()V

    invoke-virtual {v2}, Lcom/zhenyaclient/client/ZhenyaFunctions;->i()V

    return-void

    :pswitch_5
    sget-object p0, Lcom/zhenyaclient/client/ZhenyaFunctions;->B0:Ljava/util/WeakHashMap;

    invoke-virtual {v2}, Lcom/zhenyaclient/client/ZhenyaFunctions;->n()I

    move-result p0

    const/4 v3, 0x6

    if-ne p0, v1, :cond_0

    const/4 v0, 0x0

    goto :goto_0

    :cond_0
    invoke-virtual {v2}, Lcom/zhenyaclient/client/ZhenyaFunctions;->n()I

    move-result p0

    if-ne p0, v3, :cond_1

    goto :goto_0

    :cond_1
    const/4 v0, 0x2

    :goto_0
    iget-object p0, v2, Lcom/zhenyaclient/client/ZhenyaFunctions;->d:Landroid/content/SharedPreferences;

    invoke-interface {p0}, Landroid/content/SharedPreferences;->edit()Landroid/content/SharedPreferences$Editor;

    move-result-object p0

    const/16 v4, 0x8

    filled-new-array {v1, v3, v4}, [I

    move-result-object v1

    add-int/2addr v0, p1

    add-int/lit8 v0, v0, 0x3

    rem-int/lit8 v0, v0, 0x3

    aget p1, v1, v0

    const-string v0, "boostView"

    invoke-interface {p0, v0, p1}, Landroid/content/SharedPreferences$Editor;->putInt(Ljava/lang/String;I)Landroid/content/SharedPreferences$Editor;

    move-result-object p0

    invoke-interface {p0}, Landroid/content/SharedPreferences$Editor;->apply()V

    invoke-virtual {v2}, Lcom/zhenyaclient/client/ZhenyaFunctions;->i()V

    return-void

    :pswitch_6
    iget-object p0, v2, Lcom/zhenyaclient/client/ZhenyaFunctions;->d:Landroid/content/SharedPreferences;

    invoke-interface {p0}, Landroid/content/SharedPreferences;->edit()Landroid/content/SharedPreferences$Editor;

    move-result-object p0

    invoke-virtual {v2}, Lcom/zhenyaclient/client/ZhenyaFunctions;->h0()I

    move-result v1

    add-int/2addr v1, p1

    sget-object p1, Lcom/zhenyaclient/client/ZhenyaSky;->a:[Ljava/lang/String;

    add-int/lit8 v1, v1, 0xb

    rem-int/lit8 v1, v1, 0xb

    const-string p1, "skyPreset"

    invoke-interface {p0, p1, v1}, Landroid/content/SharedPreferences$Editor;->putInt(Ljava/lang/String;I)Landroid/content/SharedPreferences$Editor;

    move-result-object p0

    invoke-interface {p0}, Landroid/content/SharedPreferences$Editor;->apply()V

    sput-boolean v0, Lcom/zhenyaclient/client/ZhenyaSky;->g:Z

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
