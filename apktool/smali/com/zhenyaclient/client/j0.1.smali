.class public final synthetic Lcom/zhenyaclient/client/j0;
.super Ljava/lang/Object;
.source "SourceFile"

# interfaces
.implements Ljava/util/function/Supplier;


# instance fields
.field public final synthetic a:I

.field public final synthetic b:Lcom/zhenyaclient/client/ZhenyaFunctions;


# direct methods
.method public synthetic constructor <init>(Lcom/zhenyaclient/client/ZhenyaFunctions;I)V
    .locals 0

    iput p2, p0, Lcom/zhenyaclient/client/j0;->a:I

    iput-object p1, p0, Lcom/zhenyaclient/client/j0;->b:Lcom/zhenyaclient/client/ZhenyaFunctions;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public final get()Ljava/lang/Object;
    .locals 6

    const-string v0, "\u0416\u0438\u0440\u043d\u044b\u0439"

    const-string v1, "Bold"

    const/4 v2, 0x1

    const-string v3, "\u0421\u0438\u0441\u0442\u0435\u043c\u043d\u044b\u0439"

    const-string v4, "System"

    iget v5, p0, Lcom/zhenyaclient/client/j0;->a:I

    packed-switch v5, :pswitch_data_0

    sget-object v5, Lcom/zhenyaclient/client/ZhenyaFunctions;->B0:Ljava/util/WeakHashMap;

    iget-object p0, p0, Lcom/zhenyaclient/client/j0;->b:Lcom/zhenyaclient/client/ZhenyaFunctions;

    invoke-virtual {p0}, Lcom/zhenyaclient/client/ZhenyaFunctions;->G()I

    move-result p0

    if-nez p0, :cond_0

    invoke-static {v4, v3}, Lcom/zhenyaclient/client/ZhenyaFunctions;->g(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    goto :goto_0

    :cond_0
    if-ne p0, v2, :cond_1

    invoke-static {v1, v0}, Lcom/zhenyaclient/client/ZhenyaFunctions;->g(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    goto :goto_0

    :cond_1
    sget-object v0, Lcom/zhenyaclient/client/ZhenyaFunctions;->G0:[Ljava/lang/String;

    aget-object p0, v0, p0

    :goto_0
    return-object p0

    :pswitch_0
    sget-object v0, Lcom/zhenyaclient/client/V0;->b0:[Ljava/lang/String;

    iget-object p0, p0, Lcom/zhenyaclient/client/j0;->b:Lcom/zhenyaclient/client/ZhenyaFunctions;

    iget-object p0, p0, Lcom/zhenyaclient/client/ZhenyaFunctions;->l:Lcom/zhenyaclient/client/V0;

    invoke-virtual {p0}, Lcom/zhenyaclient/client/V0;->b()I

    move-result p0

    aget-object p0, v0, p0

    return-object p0

    :pswitch_1
    sget-object v0, Lcom/zhenyaclient/client/V0;->Z:[Ljava/lang/String;

    iget-object p0, p0, Lcom/zhenyaclient/client/j0;->b:Lcom/zhenyaclient/client/ZhenyaFunctions;

    iget-object p0, p0, Lcom/zhenyaclient/client/ZhenyaFunctions;->l:Lcom/zhenyaclient/client/V0;

    invoke-virtual {p0}, Lcom/zhenyaclient/client/V0;->i()I

    move-result p0

    aget-object p0, v0, p0

    return-object p0

    :pswitch_2
    iget-object p0, p0, Lcom/zhenyaclient/client/j0;->b:Lcom/zhenyaclient/client/ZhenyaFunctions;

    iget-object p0, p0, Lcom/zhenyaclient/client/ZhenyaFunctions;->l:Lcom/zhenyaclient/client/V0;

    invoke-virtual {p0}, Lcom/zhenyaclient/client/V0;->s()I

    move-result p0

    const/4 v0, 0x3

    if-ne p0, v0, :cond_2

    const-string p0, "Native"

    const-string v0, "\u042d\u043a\u0440\u0430\u043d"

    invoke-static {p0, v0}, Lcom/zhenyaclient/client/ZhenyaFunctions;->g(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    goto :goto_1

    :cond_2
    sget-object v0, Lcom/zhenyaclient/client/V0;->Y:[Ljava/lang/String;

    aget-object p0, v0, p0

    :goto_1
    return-object p0

    :pswitch_3
    sget-object v0, Lcom/zhenyaclient/client/V0;->d0:[Ljava/lang/String;

    iget-object p0, p0, Lcom/zhenyaclient/client/j0;->b:Lcom/zhenyaclient/client/ZhenyaFunctions;

    iget-object p0, p0, Lcom/zhenyaclient/client/ZhenyaFunctions;->l:Lcom/zhenyaclient/client/V0;

    invoke-virtual {p0}, Lcom/zhenyaclient/client/V0;->q()I

    move-result p0

    aget-object p0, v0, p0

    return-object p0

    :pswitch_4
    sget-object v5, Lcom/zhenyaclient/client/ZhenyaFunctions;->B0:Ljava/util/WeakHashMap;

    iget-object p0, p0, Lcom/zhenyaclient/client/j0;->b:Lcom/zhenyaclient/client/ZhenyaFunctions;

    invoke-virtual {p0}, Lcom/zhenyaclient/client/ZhenyaFunctions;->v()I

    move-result p0

    if-nez p0, :cond_3

    invoke-static {v4, v3}, Lcom/zhenyaclient/client/ZhenyaFunctions;->g(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    goto :goto_2

    :cond_3
    if-ne p0, v2, :cond_4

    invoke-static {v1, v0}, Lcom/zhenyaclient/client/ZhenyaFunctions;->g(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    goto :goto_2

    :cond_4
    sget-object v0, Lcom/zhenyaclient/client/ZhenyaFunctions;->G0:[Ljava/lang/String;

    aget-object p0, v0, p0

    :goto_2
    return-object p0

    :pswitch_5
    sget-object v0, Lcom/zhenyaclient/client/ZhenyaFunctions;->B0:Ljava/util/WeakHashMap;

    iget-object p0, p0, Lcom/zhenyaclient/client/j0;->b:Lcom/zhenyaclient/client/ZhenyaFunctions;

    invoke-virtual {p0}, Lcom/zhenyaclient/client/ZhenyaFunctions;->n()I

    move-result p0

    invoke-static {p0}, Ljava/lang/Integer;->toString(I)Ljava/lang/String;

    move-result-object p0

    return-object p0

    :pswitch_6
    iget-object p0, p0, Lcom/zhenyaclient/client/j0;->b:Lcom/zhenyaclient/client/ZhenyaFunctions;

    sget-object v0, Lcom/zhenyaclient/client/ZhenyaFunctions;->B0:Ljava/util/WeakHashMap;

    invoke-virtual {p0}, Lcom/zhenyaclient/client/ZhenyaFunctions;->h0()I

    move-result p0

    const-string v0, "ru"

    sget-object v1, Lcom/zhenyaclient/client/ZhenyaFunctions;->C0:Ljava/lang/String;

    invoke-virtual {v0, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_5

    sget-object v0, Lcom/zhenyaclient/client/ZhenyaFunctions;->H0:[Ljava/lang/String;

    array-length v1, v0

    if-ge p0, v1, :cond_5

    aget-object p0, v0, p0

    goto :goto_3

    :cond_5
    sget-object v0, Lcom/zhenyaclient/client/ZhenyaSky;->b:[Ljava/lang/String;

    aget-object p0, v0, p0

    :goto_3
    return-object p0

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
