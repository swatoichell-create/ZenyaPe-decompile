.class public final Lcom/zhenyaclient/host/NativeFeatures;
.super Ljava/lang/Object;
.source "SourceFile"


# static fields
.field public static a:I = -0x1


# direct methods
.method public static a()I
    .locals 1

    :try_start_0
    invoke-static {}, Lcom/zhenyaclient/host/NativeFeatures;->nativeDebug()I

    move-result v0
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    return v0

    :catchall_0
    const/4 v0, 0x0

    return v0
.end method

.method public static declared-synchronized b(Ljava/io/File;Ljava/lang/String;)V
    .locals 4

    const-string v0, "Native features ready: mask="

    const-class v1, Lcom/zhenyaclient/host/NativeFeatures;

    monitor-enter v1

    :try_start_0
    sget v2, Lcom/zhenyaclient/host/NativeFeatures;->a:I
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_1

    if-ltz v2, :cond_0

    monitor-exit v1

    return-void

    :cond_0
    const/4 v2, 0x0

    :try_start_1
    invoke-static {p0, v2}, La/a;->g(Ljava/io/File;Z)Ljava/io/File;

    move-result-object p0

    invoke-virtual {p0}, Ljava/io/File;->getAbsolutePath()Ljava/lang/String;

    move-result-object p0

    invoke-static {p0}, Ljava/lang/System;->load(Ljava/lang/String;)V

    invoke-static {p1}, Lcom/zhenyaclient/host/NativeFeatures;->nativeRelocateData(Ljava/lang/String;)Z

    move-result p0

    if-nez p0, :cond_1

    const-string p0, "ZhenyaHost"

    const-string p1, "game data path not relocated"

    invoke-static {p0, p1}, Landroid/util/Log;->e(Ljava/lang/String;Ljava/lang/String;)I

    goto :goto_0

    :catchall_0
    move-exception p0

    goto :goto_1

    :cond_1
    :goto_0
    invoke-static {}, Lcom/zhenyaclient/host/NativeFeatures;->nativeInstall()I

    move-result p0

    sput p0, Lcom/zhenyaclient/host/NativeFeatures;->a:I
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    goto :goto_2

    :goto_1
    :try_start_2
    const-string p1, "ZhenyaHost"

    const-string v3, "native features unavailable"

    invoke-static {p1, v3, p0}, Landroid/util/Log;->e(Ljava/lang/String;Ljava/lang/String;Ljava/lang/Throwable;)I

    sput v2, Lcom/zhenyaclient/host/NativeFeatures;->a:I

    :goto_2
    const-string p0, "ZhenyaClient"

    sget p1, Lcom/zhenyaclient/host/NativeFeatures;->a:I

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2, v0}, Ljava/lang/StringBuilder;-><init>(Ljava/lang/String;)V

    invoke-virtual {v2, p1}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    const-string p1, " mode=native32"

    invoke-virtual {v2, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-static {p0, p1}, Landroid/util/Log;->i(Ljava/lang/String;Ljava/lang/String;)I
    :try_end_2
    .catchall {:try_start_2 .. :try_end_2} :catchall_1

    monitor-exit v1

    return-void

    :catchall_1
    move-exception p0

    monitor-exit v1

    throw p0
.end method

.method public static c()Ljava/lang/String;
    .locals 1

    invoke-static {}, Landroid/os/Process;->is64Bit()Z

    move-result v0

    xor-int/lit8 v0, v0, 0x1

    if-eqz v0, :cond_0

    const-string v0, "native32"

    goto :goto_0

    :cond_0
    sget-boolean v0, La/a;->b:Z

    if-eqz v0, :cond_1

    const-string v0, "zhenyaruntime"

    goto :goto_0

    :cond_1
    const-string v0, "not-started"

    :goto_0
    return-object v0
.end method

.method private static native nativeDebug()I
.end method

.method private static native nativeInstall()I
.end method

.method private static native nativeRelocateData(Ljava/lang/String;)Z
.end method
