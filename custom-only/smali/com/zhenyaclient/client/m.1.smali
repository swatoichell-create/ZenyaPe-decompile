.class public final synthetic Lcom/zhenyaclient/client/m;
.super Ljava/lang/Object;
.source "SourceFile"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic a:Landroid/app/Activity;

.field public final synthetic b:Z

.field public final synthetic c:Ljava/io/File;

.field public final synthetic d:Ljava/lang/String;

.field public final synthetic e:I

.field public final synthetic f:J


# direct methods
.method public synthetic constructor <init>(Landroid/app/Activity;ZLjava/io/File;Ljava/lang/String;IJ)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcom/zhenyaclient/client/m;->a:Landroid/app/Activity;

    iput-boolean p2, p0, Lcom/zhenyaclient/client/m;->b:Z

    iput-object p3, p0, Lcom/zhenyaclient/client/m;->c:Ljava/io/File;

    iput-object p4, p0, Lcom/zhenyaclient/client/m;->d:Ljava/lang/String;

    iput p5, p0, Lcom/zhenyaclient/client/m;->e:I

    iput-wide p6, p0, Lcom/zhenyaclient/client/m;->f:J

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 17

    move-object/from16 v1, p0

    iget-object v0, v1, Lcom/zhenyaclient/client/m;->a:Landroid/app/Activity;

    iget-boolean v4, v1, Lcom/zhenyaclient/client/m;->b:Z

    iget-object v2, v1, Lcom/zhenyaclient/client/m;->c:Ljava/io/File;

    const-string v3, "https://downloads-eu.zhenyape.ru/v2/badge"

    iget-object v5, v1, Lcom/zhenyaclient/client/m;->d:Ljava/lang/String;

    iget v6, v1, Lcom/zhenyaclient/client/m;->e:I

    const-string v7, "https://presence.zhenyape.ru/v2/badge"

    const-string v8, "ZhenyaClient"

    const-string v9, "Badge primary failed ("

    const-string v10, "Badge audit state="

    const/16 v11, 0xa

    invoke-static {v11}, Landroid/os/Process;->setThreadPriority(I)V

    invoke-static {}, Landroid/os/SystemClock;->elapsedRealtime()J

    move-result-wide v11

    const/4 v14, 0x0

    const/4 v15, 0x0

    :try_start_0
    invoke-static {v0}, Lcom/zhenyaclient/client/c;->v(Landroid/content/Context;)I

    move-result v0
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_3

    if-nez v0, :cond_0

    const/16 v16, 0x1

    goto :goto_0

    :cond_0
    move/from16 v16, v15

    :goto_0
    :try_start_1
    new-instance v13, Ljava/lang/StringBuilder;

    invoke-direct {v13, v10}, Ljava/lang/StringBuilder;-><init>(Ljava/lang/String;)V

    invoke-virtual {v13, v0}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {v13}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    invoke-static {v8, v0}, Landroid/util/Log;->i(Ljava/lang/String;Ljava/lang/String;)I

    if-eqz v16, :cond_5

    if-eqz v4, :cond_5

    invoke-static {v2}, Lcom/zhenyaclient/client/c;->C(Ljava/io/File;)Ljava/lang/String;

    move-result-object v2
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_1

    if-eqz v2, :cond_6

    :try_start_2
    invoke-static {v3, v5, v2, v6}, Lcom/zhenyaclient/client/c;->d(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;I)Lorg/json/JSONObject;

    move-result-object v0
    :try_end_2
    .catchall {:try_start_2 .. :try_end_2} :catchall_0

    goto :goto_1

    :catchall_0
    move-exception v0

    move-object v3, v0

    :try_start_3
    invoke-virtual {v3}, Ljava/lang/Object;->getClass()Ljava/lang/Class;

    move-result-object v0

    invoke-virtual {v0}, Ljava/lang/Class;->getSimpleName()Ljava/lang/String;

    move-result-object v0

    new-instance v3, Ljava/lang/StringBuilder;

    invoke-direct {v3, v9}, Ljava/lang/StringBuilder;-><init>(Ljava/lang/String;)V

    invoke-virtual {v3, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v0, "), trying fallback"

    invoke-virtual {v3, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    invoke-static {v8, v0}, Landroid/util/Log;->i(Ljava/lang/String;Ljava/lang/String;)I

    invoke-static {v7, v5, v2, v6}, Lcom/zhenyaclient/client/c;->d(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;I)Lorg/json/JSONObject;

    move-result-object v0

    :goto_1
    if-eqz v0, :cond_5

    const-string v2, "names"

    invoke-virtual {v0, v2}, Lorg/json/JSONObject;->opt(Ljava/lang/String;)Ljava/lang/Object;

    move-result-object v2

    if-eqz v2, :cond_3

    sget-object v3, Lorg/json/JSONObject;->NULL:Ljava/lang/Object;

    if-eq v2, v3, :cond_3

    instance-of v3, v2, Lorg/json/JSONArray;

    if-eqz v3, :cond_2

    check-cast v2, Lorg/json/JSONArray;

    invoke-virtual {v2}, Lorg/json/JSONArray;->length()I

    move-result v3

    const/16 v5, 0x4e20

    if-gt v3, v5, :cond_1

    invoke-virtual {v2}, Lorg/json/JSONArray;->length()I

    move-result v3

    new-array v5, v3, [Ljava/lang/Object;

    move v7, v15

    :goto_2
    if-ge v7, v3, :cond_4

    invoke-virtual {v2, v7}, Lorg/json/JSONArray;->opt(I)Ljava/lang/Object;

    move-result-object v9

    aput-object v9, v5, v7

    add-int/lit8 v7, v7, 0x1

    goto :goto_2

    :catchall_1
    move-exception v0

    move-object v2, v0

    move v0, v15

    goto :goto_4

    :cond_1
    new-instance v0, Ljava/io/IOException;

    const-string v2, "Badge names limit"

    invoke-direct {v0, v2}, Ljava/io/IOException;-><init>(Ljava/lang/String;)V

    throw v0

    :cond_2
    new-instance v0, Ljava/io/IOException;

    const-string v2, "Badge names type"

    invoke-direct {v0, v2}, Ljava/io/IOException;-><init>(Ljava/lang/String;)V

    throw v0

    :cond_3
    move-object v5, v14

    :cond_4
    const-string v2, "granted"

    invoke-virtual {v0, v2}, Lorg/json/JSONObject;->opt(Ljava/lang/String;)Ljava/lang/Object;

    move-result-object v2

    const-string v3, "update"

    invoke-virtual {v0, v3}, Lorg/json/JSONObject;->opt(Ljava/lang/String;)Ljava/lang/Object;

    move-result-object v3

    const-string v7, "rev"

    invoke-virtual {v0, v7}, Lorg/json/JSONObject;->opt(Ljava/lang/String;)Ljava/lang/Object;

    move-result-object v0

    invoke-static {v2, v3, v0, v5, v6}, Lcom/zhenyaclient/client/a;->a(Ljava/lang/Object;Ljava/lang/Object;Ljava/lang/Object;[Ljava/lang/Object;I)Lcom/zhenyaclient/client/a;

    move-result-object v14
    :try_end_3
    .catchall {:try_start_3 .. :try_end_3} :catchall_1

    :cond_5
    move v0, v15

    goto :goto_3

    :cond_6
    :try_start_4
    const-string v0, "Badge username source unavailable"

    invoke-static {v8, v0}, Landroid/util/Log;->i(Ljava/lang/String;Ljava/lang/String;)I
    :try_end_4
    .catchall {:try_start_4 .. :try_end_4} :catchall_2

    const/4 v0, 0x1

    goto :goto_3

    :catchall_2
    move-exception v0

    move-object v2, v0

    const/4 v0, 0x1

    goto :goto_4

    :goto_3
    move-object v7, v14

    move v2, v15

    goto :goto_5

    :catchall_3
    move-exception v0

    move-object v2, v0

    move v0, v15

    move/from16 v16, v0

    :goto_4
    invoke-virtual {v2}, Ljava/lang/Object;->getClass()Ljava/lang/Class;

    move-result-object v2

    invoke-virtual {v2}, Ljava/lang/Class;->getSimpleName()Ljava/lang/String;

    move-result-object v2

    const-string v3, "Badge request failed: "

    invoke-virtual {v3, v2}, Ljava/lang/String;->concat(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v2

    invoke-static {v8, v2}, Landroid/util/Log;->i(Ljava/lang/String;Ljava/lang/String;)I

    move-object v7, v14

    const/4 v2, 0x1

    :goto_5
    if-eqz v16, :cond_7

    if-nez v0, :cond_7

    if-nez v2, :cond_7

    const/4 v3, 0x1

    goto :goto_6

    :cond_7
    move v3, v15

    :goto_6
    if-eqz v16, :cond_8

    if-nez v0, :cond_8

    if-eqz v2, :cond_8

    const/4 v15, 0x1

    :cond_8
    invoke-static {}, Landroid/os/SystemClock;->elapsedRealtime()J

    move-result-wide v5

    sub-long/2addr v5, v11

    new-instance v0, Ljava/lang/StringBuilder;

    const-string v2, "Badge audit ok="

    invoke-direct {v0, v2}, Ljava/lang/StringBuilder;-><init>(Ljava/lang/String;)V

    invoke-virtual {v0, v3}, Ljava/lang/StringBuilder;->append(Z)Ljava/lang/StringBuilder;

    const-string v2, " elapsed_ms="

    invoke-virtual {v0, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0, v5, v6}, Ljava/lang/StringBuilder;->append(J)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    invoke-static {v8, v0}, Landroid/util/Log;->i(Ljava/lang/String;Ljava/lang/String;)I

    sget-object v0, Lcom/zhenyaclient/client/c;->m:Landroid/os/Handler;

    if-nez v0, :cond_9

    new-instance v0, Landroid/os/Handler;

    invoke-static {}, Landroid/os/Looper;->getMainLooper()Landroid/os/Looper;

    move-result-object v2

    invoke-direct {v0, v2}, Landroid/os/Handler;-><init>(Landroid/os/Looper;)V

    sput-object v0, Lcom/zhenyaclient/client/c;->m:Landroid/os/Handler;

    :cond_9
    sget-object v0, Lcom/zhenyaclient/client/c;->m:Landroid/os/Handler;

    new-instance v8, Lcom/zhenyaclient/client/n;

    iget-wide v5, v1, Lcom/zhenyaclient/client/m;->f:J

    move-object v1, v8

    move v2, v3

    move v3, v15

    invoke-direct/range {v1 .. v7}, Lcom/zhenyaclient/client/n;-><init>(ZZZJLcom/zhenyaclient/client/a;)V

    invoke-virtual {v0, v8}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    return-void
.end method
