.class public final synthetic Lcom/zhenyaclient/client/A;
.super Ljava/lang/Object;
.source "SourceFile"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic a:I

.field public final synthetic b:Lcom/zhenyaclient/client/ZhenyaFunctions;


# direct methods
.method public synthetic constructor <init>(Lcom/zhenyaclient/client/ZhenyaFunctions;I)V
    .locals 0

    iput p2, p0, Lcom/zhenyaclient/client/A;->a:I

    iput-object p1, p0, Lcom/zhenyaclient/client/A;->b:Lcom/zhenyaclient/client/ZhenyaFunctions;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 21

    move-object/from16 v0, p0

    const-string v2, "client-save-log"

    const-string v3, "ZhenyaClient"

    const-string v4, "1.73"

    const/16 v7, 0x1e

    const-string v8, ""

    const-string v9, "crashReports"

    const/4 v13, 0x4

    const/4 v15, 0x2

    const/4 v10, 0x0

    const/4 v11, 0x1

    iget v1, v0, Lcom/zhenyaclient/client/A;->a:I

    packed-switch v1, :pswitch_data_0

    sget-object v1, Lcom/zhenyaclient/client/ZhenyaFunctions;->B0:Ljava/util/WeakHashMap;

    iget-object v0, v0, Lcom/zhenyaclient/client/A;->b:Lcom/zhenyaclient/client/ZhenyaFunctions;

    invoke-virtual {v0}, Lcom/zhenyaclient/client/ZhenyaFunctions;->M()V

    return-void

    :pswitch_0
    iget-object v1, v0, Lcom/zhenyaclient/client/A;->b:Lcom/zhenyaclient/client/ZhenyaFunctions;

    iget-object v0, v1, Lcom/zhenyaclient/client/ZhenyaFunctions;->d:Landroid/content/SharedPreferences;

    invoke-interface {v0, v9, v10}, Landroid/content/SharedPreferences;->getBoolean(Ljava/lang/String;Z)Z

    move-result v2

    iget-object v10, v1, Lcom/zhenyaclient/client/ZhenyaFunctions;->a:Landroid/app/Activity;

    if-eqz v2, :cond_3

    sget-object v2, Lcom/zhenyaclient/client/f;->a:Lcom/zhenyaclient/client/g;

    new-instance v2, Ljava/io/File;

    invoke-virtual {v10}, Landroid/content/Context;->getFilesDir()Ljava/io/File;

    move-result-object v5

    const-string v12, "crash-queue"

    invoke-direct {v2, v5, v12}, Ljava/io/File;-><init>(Ljava/io/File;Ljava/lang/String;)V

    invoke-virtual {v2}, Ljava/io/File;->listFiles()[Ljava/io/File;

    move-result-object v2

    if-nez v2, :cond_0

    goto :goto_3

    :cond_0
    new-instance v5, Lcom/zhenyaclient/client/e;

    invoke-direct {v5}, Ljava/lang/Object;-><init>()V

    invoke-static {v2, v5}, Ljava/util/Arrays;->sort([Ljava/lang/Object;Ljava/util/Comparator;)V

    array-length v5, v2

    const/4 v12, 0x0

    :goto_0
    if-ge v12, v5, :cond_3

    aget-object v16, v2, v12

    :try_start_0
    invoke-virtual/range {v16 .. v16}, Ljava/io/File;->getName()Ljava/lang/String;

    move-result-object v6

    const-string v14, ".json"

    invoke-virtual {v6, v14, v8}, Ljava/lang/String;->replace(Ljava/lang/CharSequence;Ljava/lang/CharSequence;)Ljava/lang/String;

    move-result-object v6

    invoke-static {v6}, Ljava/lang/Long;->parseLong(Ljava/lang/String;)J

    move-result-wide v17

    invoke-static {}, Ljava/lang/System;->currentTimeMillis()J

    move-result-wide v19

    sub-long v19, v19, v17

    const-wide/32 v17, 0x240c8400

    cmp-long v6, v19, v17

    if-gtz v6, :cond_2

    invoke-virtual/range {v16 .. v16}, Ljava/io/File;->length()J

    move-result-wide v17

    const-wide/32 v19, 0x100000

    cmp-long v6, v17, v19

    if-lez v6, :cond_1

    goto :goto_1

    :cond_1
    invoke-virtual/range {v16 .. v16}, Ljava/io/File;->toPath()Ljava/nio/file/Path;

    move-result-object v6

    invoke-static {v6}, Ljava/nio/file/Files;->readAllBytes(Ljava/nio/file/Path;)[B

    move-result-object v6

    invoke-static {v6}, Lcom/zhenyaclient/client/f;->c([B)Z

    move-result v6

    if-nez v6, :cond_2

    goto :goto_3

    :cond_2
    :goto_1
    invoke-virtual/range {v16 .. v16}, Ljava/io/File;->delete()Z
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_0

    goto :goto_2

    :catch_0
    invoke-virtual/range {v16 .. v16}, Ljava/io/File;->delete()Z

    :goto_2
    add-int/2addr v12, v11

    goto :goto_0

    :cond_3
    :goto_3
    const-string v2, "crashSeen"

    const-wide/16 v5, 0x0

    invoke-interface {v0, v2, v5, v6}, Landroid/content/SharedPreferences;->getLong(Ljava/lang/String;J)J

    move-result-wide v17

    cmp-long v5, v17, v5

    if-nez v5, :cond_4

    invoke-interface {v0}, Landroid/content/SharedPreferences;->edit()Landroid/content/SharedPreferences$Editor;

    move-result-object v0

    invoke-static {}, Ljava/lang/System;->currentTimeMillis()J

    move-result-wide v3

    invoke-interface {v0, v2, v3, v4}, Landroid/content/SharedPreferences$Editor;->putLong(Ljava/lang/String;J)Landroid/content/SharedPreferences$Editor;

    move-result-object v0

    invoke-interface {v0}, Landroid/content/SharedPreferences$Editor;->apply()V

    goto/16 :goto_f

    :cond_4
    sget-object v5, Lcom/zhenyaclient/client/f;->a:Lcom/zhenyaclient/client/g;

    sget v5, Landroid/os/Build$VERSION;->SDK_INT:I

    if-ge v5, v7, :cond_6

    :catch_1
    :cond_5
    :goto_4
    const/4 v6, 0x0

    goto/16 :goto_7

    :cond_6
    :try_start_1
    const-class v5, Landroid/app/ActivityManager;

    invoke-virtual {v10, v5}, Landroid/content/Context;->getSystemService(Ljava/lang/Class;)Ljava/lang/Object;

    move-result-object v5

    check-cast v5, Landroid/app/ActivityManager;

    invoke-static {v5}, Lcom/zhenyaclient/client/d;->f(Landroid/app/ActivityManager;)Ljava/util/List;

    move-result-object v5

    invoke-interface {v5}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object v5

    :goto_5
    invoke-interface {v5}, Ljava/util/Iterator;->hasNext()Z

    move-result v7

    if-eqz v7, :cond_5

    invoke-interface {v5}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v7

    invoke-static {v7}, Lcom/zhenyaclient/client/d;->c(Ljava/lang/Object;)Landroid/app/ApplicationExitInfo;

    move-result-object v7

    invoke-static {v7}, Lcom/zhenyaclient/client/d;->o(Landroid/app/ApplicationExitInfo;)J

    move-result-wide v19

    cmp-long v12, v19, v17

    if-gtz v12, :cond_7

    goto :goto_4

    :cond_7
    invoke-static {v7}, Lcom/zhenyaclient/client/d;->a(Landroid/app/ApplicationExitInfo;)I

    move-result v12

    invoke-static {v7}, Lcom/zhenyaclient/client/d;->e(Landroid/app/ApplicationExitInfo;)Ljava/lang/String;

    move-result-object v14

    invoke-static {v7}, Lcom/zhenyaclient/client/d;->j(Landroid/app/ApplicationExitInfo;)I

    move-result v6

    if-ne v12, v15, :cond_9

    if-eq v6, v13, :cond_8

    const/4 v11, 0x6

    if-eq v6, v11, :cond_8

    const/4 v11, 0x7

    if-eq v6, v11, :cond_8

    const/16 v11, 0x8

    if-eq v6, v11, :cond_8

    const/16 v11, 0xb

    if-ne v6, v11, :cond_9

    :cond_8
    const/4 v6, 0x1

    goto :goto_6

    :cond_9
    const/4 v6, 0x0

    :goto_6
    if-eq v12, v13, :cond_a

    const/4 v11, 0x5

    if-eq v12, v11, :cond_a

    const/4 v11, 0x6

    if-eq v12, v11, :cond_a

    if-eqz v6, :cond_b

    :cond_a
    if-eqz v14, :cond_b

    const-string v6, ":guest"

    invoke-virtual {v14, v6}, Ljava/lang/String;->endsWith(Ljava/lang/String;)Z

    move-result v6

    if-eqz v6, :cond_b

    invoke-static {v7}, Lcom/zhenyaclient/client/d;->o(Landroid/app/ApplicationExitInfo;)J

    move-result-wide v5

    int-to-long v11, v12

    new-array v7, v15, [J

    const/4 v13, 0x0

    aput-wide v5, v7, v13

    const/4 v5, 0x1

    aput-wide v11, v7, v5
    :try_end_1
    .catch Ljava/lang/Exception; {:try_start_1 .. :try_end_1} :catch_1

    move-object v6, v7

    goto :goto_7

    :cond_b
    const/4 v11, 0x1

    goto :goto_5

    :goto_7
    if-nez v6, :cond_c

    goto/16 :goto_f

    :cond_c
    invoke-interface {v0}, Landroid/content/SharedPreferences;->edit()Landroid/content/SharedPreferences$Editor;

    move-result-object v5

    const/4 v7, 0x0

    aget-wide v11, v6, v7

    invoke-interface {v5, v2, v11, v12}, Landroid/content/SharedPreferences$Editor;->putLong(Ljava/lang/String;J)Landroid/content/SharedPreferences$Editor;

    move-result-object v2

    invoke-interface {v2}, Landroid/content/SharedPreferences$Editor;->apply()V

    const/4 v2, 0x1

    aget-wide v5, v6, v2

    const-wide/16 v11, 0x6

    cmp-long v2, v5, v11

    if-nez v2, :cond_d

    const/4 v2, 0x1

    goto :goto_8

    :cond_d
    move v2, v7

    :goto_8
    invoke-interface {v0, v9, v7}, Landroid/content/SharedPreferences;->getBoolean(Ljava/lang/String;Z)Z

    move-result v0

    if-eqz v0, :cond_16

    invoke-virtual {v1, v10}, Lcom/zhenyaclient/client/ZhenyaFunctions;->y(Landroid/app/Activity;)Ljava/lang/String;

    move-result-object v0

    :try_start_2
    new-instance v5, Ljava/io/File;

    invoke-virtual {v10}, Landroid/content/Context;->getFilesDir()Ljava/io/File;

    move-result-object v6

    const-string v7, "zhenya-host"

    invoke-direct {v5, v6, v7}, Ljava/io/File;-><init>(Ljava/io/File;Ljava/lang/String;)V

    new-instance v6, Ljava/lang/StringBuilder;

    invoke-direct {v6}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {v6, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v0, "\n\n===== How earlier runs ended =====\n"

    invoke-virtual {v6, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-static {v10}, Lcom/zhenyaclient/client/f;->a(Landroid/content/Context;)Ljava/lang/String;

    move-result-object v0

    if-nez v0, :cond_e

    move-object v0, v8

    goto :goto_9

    :cond_e
    invoke-virtual {v0}, Ljava/lang/String;->length()I

    move-result v7

    const v9, 0xc000

    if-gt v7, v9, :cond_f

    goto :goto_9

    :cond_f
    const/4 v7, 0x0

    invoke-virtual {v0, v7, v9}, Ljava/lang/String;->substring(II)Ljava/lang/String;

    move-result-object v0

    :goto_9
    invoke-virtual {v6, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v0, "\n===== Crash buffer =====\n"

    invoke-virtual {v6, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v11, "logcat"

    const-string v12, "-d"

    const-string v13, "-b"

    const-string v14, "crash"

    const-string v15, "-v"

    const-string v16, "time"

    filled-new-array/range {v11 .. v16}, [Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Lcom/zhenyaclient/client/f;->e([Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    if-nez v0, :cond_10

    move-object v0, v8

    goto :goto_a

    :cond_10
    invoke-virtual {v0}, Ljava/lang/String;->length()I

    move-result v7

    const v9, 0x18000

    if-gt v7, v9, :cond_11

    goto :goto_a

    :cond_11
    const/4 v7, 0x0

    invoke-virtual {v0, v7, v9}, Ljava/lang/String;->substring(II)Ljava/lang/String;

    move-result-object v0

    :goto_a
    invoke-virtual {v6, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v0, "\n===== Native crash note =====\n"

    invoke-virtual {v6, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-static {v10}, Lcom/zhenyaclient/client/f;->b(Landroid/content/Context;)Ljava/lang/String;

    move-result-object v0

    invoke-virtual {v6, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v0, "\n===== ZhenyaRuntime log, crashed start =====\n"

    invoke-virtual {v6, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    new-instance v0, Ljava/io/File;

    const-string v7, "runtime-previous.log"

    invoke-direct {v0, v5, v7}, Ljava/io/File;-><init>(Ljava/io/File;Ljava/lang/String;)V

    const/high16 v5, 0x40000

    invoke-static {v0, v5}, Lcom/zhenyaclient/client/f;->h(Ljava/io/File;I)Ljava/lang/String;

    move-result-object v0

    invoke-virtual {v6, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v6}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    if-eqz v0, :cond_13

    invoke-virtual {v0}, Ljava/lang/String;->isEmpty()Z

    move-result v5

    if-eqz v5, :cond_12

    goto :goto_b

    :cond_12
    const-string v5, "\\b\\d{1,3}\\.\\d{1,3}\\.\\d{1,3}\\.\\d{1,3}\\b"

    const-string v6, "x.x.x.x"

    invoke-virtual {v0, v5, v6}, Ljava/lang/String;->replaceAll(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    const-string v5, "\\b([0-9a-fA-F]{1,4}:){4,7}[0-9a-fA-F]{1,4}\\b"

    const-string v6, "x:x:x:x"

    invoke-virtual {v0, v5, v6}, Ljava/lang/String;->replaceAll(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    const-string v5, "(?<![\\w:])(?:[0-9a-fA-F]{1,4}:){2,6}:[0-9a-fA-F:]*(?![\\w:])"

    invoke-virtual {v0, v5, v6}, Ljava/lang/String;->replaceAll(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    const-string v5, "(?<![\\w:])(?:fe[89ab][0-9a-fA-F]|2[0-9a-fA-F]{3}|fd[0-9a-fA-F]{2}|fc[0-9a-fA-F]{2})::[0-9a-fA-F:]*(?![\\w:])"

    invoke-virtual {v0, v5, v6}, Ljava/lang/String;->replaceAll(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    const-string v5, "(?<![\\w:])::(?:ffff:)?(?:[0-9a-fA-F]{1,4}(?::[0-9a-fA-F]{1,4})*|x\\.x\\.x\\.x)(?![\\w:])"

    invoke-virtual {v0, v5, v6}, Ljava/lang/String;->replaceAll(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v8

    :cond_13
    :goto_b
    new-instance v0, Lorg/json/JSONObject;

    invoke-direct {v0}, Lorg/json/JSONObject;-><init>()V

    const-string v5, "schema"

    const/4 v6, 0x1

    invoke-virtual {v0, v5, v6}, Lorg/json/JSONObject;->put(Ljava/lang/String;I)Lorg/json/JSONObject;

    move-result-object v5

    const-string v6, "client"

    invoke-virtual {v5, v6, v4}, Lorg/json/JSONObject;->put(Ljava/lang/String;Ljava/lang/Object;)Lorg/json/JSONObject;

    move-result-object v4

    const-string v5, "build"

    const/16 v6, 0xad

    invoke-virtual {v4, v5, v6}, Lorg/json/JSONObject;->put(Ljava/lang/String;I)Lorg/json/JSONObject;

    move-result-object v4

    const-string v5, "mode"

    invoke-static {}, Lcom/zhenyaclient/host/NativeFeatures;->c()Ljava/lang/String;

    move-result-object v6

    invoke-virtual {v4, v5, v6}, Lorg/json/JSONObject;->put(Ljava/lang/String;Ljava/lang/Object;)Lorg/json/JSONObject;

    move-result-object v4

    const-string v5, "kind"

    if-eqz v2, :cond_14

    const-string v6, "anr"

    goto :goto_c

    :catch_2
    move-exception v0

    goto :goto_d

    :cond_14
    const-string v6, "crash"

    :goto_c
    invoke-virtual {v4, v5, v6}, Lorg/json/JSONObject;->put(Ljava/lang/String;Ljava/lang/Object;)Lorg/json/JSONObject;

    move-result-object v4

    const-string v5, "device"

    sget-object v6, Landroid/os/Build;->MANUFACTURER:Ljava/lang/String;

    sget-object v7, Landroid/os/Build;->MODEL:Ljava/lang/String;

    sget-object v9, Landroid/os/Build;->HARDWARE:Ljava/lang/String;

    new-instance v11, Ljava/lang/StringBuilder;

    invoke-direct {v11}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {v11, v6}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v6, " "

    invoke-virtual {v11, v6}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v11, v7}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v6, " / "

    invoke-virtual {v11, v6}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v11, v9}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v11}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v6

    invoke-virtual {v4, v5, v6}, Lorg/json/JSONObject;->put(Ljava/lang/String;Ljava/lang/Object;)Lorg/json/JSONObject;

    move-result-object v4

    const-string v5, "android"

    sget v6, Landroid/os/Build$VERSION;->SDK_INT:I

    invoke-virtual {v4, v5, v6}, Lorg/json/JSONObject;->put(Ljava/lang/String;I)Lorg/json/JSONObject;

    move-result-object v4

    const-string v5, "report"

    invoke-virtual {v4, v5, v8}, Lorg/json/JSONObject;->put(Ljava/lang/String;Ljava/lang/Object;)Lorg/json/JSONObject;

    invoke-virtual {v0}, Lorg/json/JSONObject;->toString()Ljava/lang/String;

    move-result-object v0

    sget-object v4, Ljava/nio/charset/StandardCharsets;->UTF_8:Ljava/nio/charset/Charset;

    invoke-virtual {v0, v4}, Ljava/lang/String;->getBytes(Ljava/nio/charset/Charset;)[B

    move-result-object v0

    invoke-static {v0}, Lcom/zhenyaclient/client/f;->c([B)Z

    move-result v4

    if-eqz v4, :cond_15

    const/4 v11, 0x0

    goto :goto_e

    :cond_15
    invoke-static {v10, v0}, Lcom/zhenyaclient/client/f;->d(Landroid/content/Context;[B)V
    :try_end_2
    .catch Ljava/lang/Exception; {:try_start_2 .. :try_end_2} :catch_2

    const/4 v11, 0x1

    goto :goto_e

    :goto_d
    const-string v4, "Crash report not built"

    invoke-static {v3, v4, v0}, Landroid/util/Log;->w(Ljava/lang/String;Ljava/lang/String;Ljava/lang/Throwable;)I

    :cond_16
    const/4 v11, -0x1

    :goto_e
    iget-object v0, v1, Lcom/zhenyaclient/client/ZhenyaFunctions;->e:Landroid/os/Handler;

    new-instance v3, Lcom/zhenyaclient/client/D;

    invoke-direct {v3, v1, v11, v2}, Lcom/zhenyaclient/client/D;-><init>(Lcom/zhenyaclient/client/ZhenyaFunctions;IZ)V

    invoke-virtual {v0, v3}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    :goto_f
    return-void

    :pswitch_1
    sget-object v1, Lcom/zhenyaclient/client/ZhenyaFunctions;->B0:Ljava/util/WeakHashMap;

    iget-object v0, v0, Lcom/zhenyaclient/client/A;->b:Lcom/zhenyaclient/client/ZhenyaFunctions;

    invoke-virtual {v0}, Lcom/zhenyaclient/client/ZhenyaFunctions;->i()V

    return-void

    :pswitch_2
    iget-object v0, v0, Lcom/zhenyaclient/client/A;->b:Lcom/zhenyaclient/client/ZhenyaFunctions;

    iget-object v1, v0, Lcom/zhenyaclient/client/ZhenyaFunctions;->a:Landroid/app/Activity;

    invoke-virtual {v0, v1}, Lcom/zhenyaclient/client/ZhenyaFunctions;->y(Landroid/app/Activity;)Ljava/lang/String;

    move-result-object v1

    iget-object v2, v0, Lcom/zhenyaclient/client/ZhenyaFunctions;->e:Landroid/os/Handler;

    new-instance v3, Lcom/zhenyaclient/client/y;

    const/4 v4, 0x0

    invoke-direct {v3, v0, v1, v4}, Lcom/zhenyaclient/client/y;-><init>(Lcom/zhenyaclient/client/ZhenyaFunctions;Ljava/lang/String;I)V

    invoke-virtual {v2, v3}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    return-void

    :pswitch_3
    iget-object v0, v0, Lcom/zhenyaclient/client/A;->b:Lcom/zhenyaclient/client/ZhenyaFunctions;

    iget-object v1, v0, Lcom/zhenyaclient/client/ZhenyaFunctions;->a:Landroid/app/Activity;

    invoke-virtual {v0, v1}, Lcom/zhenyaclient/client/ZhenyaFunctions;->y(Landroid/app/Activity;)Ljava/lang/String;

    move-result-object v2

    invoke-static {v1, v2}, Lcom/zhenyaclient/client/f;->f(Landroid/content/Context;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v1

    iget-object v2, v0, Lcom/zhenyaclient/client/ZhenyaFunctions;->e:Landroid/os/Handler;

    new-instance v3, Lcom/zhenyaclient/client/y;

    const/4 v4, 0x1

    invoke-direct {v3, v0, v1, v4}, Lcom/zhenyaclient/client/y;-><init>(Lcom/zhenyaclient/client/ZhenyaFunctions;Ljava/lang/String;I)V

    invoke-virtual {v2, v3}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    return-void

    :pswitch_4
    move v4, v11

    iget-object v0, v0, Lcom/zhenyaclient/client/A;->b:Lcom/zhenyaclient/client/ZhenyaFunctions;

    iget-object v1, v0, Lcom/zhenyaclient/client/ZhenyaFunctions;->d:Landroid/content/SharedPreferences;

    const-string v2, "vsync"

    invoke-interface {v1, v2, v4}, Landroid/content/SharedPreferences;->getBoolean(Ljava/lang/String;Z)Z

    move-result v1

    if-nez v1, :cond_17

    const-string v1, "Without VSync the phone heats up more, and after a while FPS can drop. We recommend playing with VSync on."

    const-string v2, "\u0411\u0435\u0437 \u0432\u0435\u0440\u0442\u0438\u043a\u0430\u043b\u044c\u043d\u043e\u0439 \u0441\u0438\u043d\u0445\u0440\u043e\u043d\u0438\u0437\u0430\u0446\u0438\u0438 \u0442\u0435\u043b\u0435\u0444\u043e\u043d \u0441\u0438\u043b\u044c\u043d\u0435\u0435 \u0433\u0440\u0435\u0435\u0442\u0441\u044f, \u0438 \u0447\u0435\u0440\u0435\u0437 \u043a\u0430\u043a\u043e\u0435-\u0442\u043e \u0432\u0440\u0435\u043c\u044f FPS \u043c\u043e\u0436\u0435\u0442 \u0443\u043f\u0430\u0441\u0442\u044c. \u0421\u043e\u0432\u0435\u0442\u0443\u0435\u043c \u0438\u0433\u0440\u0430\u0442\u044c \u0441 \u043d\u0435\u0439."

    invoke-static {v1, v2}, Lcom/zhenyaclient/client/ZhenyaFunctions;->g(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v5

    const/4 v12, 0x0

    const/4 v13, 0x0

    iget-object v3, v0, Lcom/zhenyaclient/client/ZhenyaFunctions;->a:Landroid/app/Activity;

    const/4 v4, 0x0

    const/4 v6, 0x1

    const-string v7, "OK"

    const/4 v8, 0x0

    const/4 v9, 0x0

    const/4 v10, 0x0

    const/4 v11, 0x0

    invoke-static/range {v3 .. v13}, Lcom/zhenyaclient/client/ZhenyaFunctions;->g0(Landroid/app/Activity;Ljava/lang/String;Ljava/lang/String;ZLjava/lang/String;Ljava/lang/Runnable;Ljava/lang/String;Lcom/zhenyaclient/client/Z0;Ljava/lang/String;Ljava/lang/Runnable;[Landroid/widget/TextView;)Landroid/app/Dialog;

    :cond_17
    return-void

    :pswitch_5
    sget-object v1, Lcom/zhenyaclient/client/ZhenyaFunctions;->B0:Ljava/util/WeakHashMap;

    iget-object v0, v0, Lcom/zhenyaclient/client/A;->b:Lcom/zhenyaclient/client/ZhenyaFunctions;

    invoke-virtual {v0}, Ljava/lang/Object;->getClass()Ljava/lang/Class;

    new-instance v1, Ljava/lang/Thread;

    new-instance v2, Lcom/zhenyaclient/client/A;

    const/16 v3, 0x17

    invoke-direct {v2, v0, v3}, Lcom/zhenyaclient/client/A;-><init>(Lcom/zhenyaclient/client/ZhenyaFunctions;I)V

    const-string v0, "client-diagnostics"

    invoke-direct {v1, v2, v0}, Ljava/lang/Thread;-><init>(Ljava/lang/Runnable;Ljava/lang/String;)V

    invoke-virtual {v1}, Ljava/lang/Thread;->start()V

    return-void

    :pswitch_6
    sget-object v1, Lcom/zhenyaclient/client/ZhenyaFunctions;->B0:Ljava/util/WeakHashMap;

    iget-object v0, v0, Lcom/zhenyaclient/client/A;->b:Lcom/zhenyaclient/client/ZhenyaFunctions;

    invoke-virtual {v0}, Ljava/lang/Object;->getClass()Ljava/lang/Class;

    new-instance v1, Ljava/lang/Thread;

    new-instance v3, Lcom/zhenyaclient/client/A;

    const/16 v4, 0x16

    invoke-direct {v3, v0, v4}, Lcom/zhenyaclient/client/A;-><init>(Lcom/zhenyaclient/client/ZhenyaFunctions;I)V

    invoke-direct {v1, v3, v2}, Ljava/lang/Thread;-><init>(Ljava/lang/Runnable;Ljava/lang/String;)V

    invoke-virtual {v1}, Ljava/lang/Thread;->start()V

    return-void

    :pswitch_7
    iget-object v0, v0, Lcom/zhenyaclient/client/A;->b:Lcom/zhenyaclient/client/ZhenyaFunctions;

    iget-object v1, v0, Lcom/zhenyaclient/client/ZhenyaFunctions;->a:Landroid/app/Activity;

    :try_start_3
    invoke-static {v1}, Lcom/zhenyaclient/client/c;->h(Landroid/content/Context;)Landroid/content/Context;

    move-result-object v0

    new-instance v2, Landroid/content/Intent;

    invoke-direct {v2}, Landroid/content/Intent;-><init>()V

    invoke-virtual {v0}, Landroid/content/Context;->getPackageName()Ljava/lang/String;

    move-result-object v0

    const-string v4, "com.zhenyaclient.client.ZhenyaImportActivity"

    invoke-virtual {v2, v0, v4}, Landroid/content/Intent;->setClassName(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    move-result-object v0

    const-string v2, "zhenya.pick"

    const/4 v4, 0x1

    invoke-virtual {v0, v2, v4}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Z)Landroid/content/Intent;

    move-result-object v0

    const/high16 v2, 0x10000000

    invoke-virtual {v0, v2}, Landroid/content/Intent;->addFlags(I)Landroid/content/Intent;

    move-result-object v0

    invoke-virtual {v1, v0}, Landroid/app/Activity;->startActivity(Landroid/content/Intent;)V
    :try_end_3
    .catch Ljava/lang/Exception; {:try_start_3 .. :try_end_3} :catch_3

    goto :goto_10

    :catch_3
    move-exception v0

    const-string v2, "Import picker unavailable"

    invoke-static {v3, v2, v0}, Landroid/util/Log;->w(Ljava/lang/String;Ljava/lang/String;Ljava/lang/Throwable;)I

    const-string v0, "Import is unavailable"

    const-string v2, "\u0418\u043c\u043f\u043e\u0440\u0442 \u043d\u0435\u0434\u043e\u0441\u0442\u0443\u043f\u0435\u043d"

    invoke-static {v0, v2}, Lcom/zhenyaclient/client/ZhenyaFunctions;->g(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    const/4 v2, 0x1

    invoke-static {v1, v0, v2}, Landroid/widget/Toast;->makeText(Landroid/content/Context;Ljava/lang/CharSequence;I)Landroid/widget/Toast;

    move-result-object v0

    invoke-virtual {v0}, Landroid/widget/Toast;->show()V

    :goto_10
    return-void

    :pswitch_8
    sget-object v1, Lcom/zhenyaclient/client/ZhenyaFunctions;->B0:Ljava/util/WeakHashMap;

    const-string v1, "zhenya.options.import"

    iget-object v0, v0, Lcom/zhenyaclient/client/A;->b:Lcom/zhenyaclient/client/ZhenyaFunctions;

    invoke-virtual {v0, v1}, Lcom/zhenyaclient/client/ZhenyaFunctions;->Q(Ljava/lang/String;)V

    return-void

    :pswitch_9
    sget-object v1, Lcom/zhenyaclient/client/ZhenyaFunctions;->B0:Ljava/util/WeakHashMap;

    const-string v1, "zhenya.options.export"

    iget-object v0, v0, Lcom/zhenyaclient/client/A;->b:Lcom/zhenyaclient/client/ZhenyaFunctions;

    invoke-virtual {v0, v1}, Lcom/zhenyaclient/client/ZhenyaFunctions;->Q(Ljava/lang/String;)V

    return-void

    :pswitch_a
    sget-object v1, Lcom/zhenyaclient/client/ZhenyaFunctions;->B0:Ljava/util/WeakHashMap;

    iget-object v0, v0, Lcom/zhenyaclient/client/A;->b:Lcom/zhenyaclient/client/ZhenyaFunctions;

    invoke-virtual {v0}, Ljava/lang/Object;->getClass()Ljava/lang/Class;

    const-string v1, "package:"

    sget v2, Landroid/os/Build$VERSION;->SDK_INT:I

    if-ge v2, v7, :cond_18

    goto :goto_12

    :cond_18
    invoke-static {}, Lcom/zhenyaclient/client/d;->i()Z

    move-result v2

    iget-object v0, v0, Lcom/zhenyaclient/client/ZhenyaFunctions;->a:Landroid/app/Activity;

    if-eqz v2, :cond_19

    const-string v1, "External storage access is enabled \u2014 select External in Settings \u2192 Profile"

    const-string v2, "\u0414\u043e\u0441\u0442\u0443\u043f \u0432\u043a\u043b\u044e\u0447\u0451\u043d \u2014 \u0432\u044b\u0431\u0435\u0440\u0438\u0442\u0435 External \u0432 \u041d\u0430\u0441\u0442\u0440\u043e\u0439\u043a\u0438 \u2192 \u041f\u0440\u043e\u0444\u0438\u043b\u044c"

    :goto_11
    invoke-static {v1, v2}, Lcom/zhenyaclient/client/ZhenyaFunctions;->g(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v1

    const/4 v2, 0x1

    invoke-static {v0, v1, v2}, Landroid/widget/Toast;->makeText(Landroid/content/Context;Ljava/lang/CharSequence;I)Landroid/widget/Toast;

    move-result-object v0

    invoke-virtual {v0}, Landroid/widget/Toast;->show()V

    goto :goto_12

    :cond_19
    :try_start_4
    new-instance v2, Landroid/content/Intent;

    const-string v3, "android.settings.MANAGE_APP_ALL_FILES_ACCESS_PERMISSION"

    invoke-virtual {v0}, Landroid/content/Context;->getPackageName()Ljava/lang/String;

    move-result-object v4

    new-instance v5, Ljava/lang/StringBuilder;

    invoke-direct {v5, v1}, Ljava/lang/StringBuilder;-><init>(Ljava/lang/String;)V

    invoke-virtual {v5, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v5}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-static {v1}, Landroid/net/Uri;->parse(Ljava/lang/String;)Landroid/net/Uri;

    move-result-object v1

    invoke-direct {v2, v3, v1}, Landroid/content/Intent;-><init>(Ljava/lang/String;Landroid/net/Uri;)V

    const/high16 v1, 0x10000000

    invoke-virtual {v2, v1}, Landroid/content/Intent;->addFlags(I)Landroid/content/Intent;

    move-result-object v2

    invoke-virtual {v0, v2}, Landroid/app/Activity;->startActivity(Landroid/content/Intent;)V
    :try_end_4
    .catchall {:try_start_4 .. :try_end_4} :catchall_0

    goto :goto_12

    :catchall_0
    :try_start_5
    new-instance v1, Landroid/content/Intent;

    const-string v2, "android.settings.MANAGE_ALL_FILES_ACCESS_PERMISSION"

    invoke-direct {v1, v2}, Landroid/content/Intent;-><init>(Ljava/lang/String;)V

    const/high16 v2, 0x10000000

    invoke-virtual {v1, v2}, Landroid/content/Intent;->addFlags(I)Landroid/content/Intent;

    move-result-object v1

    invoke-virtual {v0, v1}, Landroid/app/Activity;->startActivity(Landroid/content/Intent;)V
    :try_end_5
    .catchall {:try_start_5 .. :try_end_5} :catchall_1

    goto :goto_12

    :catchall_1
    const-string v1, "Cannot open storage settings on this phone"

    const-string v2, "\u041d\u0435 \u0443\u0434\u0430\u043b\u043e\u0441\u044c \u043e\u0442\u043a\u0440\u044b\u0442\u044c \u043d\u0430\u0441\u0442\u0440\u043e\u0439\u043a\u0438 \u0445\u0440\u0430\u043d\u0438\u043b\u0438\u0449\u0430"

    goto :goto_11

    :goto_12
    return-void

    :pswitch_b
    iget-object v0, v0, Lcom/zhenyaclient/client/A;->b:Lcom/zhenyaclient/client/ZhenyaFunctions;

    iget-object v0, v0, Lcom/zhenyaclient/client/ZhenyaFunctions;->l:Lcom/zhenyaclient/client/V0;

    invoke-virtual {v0}, Lcom/zhenyaclient/client/V0;->t()V

    return-void

    :pswitch_c
    sget-object v1, Lcom/zhenyaclient/client/ZhenyaFunctions;->B0:Ljava/util/WeakHashMap;

    iget-object v0, v0, Lcom/zhenyaclient/client/A;->b:Lcom/zhenyaclient/client/ZhenyaFunctions;

    invoke-virtual {v0}, Lcom/zhenyaclient/client/ZhenyaFunctions;->i()V

    invoke-virtual {v0}, Lcom/zhenyaclient/client/ZhenyaFunctions;->S()V

    return-void

    :pswitch_d
    sget-object v1, Lcom/zhenyaclient/client/ZhenyaFunctions;->B0:Ljava/util/WeakHashMap;

    iget-object v0, v0, Lcom/zhenyaclient/client/A;->b:Lcom/zhenyaclient/client/ZhenyaFunctions;

    invoke-virtual {v0}, Ljava/lang/Object;->getClass()Ljava/lang/Class;

    new-instance v1, Landroid/app/Dialog;

    iget-object v2, v0, Lcom/zhenyaclient/client/ZhenyaFunctions;->a:Landroid/app/Activity;

    const v3, 0x103022e

    invoke-direct {v1, v2, v3}, Landroid/app/Dialog;-><init>(Landroid/content/Context;I)V

    new-instance v9, Landroid/widget/LinearLayout;

    invoke-direct {v9, v2}, Landroid/widget/LinearLayout;-><init>(Landroid/content/Context;)V

    const/4 v2, 0x1

    invoke-virtual {v9, v2}, Landroid/widget/LinearLayout;->setOrientation(I)V

    const/16 v2, 0x10

    invoke-virtual {v0, v2}, Lcom/zhenyaclient/client/ZhenyaFunctions;->z(I)I

    move-result v3

    const/16 v4, 0x8

    invoke-virtual {v0, v4}, Lcom/zhenyaclient/client/ZhenyaFunctions;->z(I)I

    move-result v5

    invoke-virtual {v0, v2}, Lcom/zhenyaclient/client/ZhenyaFunctions;->z(I)I

    move-result v4

    const/16 v6, 0xc

    invoke-virtual {v0, v6}, Lcom/zhenyaclient/client/ZhenyaFunctions;->z(I)I

    move-result v7

    invoke-virtual {v9, v3, v5, v4, v7}, Landroid/view/View;->setPadding(IIII)V

    const v3, -0xdee3d0

    const v4, -0xbbc69a

    invoke-virtual {v0, v3, v4, v6}, Lcom/zhenyaclient/client/ZhenyaFunctions;->k(III)Landroid/graphics/drawable/GradientDrawable;

    move-result-object v3

    invoke-virtual {v9, v3}, Landroid/view/View;->setBackground(Landroid/graphics/drawable/Drawable;)V

    const-string v3, "Inventory appearance"

    const-string v4, "\u0412\u043d\u0435\u0448\u043d\u0438\u0439 \u0432\u0438\u0434 \u0438\u043d\u0432\u0435\u043d\u0442\u0430\u0440\u044f"

    invoke-static {v3, v4}, Lcom/zhenyaclient/client/ZhenyaFunctions;->g(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v3

    const/16 v4, 0x12

    invoke-virtual {v0, v3, v4}, Lcom/zhenyaclient/client/ZhenyaFunctions;->l0(Ljava/lang/String;I)Landroid/widget/TextView;

    move-result-object v3

    invoke-virtual {v3, v2}, Landroid/widget/TextView;->setGravity(I)V

    new-instance v2, Landroid/widget/LinearLayout$LayoutParams;

    const/16 v4, 0x24

    invoke-virtual {v0, v4}, Lcom/zhenyaclient/client/ZhenyaFunctions;->z(I)I

    move-result v4

    const/4 v5, -0x1

    invoke-direct {v2, v5, v4}, Landroid/widget/LinearLayout$LayoutParams;-><init>(II)V

    invoke-virtual {v9, v3, v2}, Landroid/view/ViewGroup;->addView(Landroid/view/View;Landroid/view/ViewGroup$LayoutParams;)V

    const-string v2, "Size"

    const-string v3, "\u0420\u0430\u0437\u043c\u0435\u0440"

    invoke-static {v2, v3}, Lcom/zhenyaclient/client/ZhenyaFunctions;->g(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v4

    new-instance v8, Lcom/zhenyaclient/client/A;

    const/16 v2, 0x18

    invoke-direct {v8, v0, v2}, Lcom/zhenyaclient/client/A;-><init>(Lcom/zhenyaclient/client/ZhenyaFunctions;I)V

    const-string v5, "inventoryScale"

    const/16 v6, 0x3c

    const/16 v7, 0x8c

    move-object v2, v0

    move-object v3, v9

    invoke-virtual/range {v2 .. v8}, Lcom/zhenyaclient/client/ZhenyaFunctions;->R(Landroid/widget/LinearLayout;Ljava/lang/String;Ljava/lang/String;IILjava/lang/Runnable;)V

    const-string v2, "Panel opacity"

    const-string v3, "\u041d\u0435\u043f\u0440\u043e\u0437\u0440\u0430\u0447\u043d\u043e\u0441\u0442\u044c \u043f\u0430\u043d\u0435\u043b\u0438"

    invoke-static {v2, v3}, Lcom/zhenyaclient/client/ZhenyaFunctions;->g(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v4

    new-instance v8, Lcom/zhenyaclient/client/A;

    const/16 v2, 0x18

    invoke-direct {v8, v0, v2}, Lcom/zhenyaclient/client/A;-><init>(Lcom/zhenyaclient/client/ZhenyaFunctions;I)V

    const-string v5, "inventoryOpacity"

    const/4 v6, 0x0

    const/16 v7, 0x64

    move-object v2, v0

    move-object v3, v9

    invoke-virtual/range {v2 .. v8}, Lcom/zhenyaclient/client/ZhenyaFunctions;->R(Landroid/widget/LinearLayout;Ljava/lang/String;Ljava/lang/String;IILjava/lang/Runnable;)V

    const-string v2, "Keep world bright"

    const-string v3, "\u041d\u0435 \u0437\u0430\u0442\u0435\u043c\u043d\u044f\u0442\u044c \u043c\u0438\u0440"

    invoke-static {v2, v3}, Lcom/zhenyaclient/client/ZhenyaFunctions;->g(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v4

    const/4 v7, 0x0

    const/4 v8, 0x0

    const/4 v5, 0x0

    const-string v6, "inventoryNoDim"

    move-object v2, v0

    move-object v3, v9

    invoke-virtual/range {v2 .. v8}, Lcom/zhenyaclient/client/ZhenyaFunctions;->m0(Landroid/widget/LinearLayout;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;ZI)Lcom/zhenyaclient/client/O0;

    const-string v2, "Done"

    const-string v3, "\u0413\u043e\u0442\u043e\u0432\u043e"

    invoke-static {v2, v3}, Lcom/zhenyaclient/client/ZhenyaFunctions;->g(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v2

    new-instance v3, Lcom/zhenyaclient/client/r0;

    const/4 v4, 0x0

    invoke-direct {v3, v1, v4}, Lcom/zhenyaclient/client/r0;-><init>(Ljava/lang/Object;I)V

    invoke-virtual {v0, v2}, Lcom/zhenyaclient/client/ZhenyaFunctions;->o(Ljava/lang/String;)Landroid/widget/Button;

    move-result-object v2

    const/high16 v5, 0x41580000    # 13.5f

    invoke-virtual {v2, v5}, Landroid/widget/TextView;->setTextSize(F)V

    const v5, -0xb4c090

    const v6, -0xd4dac0

    const/16 v7, 0x8

    invoke-virtual {v0, v6, v5, v7}, Lcom/zhenyaclient/client/ZhenyaFunctions;->k(III)Landroid/graphics/drawable/GradientDrawable;

    move-result-object v5

    invoke-virtual {v2, v5}, Landroid/view/View;->setBackground(Landroid/graphics/drawable/Drawable;)V

    new-instance v5, Lcom/zhenyaclient/client/F;

    invoke-direct {v5, v3, v4}, Lcom/zhenyaclient/client/F;-><init>(Ljava/lang/Runnable;I)V

    invoke-virtual {v2, v5}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    new-instance v3, Landroid/widget/LinearLayout$LayoutParams;

    const/16 v4, 0x26

    invoke-virtual {v0, v4}, Lcom/zhenyaclient/client/ZhenyaFunctions;->z(I)I

    move-result v4

    const/4 v5, -0x1

    invoke-direct {v3, v5, v4}, Landroid/widget/LinearLayout$LayoutParams;-><init>(II)V

    invoke-virtual {v0, v13}, Lcom/zhenyaclient/client/ZhenyaFunctions;->z(I)I

    move-result v4

    iput v4, v3, Landroid/widget/LinearLayout$LayoutParams;->topMargin:I

    invoke-virtual {v0, v15}, Lcom/zhenyaclient/client/ZhenyaFunctions;->z(I)I

    move-result v4

    iput v4, v3, Landroid/widget/LinearLayout$LayoutParams;->bottomMargin:I

    invoke-virtual {v9, v2, v3}, Landroid/view/ViewGroup;->addView(Landroid/view/View;Landroid/view/ViewGroup$LayoutParams;)V

    invoke-virtual {v1, v9}, Landroid/app/Dialog;->setContentView(Landroid/view/View;)V

    invoke-virtual {v1}, Landroid/app/Dialog;->show()V

    invoke-virtual {v1}, Landroid/app/Dialog;->getWindow()Landroid/view/Window;

    move-result-object v1

    if-eqz v1, :cond_1a

    const v2, 0x106000d

    invoke-virtual {v1, v2}, Landroid/view/Window;->setBackgroundDrawableResource(I)V

    const/16 v2, 0x186

    invoke-virtual {v0, v2}, Lcom/zhenyaclient/client/ZhenyaFunctions;->z(I)I

    move-result v2

    iget-object v3, v0, Lcom/zhenyaclient/client/ZhenyaFunctions;->b:Landroid/widget/FrameLayout;

    invoke-virtual {v3}, Landroid/view/View;->getWidth()I

    move-result v3

    const/16 v4, 0x18

    invoke-virtual {v0, v4}, Lcom/zhenyaclient/client/ZhenyaFunctions;->z(I)I

    move-result v0

    sub-int/2addr v3, v0

    invoke-static {v2, v3}, Ljava/lang/Math;->min(II)I

    move-result v0

    const/4 v2, -0x2

    invoke-virtual {v1, v0, v2}, Landroid/view/Window;->setLayout(II)V

    :cond_1a
    return-void

    :pswitch_e
    iget-object v0, v0, Lcom/zhenyaclient/client/A;->b:Lcom/zhenyaclient/client/ZhenyaFunctions;

    iget-object v1, v0, Lcom/zhenyaclient/client/ZhenyaFunctions;->d:Landroid/content/SharedPreferences;

    invoke-interface {v1, v9}, Landroid/content/SharedPreferences;->contains(Ljava/lang/String;)Z

    move-result v2

    const-string v3, "notesShown"

    if-nez v2, :cond_1c

    invoke-interface {v1, v3}, Landroid/content/SharedPreferences;->contains(Ljava/lang/String;)Z

    move-result v2

    if-nez v2, :cond_1b

    invoke-interface {v1}, Landroid/content/SharedPreferences;->edit()Landroid/content/SharedPreferences$Editor;

    move-result-object v1

    invoke-interface {v1, v3, v4}, Landroid/content/SharedPreferences$Editor;->putString(Ljava/lang/String;Ljava/lang/String;)Landroid/content/SharedPreferences$Editor;

    move-result-object v1

    invoke-interface {v1}, Landroid/content/SharedPreferences$Editor;->apply()V

    :cond_1b
    invoke-virtual {v0}, Lcom/zhenyaclient/client/ZhenyaFunctions;->t()V

    goto :goto_13

    :cond_1c
    invoke-interface {v1, v3, v8}, Landroid/content/SharedPreferences;->getString(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v4, v2}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v2

    if-eqz v2, :cond_1d

    goto :goto_13

    :cond_1d
    invoke-interface {v1}, Landroid/content/SharedPreferences;->edit()Landroid/content/SharedPreferences$Editor;

    move-result-object v1

    invoke-interface {v1, v3, v4}, Landroid/content/SharedPreferences$Editor;->putString(Ljava/lang/String;Ljava/lang/String;)Landroid/content/SharedPreferences$Editor;

    move-result-object v1

    invoke-interface {v1}, Landroid/content/SharedPreferences$Editor;->apply()V

    invoke-virtual {v0}, Lcom/zhenyaclient/client/ZhenyaFunctions;->P()V

    :goto_13
    return-void

    :pswitch_f
    iget-object v0, v0, Lcom/zhenyaclient/client/A;->b:Lcom/zhenyaclient/client/ZhenyaFunctions;

    invoke-static {v0}, Lcom/zhenyaclient/client/ZhenyaFunctions;->d(Lcom/zhenyaclient/client/ZhenyaFunctions;)V

    return-void

    :pswitch_10
    iget-object v0, v0, Lcom/zhenyaclient/client/A;->b:Lcom/zhenyaclient/client/ZhenyaFunctions;

    invoke-static {v0}, Lcom/zhenyaclient/client/ZhenyaFunctions;->a(Lcom/zhenyaclient/client/ZhenyaFunctions;)V

    return-void

    :pswitch_11
    sget-object v1, Lcom/zhenyaclient/client/ZhenyaFunctions;->B0:Ljava/util/WeakHashMap;

    iget-object v0, v0, Lcom/zhenyaclient/client/A;->b:Lcom/zhenyaclient/client/ZhenyaFunctions;

    invoke-virtual {v0}, Lcom/zhenyaclient/client/ZhenyaFunctions;->S()V

    return-void

    :pswitch_12
    iget-object v0, v0, Lcom/zhenyaclient/client/A;->b:Lcom/zhenyaclient/client/ZhenyaFunctions;

    iget-object v0, v0, Lcom/zhenyaclient/client/ZhenyaFunctions;->a:Landroid/app/Activity;

    :try_start_6
    invoke-virtual {v0}, Landroid/app/Activity;->isFinishing()Z

    move-result v1

    if-nez v1, :cond_1e

    invoke-virtual {v0}, Landroid/app/Activity;->finishAffinity()V
    :try_end_6
    .catchall {:try_start_6 .. :try_end_6} :catchall_2

    :catchall_2
    :cond_1e
    return-void

    :pswitch_13
    iget-object v0, v0, Lcom/zhenyaclient/client/A;->b:Lcom/zhenyaclient/client/ZhenyaFunctions;

    iget-object v1, v0, Lcom/zhenyaclient/client/ZhenyaFunctions;->a:Landroid/app/Activity;

    invoke-virtual {v0, v1}, Lcom/zhenyaclient/client/ZhenyaFunctions;->y(Landroid/app/Activity;)Ljava/lang/String;

    move-result-object v2

    invoke-static {v1, v2}, Lcom/zhenyaclient/client/f;->f(Landroid/content/Context;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v1

    iget-object v2, v0, Lcom/zhenyaclient/client/ZhenyaFunctions;->e:Landroid/os/Handler;

    new-instance v3, Lcom/zhenyaclient/client/y;

    const/4 v4, 0x1

    invoke-direct {v3, v0, v1, v4}, Lcom/zhenyaclient/client/y;-><init>(Lcom/zhenyaclient/client/ZhenyaFunctions;Ljava/lang/String;I)V

    invoke-virtual {v2, v3}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    return-void

    :pswitch_14
    sget-object v1, Lcom/zhenyaclient/client/ZhenyaFunctions;->B0:Ljava/util/WeakHashMap;

    iget-object v0, v0, Lcom/zhenyaclient/client/A;->b:Lcom/zhenyaclient/client/ZhenyaFunctions;

    invoke-virtual {v0}, Ljava/lang/Object;->getClass()Ljava/lang/Class;

    new-instance v1, Ljava/lang/Thread;

    new-instance v3, Lcom/zhenyaclient/client/A;

    const/4 v6, 0x6

    invoke-direct {v3, v0, v6}, Lcom/zhenyaclient/client/A;-><init>(Lcom/zhenyaclient/client/ZhenyaFunctions;I)V

    invoke-direct {v1, v3, v2}, Ljava/lang/Thread;-><init>(Ljava/lang/Runnable;Ljava/lang/String;)V

    invoke-virtual {v1}, Ljava/lang/Thread;->start()V

    return-void

    :pswitch_15
    iget-object v0, v0, Lcom/zhenyaclient/client/A;->b:Lcom/zhenyaclient/client/ZhenyaFunctions;

    iget-object v1, v0, Lcom/zhenyaclient/client/ZhenyaFunctions;->e:Landroid/os/Handler;

    new-instance v2, Lcom/zhenyaclient/client/A;

    const/4 v3, 0x0

    invoke-direct {v2, v0, v3}, Lcom/zhenyaclient/client/A;-><init>(Lcom/zhenyaclient/client/ZhenyaFunctions;I)V

    invoke-virtual {v1, v2}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    return-void

    :pswitch_16
    move v3, v10

    move v4, v11

    const/4 v5, -0x1

    const/4 v6, 0x6

    const/16 v7, 0x8

    iget-object v0, v0, Lcom/zhenyaclient/client/A;->b:Lcom/zhenyaclient/client/ZhenyaFunctions;

    iget-object v1, v0, Lcom/zhenyaclient/client/ZhenyaFunctions;->d:Landroid/content/SharedPreferences;

    const-string v2, "xperia120Root"

    invoke-interface {v1, v2, v3}, Landroid/content/SharedPreferences;->getBoolean(Ljava/lang/String;Z)Z

    move-result v1

    if-nez v1, :cond_1f

    const-string v1, "CPU profile is off"

    const-string v2, "\u041f\u0440\u043e\u0444\u0438\u043b\u044c CPU \u0432\u044b\u043a\u043b\u044e\u0447\u0435\u043d"

    invoke-static {v1, v2}, Lcom/zhenyaclient/client/ZhenyaFunctions;->g(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v1

    :goto_14
    move-object v4, v1

    goto/16 :goto_17

    :cond_1f
    iget-object v1, v0, Lcom/zhenyaclient/client/ZhenyaFunctions;->m:Lcom/zhenyaclient/client/e1;

    iget-object v1, v1, Lcom/zhenyaclient/client/e1;->f:Ljava/lang/String;

    invoke-virtual {v1}, Ljava/lang/Object;->getClass()Ljava/lang/Class;

    invoke-virtual {v1}, Ljava/lang/String;->hashCode()I

    move-result v2

    sparse-switch v2, :sswitch_data_0

    goto/16 :goto_15

    :sswitch_0
    const-string v2, "STARTING"

    invoke-virtual {v1, v2}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v1

    if-nez v1, :cond_20

    goto/16 :goto_15

    :cond_20
    const/16 v5, 0x9

    goto/16 :goto_15

    :sswitch_1
    const-string v2, "RESTORED"

    invoke-virtual {v1, v2}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v1

    if-nez v1, :cond_21

    goto/16 :goto_15

    :cond_21
    move v5, v7

    goto/16 :goto_15

    :sswitch_2
    const-string v2, "CONFLICT"

    invoke-virtual {v1, v2}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v1

    if-nez v1, :cond_22

    goto :goto_15

    :cond_22
    const/4 v5, 0x7

    goto :goto_15

    :sswitch_3
    const-string v2, "SLOW"

    invoke-virtual {v1, v2}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v1

    if-nez v1, :cond_23

    goto :goto_15

    :cond_23
    move v5, v6

    goto :goto_15

    :sswitch_4
    const-string v2, "IDLE"

    invoke-virtual {v1, v2}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v1

    if-nez v1, :cond_24

    goto :goto_15

    :cond_24
    const/4 v5, 0x5

    goto :goto_15

    :sswitch_5
    const-string v2, "BUSY"

    invoke-virtual {v1, v2}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v1

    if-nez v1, :cond_25

    goto :goto_15

    :cond_25
    move v5, v13

    goto :goto_15

    :sswitch_6
    const-string v2, "APPLIED"

    invoke-virtual {v1, v2}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v1

    if-nez v1, :cond_26

    goto :goto_15

    :cond_26
    const/4 v5, 0x3

    goto :goto_15

    :sswitch_7
    const-string v2, "RESTORE_FAILED"

    invoke-virtual {v1, v2}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v1

    if-nez v1, :cond_27

    goto :goto_15

    :cond_27
    move v5, v15

    goto :goto_15

    :sswitch_8
    const-string v2, "NO_ROOT"

    invoke-virtual {v1, v2}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v1

    if-nez v1, :cond_28

    goto :goto_15

    :cond_28
    move v5, v4

    goto :goto_15

    :sswitch_9
    const-string v2, "UNSUPPORTED"

    invoke-virtual {v1, v2}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v1

    if-nez v1, :cond_29

    goto :goto_15

    :cond_29
    move v5, v3

    :goto_15
    packed-switch v5, :pswitch_data_1

    const-string v1, "Waiting for a world at 120 Hz with VSync"

    const-string v2, "\u041e\u0436\u0438\u0434\u0430\u0435\u043c \u0432\u0445\u043e\u0434\u0430 \u0432 \u043c\u0438\u0440 \u043f\u0440\u0438 120 \u0413\u0446 \u0441 VSync"

    :goto_16
    invoke-static {v1, v2}, Lcom/zhenyaclient/client/ZhenyaFunctions;->g(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v1

    goto/16 :goto_14

    :pswitch_17
    const-string v1, "Requesting root access"

    const-string v2, "\u0417\u0430\u043f\u0440\u0430\u0448\u0438\u0432\u0430\u0435\u043c \u0434\u043e\u0441\u0442\u0443\u043f root"

    goto :goto_16

    :pswitch_18
    const-string v1, "Stock CPU settings restored"

    const-string v2, "\u0418\u0441\u0445\u043e\u0434\u043d\u044b\u0435 \u043d\u0430\u0441\u0442\u0440\u043e\u0439\u043a\u0438 CPU \u0432\u043e\u0441\u0441\u0442\u0430\u043d\u043e\u0432\u043b\u0435\u043d\u044b"

    goto :goto_16

    :pswitch_19
    const-string v1, "Android changed CPU settings"

    const-string v2, "Android \u0438\u0437\u043c\u0435\u043d\u0438\u043b \u043d\u0430\u0441\u0442\u0440\u043e\u0439\u043a\u0438 CPU"

    goto :goto_16

    :pswitch_1a
    const-string v1, "Stock settings restored after a frame-rate drop"

    const-string v2, "\u0412\u043e\u0437\u0432\u0440\u0430\u0442 \u043a \u0438\u0441\u0445\u043e\u0434\u043d\u044b\u043c \u043d\u0430\u0441\u0442\u0440\u043e\u0439\u043a\u0430\u043c \u043f\u043e\u0441\u043b\u0435 \u043f\u0430\u0434\u0435\u043d\u0438\u044f FPS"

    goto :goto_16

    :pswitch_1b
    const-string v1, "Waiting for the system to raise CPU frequency floors"

    const-string v2, "\u041e\u0436\u0438\u0434\u0430\u0435\u043c, \u043f\u043e\u043a\u0430 \u0441\u0438\u0441\u0442\u0435\u043c\u0430 \u043f\u043e\u0432\u044b\u0441\u0438\u0442 \u043c\u0438\u043d\u0438\u043c\u0430\u043b\u044c\u043d\u044b\u0435 \u0447\u0430\u0441\u0442\u043e\u0442\u044b CPU"

    goto :goto_16

    :pswitch_1c
    const-string v1, "A CPU tuning session is closing"

    const-string v2, "\u041f\u0440\u0435\u0434\u044b\u0434\u0443\u0449\u0430\u044f \u043d\u0430\u0441\u0442\u0440\u043e\u0439\u043a\u0430 CPU \u0435\u0449\u0451 \u0437\u0430\u0432\u0435\u0440\u0448\u0430\u0435\u0442\u0441\u044f"

    goto :goto_16

    :pswitch_1d
    const-string v1, "CPU frequency floors lowered"

    const-string v2, "\u041c\u0438\u043d\u0438\u043c\u0430\u043b\u044c\u043d\u044b\u0435 \u0447\u0430\u0441\u0442\u043e\u0442\u044b CPU \u0441\u043d\u0438\u0436\u0435\u043d\u044b"

    goto :goto_16

    :pswitch_1e
    const-string v1, "CPU settings restoration could not be verified"

    const-string v2, "\u041d\u0435 \u0443\u0434\u0430\u043b\u043e\u0441\u044c \u043f\u0440\u043e\u0432\u0435\u0440\u0438\u0442\u044c \u0432\u043e\u0437\u0432\u0440\u0430\u0442 \u043d\u0430\u0441\u0442\u0440\u043e\u0435\u043a CPU"

    goto :goto_16

    :pswitch_1f
    const-string v1, "Root access is unavailable"

    const-string v2, "\u0414\u043e\u0441\u0442\u0443\u043f root \u043d\u0435\u0434\u043e\u0441\u0442\u0443\u043f\u0435\u043d"

    goto :goto_16

    :pswitch_20
    const-string v1, "This firmware does not support the profile"

    const-string v2, "\u041f\u0440\u043e\u0444\u0438\u043b\u044c \u043d\u0435\u0434\u043e\u0441\u0442\u0443\u043f\u0435\u043d \u043d\u0430 \u044d\u0442\u043e\u0439 \u043f\u0440\u043e\u0448\u0438\u0432\u043a\u0435"

    goto :goto_16

    :goto_17
    iget-object v2, v0, Lcom/zhenyaclient/client/ZhenyaFunctions;->a:Landroid/app/Activity;

    const/4 v11, 0x0

    const/4 v12, 0x0

    const/4 v3, 0x0

    const/4 v5, 0x1

    const-string v6, "OK"

    const/4 v7, 0x0

    const/4 v8, 0x0

    const/4 v9, 0x0

    const/4 v10, 0x0

    invoke-static/range {v2 .. v12}, Lcom/zhenyaclient/client/ZhenyaFunctions;->g0(Landroid/app/Activity;Ljava/lang/String;Ljava/lang/String;ZLjava/lang/String;Ljava/lang/Runnable;Ljava/lang/String;Lcom/zhenyaclient/client/Z0;Ljava/lang/String;Ljava/lang/Runnable;[Landroid/widget/TextView;)Landroid/app/Dialog;

    return-void

    :pswitch_21
    sget-object v1, Lcom/zhenyaclient/client/ZhenyaFunctions;->B0:Ljava/util/WeakHashMap;

    iget-object v0, v0, Lcom/zhenyaclient/client/A;->b:Lcom/zhenyaclient/client/ZhenyaFunctions;

    invoke-virtual {v0}, Lcom/zhenyaclient/client/ZhenyaFunctions;->P()V

    return-void

    :pswitch_22
    sget-object v1, Lcom/zhenyaclient/client/ZhenyaFunctions;->B0:Ljava/util/WeakHashMap;

    iget-object v0, v0, Lcom/zhenyaclient/client/A;->b:Lcom/zhenyaclient/client/ZhenyaFunctions;

    invoke-virtual {v0}, Lcom/zhenyaclient/client/ZhenyaFunctions;->t()V

    return-void

    :pswitch_23
    sget-object v1, Lcom/zhenyaclient/client/ZhenyaFunctions;->B0:Ljava/util/WeakHashMap;

    iget-object v0, v0, Lcom/zhenyaclient/client/A;->b:Lcom/zhenyaclient/client/ZhenyaFunctions;

    invoke-virtual {v0}, Lcom/zhenyaclient/client/ZhenyaFunctions;->j0()V

    return-void

    nop

    :pswitch_data_0
    .packed-switch 0x0
        :pswitch_23
        :pswitch_22
        :pswitch_21
        :pswitch_16
        :pswitch_15
        :pswitch_14
        :pswitch_13
        :pswitch_12
        :pswitch_11
        :pswitch_10
        :pswitch_f
        :pswitch_e
        :pswitch_d
        :pswitch_c
        :pswitch_b
        :pswitch_a
        :pswitch_9
        :pswitch_8
        :pswitch_7
        :pswitch_6
        :pswitch_5
        :pswitch_4
        :pswitch_3
        :pswitch_2
        :pswitch_1
        :pswitch_0
    .end packed-switch

    :sswitch_data_0
    .sparse-switch
        -0x7cc649eb -> :sswitch_9
        -0x55a9e760 -> :sswitch_8
        -0x72150d2 -> :sswitch_7
        -0x47c43a3 -> :sswitch_6
        0x1f49f9 -> :sswitch_5
        0x2237d4 -> :sswitch_4
        0x26e201 -> :sswitch_3
        0xc131bd2 -> :sswitch_2
        0x1a956f96 -> :sswitch_1
        0x7d22d040 -> :sswitch_0
    .end sparse-switch

    :pswitch_data_1
    .packed-switch 0x0
        :pswitch_20
        :pswitch_1f
        :pswitch_1e
        :pswitch_1d
        :pswitch_1c
        :pswitch_1b
        :pswitch_1a
        :pswitch_19
        :pswitch_18
        :pswitch_17
    .end packed-switch
.end method
