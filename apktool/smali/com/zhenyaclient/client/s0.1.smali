.class public final synthetic Lcom/zhenyaclient/client/s0;
.super Ljava/lang/Object;
.source "SourceFile"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic a:Lcom/zhenyaclient/client/ZhenyaFunctions;

.field public final synthetic b:Z

.field public final synthetic c:Z

.field public final synthetic d:J


# direct methods
.method public synthetic constructor <init>(Lcom/zhenyaclient/client/ZhenyaFunctions;ZZJ)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcom/zhenyaclient/client/s0;->a:Lcom/zhenyaclient/client/ZhenyaFunctions;

    iput-boolean p2, p0, Lcom/zhenyaclient/client/s0;->b:Z

    iput-boolean p3, p0, Lcom/zhenyaclient/client/s0;->c:Z

    iput-wide p4, p0, Lcom/zhenyaclient/client/s0;->d:J

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 8

    iget-object v0, p0, Lcom/zhenyaclient/client/s0;->a:Lcom/zhenyaclient/client/ZhenyaFunctions;

    iget-boolean v1, v0, Lcom/zhenyaclient/client/ZhenyaFunctions;->D:Z

    if-nez v1, :cond_4

    iget-object v1, v0, Lcom/zhenyaclient/client/ZhenyaFunctions;->a:Landroid/app/Activity;

    invoke-virtual {v1}, Landroid/app/Activity;->isFinishing()Z

    move-result v1

    if-eqz v1, :cond_0

    goto :goto_2

    :cond_0
    iget-boolean v1, v0, Lcom/zhenyaclient/client/ZhenyaFunctions;->F:Z

    iget-boolean v2, p0, Lcom/zhenyaclient/client/s0;->b:Z

    iget-boolean v3, p0, Lcom/zhenyaclient/client/s0;->c:Z

    if-ne v1, v2, :cond_2

    iget-boolean v1, v0, Lcom/zhenyaclient/client/ZhenyaFunctions;->G:Z

    if-eq v1, v3, :cond_1

    goto :goto_0

    :cond_1
    const/4 v1, 0x0

    goto :goto_1

    :cond_2
    :goto_0
    const/4 v1, 0x1

    :goto_1
    iput-boolean v2, v0, Lcom/zhenyaclient/client/ZhenyaFunctions;->F:Z

    iput-boolean v3, v0, Lcom/zhenyaclient/client/ZhenyaFunctions;->G:Z

    iget-boolean v4, v0, Lcom/zhenyaclient/client/ZhenyaFunctions;->P:Z

    if-eqz v4, :cond_3

    if-nez v2, :cond_3

    iget-object v4, v0, Lcom/zhenyaclient/client/ZhenyaFunctions;->r:Landroid/widget/PopupWindow;

    if-eqz v4, :cond_3

    invoke-virtual {v4}, Landroid/widget/PopupWindow;->dismiss()V

    :cond_3
    if-eqz v1, :cond_4

    invoke-static {}, Landroid/os/SystemClock;->elapsedRealtime()J

    move-result-wide v4

    iget-wide v6, p0, Lcom/zhenyaclient/client/s0;->d:J

    sub-long/2addr v4, v6

    new-instance p0, Ljava/lang/StringBuilder;

    const-string v1, "Screen push menu="

    invoke-direct {p0, v1}, Ljava/lang/StringBuilder;-><init>(Ljava/lang/String;)V

    invoke-virtual {p0, v2}, Ljava/lang/StringBuilder;->append(Z)Ljava/lang/StringBuilder;

    const-string v1, " hud="

    invoke-virtual {p0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p0, v3}, Ljava/lang/StringBuilder;->append(Z)Ljava/lang/StringBuilder;

    const-string v1, " dt="

    invoke-virtual {p0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p0, v4, v5}, Ljava/lang/StringBuilder;->append(J)Ljava/lang/StringBuilder;

    const-string v1, "ms"

    invoke-virtual {p0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p0

    const-string v1, "ZhenyaClient"

    invoke-static {v1, p0}, Landroid/util/Log;->i(Ljava/lang/String;Ljava/lang/String;)I

    invoke-virtual {v0}, Lcom/zhenyaclient/client/ZhenyaFunctions;->S()V

    invoke-virtual {v0}, Lcom/zhenyaclient/client/ZhenyaFunctions;->j0()V

    const/high16 p0, -0x40800000    # -1.0f

    invoke-virtual {v0, p0}, Lcom/zhenyaclient/client/ZhenyaFunctions;->n0(F)V

    :cond_4
    :goto_2
    return-void
.end method
