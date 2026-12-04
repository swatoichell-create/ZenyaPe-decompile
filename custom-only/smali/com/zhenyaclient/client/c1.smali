.class public abstract Lcom/zhenyaclient/client/c1;
.super Ljava/lang/Object;
.source "SourceFile"


# static fields
.field public static a:Ljava/lang/String; = "https://downloads-eu.zhenyape.ru"

.field public static b:Ljava/lang/String; = ""

.field public static c:Ljava/lang/String; = ""

.field public static d:J

.field public static final e:Landroid/os/Handler;

.field public static f:Z

.field public static g:Z

.field public static h:Z

.field public static i:Z

.field public static j:J

.field public static k:I

.field public static l:I

.field public static m:Z

.field public static n:Z

.field public static o:I


# direct methods
.method static constructor <clinit>()V
    .locals 2

    new-instance v0, Landroid/os/Handler;

    invoke-static {}, Landroid/os/Looper;->getMainLooper()Landroid/os/Looper;

    move-result-object v1

    invoke-direct {v0, v1}, Landroid/os/Handler;-><init>(Landroid/os/Looper;)V

    sput-object v0, Lcom/zhenyaclient/client/c1;->e:Landroid/os/Handler;

    const/4 v0, -0x1

    sput v0, Lcom/zhenyaclient/client/c1;->o:I

    return-void
.end method

.method public static a(Z)V
    .locals 8

    sget-boolean v0, Lcom/zhenyaclient/client/c1;->f:Z

    const/4 v1, 0x1

    if-eqz v0, :cond_1

    if-eqz p0, :cond_0

    sput-boolean v1, Lcom/zhenyaclient/client/c1;->g:Z

    :cond_0
    return-void

    :cond_1
    invoke-static {}, Landroid/os/SystemClock;->elapsedRealtime()J

    move-result-wide v2

    sget-boolean v0, Lcom/zhenyaclient/client/c1;->i:Z

    if-eqz v0, :cond_3

    sget-wide v4, Lcom/zhenyaclient/client/c1;->j:J

    sub-long v4, v2, v4

    const-wide/16 v6, 0x7530

    cmp-long v0, v4, v6

    if-gez v0, :cond_3

    if-eqz p0, :cond_2

    sput-boolean v1, Lcom/zhenyaclient/client/c1;->g:Z

    sput-boolean v1, Lcom/zhenyaclient/client/c1;->h:Z

    :cond_2
    return-void

    :cond_3
    sput-boolean v1, Lcom/zhenyaclient/client/c1;->i:Z

    sput-wide v2, Lcom/zhenyaclient/client/c1;->j:J

    sput-boolean p0, Lcom/zhenyaclient/client/c1;->g:Z

    const/4 p0, 0x0

    sput-boolean p0, Lcom/zhenyaclient/client/c1;->h:Z

    sput-boolean v1, Lcom/zhenyaclient/client/c1;->f:Z

    new-instance p0, Ljava/lang/Thread;

    new-instance v0, Lcom/zhenyaclient/client/o;

    const/4 v2, 0x2

    invoke-direct {v0, v2}, Lcom/zhenyaclient/client/o;-><init>(I)V

    const-string v2, "zhenya-update"

    invoke-direct {p0, v0, v2}, Ljava/lang/Thread;-><init>(Ljava/lang/Runnable;Ljava/lang/String;)V

    invoke-virtual {p0, v1}, Ljava/lang/Thread;->setDaemon(Z)V

    invoke-virtual {p0}, Ljava/lang/Thread;->start()V

    return-void
.end method

.method public static b()I
    .locals 4

    sget v0, Lcom/zhenyaclient/client/c1;->o:I

    if-gez v0, :cond_1

    const/16 v0, 0xad

    sput v0, Lcom/zhenyaclient/client/c1;->o:I

    :try_start_0
    invoke-static {}, Ljava/lang/Runtime;->getRuntime()Ljava/lang/Runtime;

    move-result-object v0

    const-string v1, "getprop"

    const-string v2, "debug.zc.update_from"

    filled-new-array {v1, v2}, [Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Ljava/lang/Runtime;->exec([Ljava/lang/String;)Ljava/lang/Process;

    move-result-object v0

    new-instance v1, Ljava/io/BufferedReader;

    new-instance v2, Ljava/io/InputStreamReader;

    invoke-virtual {v0}, Ljava/lang/Process;->getInputStream()Ljava/io/InputStream;

    move-result-object v0

    invoke-direct {v2, v0}, Ljava/io/InputStreamReader;-><init>(Ljava/io/InputStream;)V

    invoke-direct {v1, v2}, Ljava/io/BufferedReader;-><init>(Ljava/io/Reader;)V
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_0

    :try_start_1
    invoke-virtual {v1}, Ljava/io/BufferedReader;->readLine()Ljava/lang/String;

    move-result-object v0

    if-eqz v0, :cond_0

    invoke-virtual {v0}, Ljava/lang/String;->trim()Ljava/lang/String;

    move-result-object v2

    const-string v3, "[0-9]{1,3}"

    invoke-virtual {v2, v3}, Ljava/lang/String;->matches(Ljava/lang/String;)Z

    move-result v2

    if-eqz v2, :cond_0

    invoke-virtual {v0}, Ljava/lang/String;->trim()Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Ljava/lang/Integer;->parseInt(Ljava/lang/String;)I

    move-result v0

    sput v0, Lcom/zhenyaclient/client/c1;->o:I
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    goto :goto_0

    :catchall_0
    move-exception v0

    goto :goto_1

    :cond_0
    :goto_0
    :try_start_2
    invoke-virtual {v1}, Ljava/io/BufferedReader;->close()V
    :try_end_2
    .catch Ljava/lang/Exception; {:try_start_2 .. :try_end_2} :catch_0

    goto :goto_3

    :goto_1
    :try_start_3
    invoke-virtual {v1}, Ljava/io/BufferedReader;->close()V
    :try_end_3
    .catchall {:try_start_3 .. :try_end_3} :catchall_1

    goto :goto_2

    :catchall_1
    move-exception v1

    :try_start_4
    invoke-virtual {v0, v1}, Ljava/lang/Throwable;->addSuppressed(Ljava/lang/Throwable;)V

    :goto_2
    throw v0
    :try_end_4
    .catch Ljava/lang/Exception; {:try_start_4 .. :try_end_4} :catch_0

    :catch_0
    :cond_1
    :goto_3
    sget v0, Lcom/zhenyaclient/client/c1;->o:I

    return v0
.end method

.method public static c(Ljava/lang/Object;)I
    .locals 6

    instance-of v0, p0, Ljava/lang/Number;

    const/4 v1, 0x0

    if-nez v0, :cond_0

    return v1

    :cond_0
    check-cast p0, Ljava/lang/Number;

    invoke-virtual {p0}, Ljava/lang/Number;->doubleValue()D

    move-result-wide v2

    const-wide/high16 v4, 0x3ff0000000000000L    # 1.0

    cmpl-double p0, v2, v4

    if-ltz p0, :cond_2

    const-wide v4, 0x412e847e00000000L    # 999999.0

    cmpg-double p0, v2, v4

    if-gtz p0, :cond_2

    invoke-static {v2, v3}, Ljava/lang/Math;->floor(D)D

    move-result-wide v4

    cmpl-double p0, v2, v4

    if-eqz p0, :cond_1

    goto :goto_0

    :cond_1
    double-to-int p0, v2

    return p0

    :cond_2
    :goto_0
    return v1
.end method

.method public static d()Ljava/lang/String;
    .locals 5

    invoke-static {}, Lcom/zhenyaclient/client/c1;->b()I

    move-result v0

    sget v1, Lcom/zhenyaclient/client/c1;->k:I

    sget-object v2, Lcom/zhenyaclient/client/c1;->b:Ljava/lang/String;

    sget-object v3, Lcom/zhenyaclient/client/c1;->a:Ljava/lang/String;

    const-string v4, "https://downloads-eu.zhenyape.ru"

    invoke-virtual {v4, v3}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v4

    if-nez v4, :cond_1

    const-string v4, "https://presence.zhenyape.ru"

    invoke-virtual {v4, v3}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v4

    if-eqz v4, :cond_0

    goto :goto_0

    :cond_0
    const/4 v4, 0x0

    goto :goto_1

    :cond_1
    :goto_0
    const/4 v4, 0x1

    :goto_1
    if-le v1, v0, :cond_2

    if-eqz v2, :cond_2

    const-string v0, "[0-9]{1,3}\\.[0-9]{1,3}"

    invoke-virtual {v2, v0}, Ljava/lang/String;->matches(Ljava/lang/String;)Z

    move-result v0

    if-eqz v0, :cond_2

    if-eqz v4, :cond_2

    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {v0, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v1, "/android/files/ZhenyaClient1.1.5-v"

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v1, ".apk"

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    goto :goto_2

    :cond_2
    const-string v0, "https://downloads-eu.zhenyape.ru/#android"

    :goto_2
    return-object v0
.end method

.method public static e(Landroid/app/Activity;)V
    .locals 3

    :try_start_0
    invoke-virtual {p0}, Landroid/app/Activity;->finishAffinity()V
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_0

    :catch_0
    sget-object p0, Lcom/zhenyaclient/client/c1;->e:Landroid/os/Handler;

    new-instance v0, Lcom/zhenyaclient/client/o;

    const/4 v1, 0x3

    invoke-direct {v0, v1}, Lcom/zhenyaclient/client/o;-><init>(I)V

    const-wide/16 v1, 0x258

    invoke-virtual {p0, v0, v1, v2}, Landroid/os/Handler;->postDelayed(Ljava/lang/Runnable;J)Z

    return-void
.end method
