.class public final synthetic Lcom/zhenyaclient/client/a1;
.super Ljava/lang/Object;
.source "SourceFile"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic a:Landroid/app/Activity;

.field public final synthetic b:Ljava/lang/String;

.field public final synthetic c:Ljava/lang/String;

.field public final synthetic d:Ljava/lang/String;

.field public final synthetic e:J

.field public final synthetic f:Ljava/lang/Runnable;


# direct methods
.method public synthetic constructor <init>(Landroid/app/Activity;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;JLcom/zhenyaclient/client/Z0;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcom/zhenyaclient/client/a1;->a:Landroid/app/Activity;

    iput-object p2, p0, Lcom/zhenyaclient/client/a1;->b:Ljava/lang/String;

    iput-object p3, p0, Lcom/zhenyaclient/client/a1;->c:Ljava/lang/String;

    iput-object p4, p0, Lcom/zhenyaclient/client/a1;->d:Ljava/lang/String;

    iput-wide p5, p0, Lcom/zhenyaclient/client/a1;->e:J

    iput-object p7, p0, Lcom/zhenyaclient/client/a1;->f:Ljava/lang/Runnable;

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 24

    move-object/from16 v0, p0

    iget-object v11, v0, Lcom/zhenyaclient/client/a1;->a:Landroid/app/Activity;

    iget-object v12, v0, Lcom/zhenyaclient/client/a1;->b:Ljava/lang/String;

    iget-object v13, v0, Lcom/zhenyaclient/client/a1;->c:Ljava/lang/String;

    iget-object v14, v0, Lcom/zhenyaclient/client/a1;->d:Ljava/lang/String;

    iget-wide v9, v0, Lcom/zhenyaclient/client/a1;->e:J

    iget-object v15, v0, Lcom/zhenyaclient/client/a1;->f:Ljava/lang/Runnable;

    new-instance v8, Lcom/zhenyaclient/client/Z0;

    const/4 v0, 0x1

    invoke-direct {v8, v11, v0}, Lcom/zhenyaclient/client/Z0;-><init>(Landroid/app/Activity;I)V

    sget-boolean v0, Lcom/zhenyaclient/client/u;->b:Z

    if-eqz v0, :cond_0

    goto/16 :goto_2

    :cond_0
    const/4 v7, 0x1

    sput-boolean v7, Lcom/zhenyaclient/client/u;->b:Z

    const/16 v16, 0x0

    sput-boolean v16, Lcom/zhenyaclient/client/u;->c:Z

    new-array v6, v7, [Landroid/widget/TextView;

    const-string v0, "Downloading v"

    const-string v1, "\u0417\u0430\u0433\u0440\u0443\u0437\u043a\u0430 v"

    invoke-static {v0, v1}, Lcom/zhenyaclient/client/ZhenyaFunctions;->g(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {v1, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1, v13}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    const-string v0, "Connecting to update server\u2026"

    const-string v2, "\u041f\u043e\u0434\u043a\u043b\u044e\u0447\u0435\u043d\u0438\u0435 \u043a \u0441\u0435\u0440\u0432\u0435\u0440\u0443 \u043e\u0431\u043d\u043e\u0432\u043b\u0435\u043d\u0438\u0439\u2026"

    invoke-static {v0, v2}, Lcom/zhenyaclient/client/ZhenyaFunctions;->g(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v2

    const-string v0, "Cancel"

    const-string v3, "\u041e\u0442\u043c\u0435\u043d\u0430"

    invoke-static {v0, v3}, Lcom/zhenyaclient/client/ZhenyaFunctions;->g(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v17

    new-instance v5, Lcom/zhenyaclient/client/o;

    const/4 v0, 0x0

    invoke-direct {v5, v0}, Lcom/zhenyaclient/client/o;-><init>(I)V

    const/4 v4, 0x0

    const/16 v18, 0x0

    const/4 v3, 0x0

    const/16 v19, 0x0

    const/16 v20, 0x0

    move-object v0, v11

    move-object/from16 v21, v5

    move-object/from16 v5, v18

    move-object/from16 v18, v6

    move-object/from16 v6, v19

    move/from16 v19, v7

    move-object/from16 v7, v20

    move-object/from16 v20, v8

    move-object/from16 v8, v17

    move-wide/from16 v22, v9

    move-object/from16 v9, v21

    move-object/from16 v10, v18

    invoke-static/range {v0 .. v10}, Lcom/zhenyaclient/client/ZhenyaFunctions;->g0(Landroid/app/Activity;Ljava/lang/String;Ljava/lang/String;ZLjava/lang/String;Ljava/lang/Runnable;Ljava/lang/String;Lcom/zhenyaclient/client/Z0;Ljava/lang/String;Ljava/lang/Runnable;[Landroid/widget/TextView;)Landroid/app/Dialog;

    move-result-object v17

    if-nez v17, :cond_1

    sput-boolean v16, Lcom/zhenyaclient/client/u;->b:Z

    invoke-interface {v15}, Ljava/lang/Runnable;->run()V

    goto :goto_2

    :cond_1
    invoke-virtual {v11}, Landroid/content/Context;->getApplicationContext()Landroid/content/Context;

    move-result-object v1

    const-string v0, "https://downloads-eu.zhenyape.ru"

    invoke-virtual {v0, v12}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v2

    const-string v3, "https://presence.zhenyape.ru"

    if-nez v2, :cond_3

    invoke-virtual {v3, v12}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v2

    if-eqz v2, :cond_2

    goto :goto_0

    :cond_2
    const/4 v2, 0x2

    new-array v2, v2, [Ljava/lang/String;

    aput-object v0, v2, v16

    aput-object v3, v2, v19

    move-object v3, v2

    goto :goto_1

    :cond_3
    :goto_0
    invoke-virtual {v0, v12}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v2

    if-eqz v2, :cond_4

    move-object v0, v3

    :cond_4
    filled-new-array {v12, v0}, [Ljava/lang/String;

    move-result-object v0

    move-object v3, v0

    :goto_1
    new-instance v12, Ljava/lang/Thread;

    new-instance v10, Lcom/zhenyaclient/client/p;

    move-object v9, v15

    check-cast v9, Lcom/zhenyaclient/client/Z0;

    move-object v0, v10

    move-object v2, v13

    move-wide/from16 v4, v22

    move-object/from16 v6, v18

    move-object v7, v14

    move-object v8, v11

    move-object v13, v10

    move-object/from16 v10, v20

    move-object/from16 v11, v17

    invoke-direct/range {v0 .. v11}, Lcom/zhenyaclient/client/p;-><init>(Landroid/content/Context;Ljava/lang/String;[Ljava/lang/String;J[Landroid/widget/TextView;Ljava/lang/String;Landroid/app/Activity;Lcom/zhenyaclient/client/Z0;Lcom/zhenyaclient/client/Z0;Landroid/app/Dialog;)V

    const-string v0, "zhenya-download"

    invoke-direct {v12, v13, v0}, Ljava/lang/Thread;-><init>(Ljava/lang/Runnable;Ljava/lang/String;)V

    invoke-virtual {v12}, Ljava/lang/Thread;->start()V

    :goto_2
    return-void
.end method
