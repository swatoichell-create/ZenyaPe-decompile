.class public final synthetic Lcom/zhenyaclient/client/p;
.super Ljava/lang/Object;
.source "SourceFile"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic a:Landroid/content/Context;

.field public final synthetic b:Ljava/lang/String;

.field public final synthetic c:[Ljava/lang/String;

.field public final synthetic d:J

.field public final synthetic e:[Landroid/widget/TextView;

.field public final synthetic f:Ljava/lang/String;

.field public final synthetic g:Landroid/app/Activity;

.field public final synthetic h:Ljava/lang/Runnable;

.field public final synthetic i:Ljava/lang/Runnable;

.field public final synthetic j:Landroid/app/Dialog;


# direct methods
.method public synthetic constructor <init>(Landroid/content/Context;Ljava/lang/String;[Ljava/lang/String;J[Landroid/widget/TextView;Ljava/lang/String;Landroid/app/Activity;Lcom/zhenyaclient/client/Z0;Lcom/zhenyaclient/client/Z0;Landroid/app/Dialog;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcom/zhenyaclient/client/p;->a:Landroid/content/Context;

    iput-object p2, p0, Lcom/zhenyaclient/client/p;->b:Ljava/lang/String;

    iput-object p3, p0, Lcom/zhenyaclient/client/p;->c:[Ljava/lang/String;

    iput-wide p4, p0, Lcom/zhenyaclient/client/p;->d:J

    iput-object p6, p0, Lcom/zhenyaclient/client/p;->e:[Landroid/widget/TextView;

    iput-object p7, p0, Lcom/zhenyaclient/client/p;->f:Ljava/lang/String;

    iput-object p8, p0, Lcom/zhenyaclient/client/p;->g:Landroid/app/Activity;

    iput-object p9, p0, Lcom/zhenyaclient/client/p;->h:Ljava/lang/Runnable;

    iput-object p10, p0, Lcom/zhenyaclient/client/p;->i:Ljava/lang/Runnable;

    iput-object p11, p0, Lcom/zhenyaclient/client/p;->j:Landroid/app/Dialog;

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 20

    move-object/from16 v0, p0

    iget-object v1, v0, Lcom/zhenyaclient/client/p;->a:Landroid/content/Context;

    iget-object v2, v0, Lcom/zhenyaclient/client/p;->b:Ljava/lang/String;

    iget-object v3, v0, Lcom/zhenyaclient/client/p;->c:[Ljava/lang/String;

    iget-wide v6, v0, Lcom/zhenyaclient/client/p;->d:J

    iget-object v4, v0, Lcom/zhenyaclient/client/p;->e:[Landroid/widget/TextView;

    iget-object v5, v0, Lcom/zhenyaclient/client/p;->f:Ljava/lang/String;

    iget-object v12, v0, Lcom/zhenyaclient/client/p;->g:Landroid/app/Activity;

    iget-object v10, v0, Lcom/zhenyaclient/client/p;->h:Ljava/lang/Runnable;

    iget-object v11, v0, Lcom/zhenyaclient/client/p;->i:Ljava/lang/Runnable;

    iget-object v13, v0, Lcom/zhenyaclient/client/p;->j:Landroid/app/Dialog;

    new-instance v8, Ljava/io/File;

    invoke-virtual {v1}, Landroid/content/Context;->getCacheDir()Ljava/io/File;

    move-result-object v0

    new-instance v1, Ljava/lang/StringBuilder;

    const-string v9, "update-"

    invoke-direct {v1, v9}, Ljava/lang/StringBuilder;-><init>(Ljava/lang/String;)V

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v9, ".apk"

    invoke-virtual {v1, v9}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-direct {v8, v0, v1}, Ljava/io/File;-><init>(Ljava/io/File;Ljava/lang/String;)V

    array-length v1, v3

    const/4 v0, 0x0

    const/4 v14, 0x0

    :goto_0
    if-ge v14, v1, :cond_3

    aget-object v0, v3, v14

    :try_start_0
    new-instance v15, Ljava/lang/StringBuilder;
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_4

    move/from16 v17, v1

    :try_start_1
    const-string v1, "ZhenyaClient1.1.5-v"

    invoke-direct {v15, v1}, Ljava/lang/StringBuilder;-><init>(Ljava/lang/String;)V

    invoke-virtual {v15, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v15, v9}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v15}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    new-instance v15, Ljava/lang/StringBuilder;

    invoke-direct {v15}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {v15, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v0, "/android/files/"

    invoke-virtual {v15, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v15, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v15}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    const/4 v1, 0x0

    aget-object v15, v4, v1

    invoke-static {v0, v8, v6, v7, v15}, Lcom/zhenyaclient/client/u;->a(Ljava/lang/String;Ljava/io/File;JLandroid/widget/TextView;)V

    invoke-virtual {v8}, Ljava/io/File;->length()J

    move-result-wide v15

    cmp-long v0, v15, v6

    if-nez v0, :cond_1

    invoke-static {v8}, Lcom/zhenyaclient/client/u;->b(Ljava/io/File;)Ljava/lang/String;

    move-result-object v0

    invoke-virtual {v5, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_0

    const/4 v0, 0x0

    goto :goto_5

    :cond_0
    invoke-virtual {v8}, Ljava/io/File;->delete()Z

    new-instance v0, Ljava/io/IOException;

    const-string v15, "SHA-256 does not match"

    invoke-direct {v0, v15}, Ljava/io/IOException;-><init>(Ljava/lang/String;)V

    throw v0

    :catch_0
    move-exception v0

    :goto_1
    move-object v15, v2

    :goto_2
    move-object/from16 v18, v3

    :goto_3
    move-object/from16 v19, v5

    goto :goto_4

    :cond_1
    new-instance v0, Ljava/io/IOException;
    :try_end_1
    .catch Ljava/lang/Exception; {:try_start_1 .. :try_end_1} :catch_0

    move-object v15, v2

    :try_start_2
    invoke-virtual {v8}, Ljava/io/File;->length()J

    move-result-wide v1
    :try_end_2
    .catch Ljava/lang/Exception; {:try_start_2 .. :try_end_2} :catch_3

    move-object/from16 v18, v3

    :try_start_3
    new-instance v3, Ljava/lang/StringBuilder;

    invoke-direct {v3}, Ljava/lang/StringBuilder;-><init>()V
    :try_end_3
    .catch Ljava/lang/Exception; {:try_start_3 .. :try_end_3} :catch_2

    move-object/from16 v19, v5

    :try_start_4
    const-string v5, "size "

    invoke-virtual {v3, v5}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3, v1, v2}, Ljava/lang/StringBuilder;->append(J)Ljava/lang/StringBuilder;

    const-string v1, " instead of "

    invoke-virtual {v3, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3, v6, v7}, Ljava/lang/StringBuilder;->append(J)Ljava/lang/StringBuilder;

    invoke-virtual {v3}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-direct {v0, v1}, Ljava/io/IOException;-><init>(Ljava/lang/String;)V

    throw v0
    :try_end_4
    .catch Ljava/lang/Exception; {:try_start_4 .. :try_end_4} :catch_1

    :catch_1
    move-exception v0

    goto :goto_4

    :catch_2
    move-exception v0

    goto :goto_3

    :catch_3
    move-exception v0

    goto :goto_2

    :catch_4
    move-exception v0

    move/from16 v17, v1

    goto :goto_1

    :goto_4
    invoke-virtual {v0}, Ljava/lang/Throwable;->getMessage()Ljava/lang/String;

    move-result-object v0

    sget-boolean v1, Lcom/zhenyaclient/client/u;->c:Z

    if-eqz v1, :cond_2

    goto :goto_5

    :cond_2
    add-int/lit8 v14, v14, 0x1

    move-object v2, v15

    move/from16 v1, v17

    move-object/from16 v3, v18

    move-object/from16 v5, v19

    goto/16 :goto_0

    :cond_3
    :goto_5
    sget-boolean v1, Lcom/zhenyaclient/client/u;->c:Z

    if-nez v1, :cond_5

    if-eqz v0, :cond_4

    goto :goto_7

    :cond_4
    const-string v0, "Preparing installer\u2026"

    const-string v1, "\u041f\u043e\u0434\u0433\u043e\u0442\u043e\u0432\u043a\u0430 \u0443\u0441\u0442\u0430\u043d\u043e\u0432\u043a\u0438\u2026"

    invoke-static {v0, v1}, Lcom/zhenyaclient/client/ZhenyaFunctions;->g(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    sget-object v1, Lcom/zhenyaclient/client/u;->a:Landroid/os/Handler;

    new-instance v2, Lcom/zhenyaclient/client/q;

    const/4 v3, 0x0

    invoke-direct {v2, v4, v0, v3}, Lcom/zhenyaclient/client/q;-><init>(Ljava/lang/Object;Ljava/lang/Object;I)V

    invoke-virtual {v1, v2}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    :try_start_5
    move-object v0, v10

    check-cast v0, Lcom/zhenyaclient/client/Z0;

    move-object v9, v11

    check-cast v9, Lcom/zhenyaclient/client/Z0;

    move-object v4, v12

    move-object v5, v8

    move-object v8, v0

    invoke-static/range {v4 .. v9}, Lcom/zhenyaclient/client/u;->c(Landroid/app/Activity;Ljava/io/File;JLcom/zhenyaclient/client/Z0;Lcom/zhenyaclient/client/Z0;)V
    :try_end_5
    .catch Ljava/lang/Exception; {:try_start_5 .. :try_end_5} :catch_5

    goto :goto_6

    :catch_5
    move-exception v0

    sget-boolean v1, Lcom/zhenyaclient/client/u;->c:Z

    if-nez v1, :cond_5

    invoke-virtual {v0}, Ljava/lang/Throwable;->getMessage()Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Ljava/lang/String;->valueOf(Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v0

    goto :goto_7

    :cond_5
    :goto_6
    const/4 v0, 0x0

    :goto_7
    sget-boolean v1, Lcom/zhenyaclient/client/u;->c:Z

    if-eqz v1, :cond_6

    const/4 v0, 0x0

    :cond_6
    sget-object v1, Lcom/zhenyaclient/client/u;->a:Landroid/os/Handler;

    new-instance v2, Lcom/zhenyaclient/client/r;

    move-object v3, v11

    check-cast v3, Lcom/zhenyaclient/client/Z0;

    move-object v4, v10

    check-cast v4, Lcom/zhenyaclient/client/Z0;

    move-object v8, v2

    move-object v9, v13

    move-object v10, v3

    move-object v11, v0

    move-object v13, v4

    invoke-direct/range {v8 .. v13}, Lcom/zhenyaclient/client/r;-><init>(Landroid/app/Dialog;Lcom/zhenyaclient/client/Z0;Ljava/lang/String;Landroid/app/Activity;Lcom/zhenyaclient/client/Z0;)V

    invoke-virtual {v1, v2}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    return-void
.end method
