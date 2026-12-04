.class public final Lcom/zhenyaclient/client/d1;
.super Ljava/lang/Thread;
.source "SourceFile"


# instance fields
.field public volatile a:Z

.field public volatile b:J

.field public c:Z

.field public final synthetic d:Lcom/zhenyaclient/client/e1;


# direct methods
.method public constructor <init>(Lcom/zhenyaclient/client/e1;J)V
    .locals 0

    iput-object p1, p0, Lcom/zhenyaclient/client/d1;->d:Lcom/zhenyaclient/client/e1;

    const-string p1, "zhenya-xperia-cpu"

    invoke-direct {p0, p1}, Ljava/lang/Thread;-><init>(Ljava/lang/String;)V

    const/4 p1, 0x1

    iput-boolean p1, p0, Lcom/zhenyaclient/client/d1;->a:Z

    iput-wide p2, p0, Lcom/zhenyaclient/client/d1;->b:J

    invoke-virtual {p0, p1}, Ljava/lang/Thread;->setDaemon(Z)V

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 20

    move-object/from16 v1, p0

    const-string v3, "RESTORED"

    const-string v5, "CONFLICT"

    const-string v7, "READY"

    const-string v9, "IDLE"

    const-string v11, "BUSY"

    const-string v13, "APPLIED"

    const-string v14, "RESTORE_FAILED"

    const-string v15, "UNSUPPORTED"

    const/4 v4, -0x1

    const-string v8, "STARTING"

    const-string v10, "NO_ROOT"

    const/16 v0, 0xa

    invoke-static {v0}, Landroid/os/Process;->setThreadPriority(I)V

    :try_start_0
    iget-object v0, v1, Lcom/zhenyaclient/client/d1;->d:Lcom/zhenyaclient/client/e1;

    iget-object v0, v0, Lcom/zhenyaclient/client/e1;->a:Landroid/content/Context;

    invoke-virtual {v0}, Landroid/content/Context;->getAssets()Landroid/content/res/AssetManager;

    move-result-object v0

    const-string v12, "performance/xperia-5iii.sh"

    invoke-virtual {v0, v12}, Landroid/content/res/AssetManager;->open(Ljava/lang/String;)Ljava/io/InputStream;

    move-result-object v12
    :try_end_0
    .catch Ljava/lang/InterruptedException; {:try_start_0 .. :try_end_0} :catch_4
    .catch Ljava/io/IOException; {:try_start_0 .. :try_end_0} :catch_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_1

    :try_start_1
    new-instance v0, Ljava/io/ByteArrayOutputStream;

    invoke-direct {v0}, Ljava/io/ByteArrayOutputStream;-><init>()V

    const/16 v2, 0x1000

    new-array v2, v2, [B

    :goto_0
    invoke-virtual {v12, v2}, Ljava/io/InputStream;->read([B)I

    move-result v6
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_d

    if-eq v6, v4, :cond_0

    const/4 v4, 0x0

    :try_start_2
    invoke-virtual {v0, v2, v4, v6}, Ljava/io/ByteArrayOutputStream;->write([BII)V
    :try_end_2
    .catchall {:try_start_2 .. :try_end_2} :catchall_0

    const/4 v4, -0x1

    goto :goto_0

    :catchall_0
    move-exception v0

    move-object v3, v0

    move-object v2, v10

    move-object/from16 v16, v12

    goto/16 :goto_1a

    :cond_0
    :try_start_3
    new-instance v2, Ljava/lang/String;

    invoke-virtual {v0}, Ljava/io/ByteArrayOutputStream;->toByteArray()[B

    move-result-object v0

    sget-object v4, Ljava/nio/charset/StandardCharsets;->UTF_8:Ljava/nio/charset/Charset;

    invoke-direct {v2, v0, v4}, Ljava/lang/String;-><init>([BLjava/nio/charset/Charset;)V

    const/4 v4, 0x1

    invoke-static {v2, v4}, Lcom/zhenyaclient/client/l;->i(Ljava/lang/String;Z)Ljava/lang/Process;

    move-result-object v2
    :try_end_3
    .catchall {:try_start_3 .. :try_end_3} :catchall_d

    if-nez v2, :cond_1

    :try_start_4
    iget-object v0, v1, Lcom/zhenyaclient/client/d1;->d:Lcom/zhenyaclient/client/e1;

    invoke-virtual {v0, v10}, Lcom/zhenyaclient/client/e1;->a(Ljava/lang/String;)V
    :try_end_4
    .catchall {:try_start_4 .. :try_end_4} :catchall_0

    :try_start_5
    invoke-virtual {v12}, Ljava/io/InputStream;->close()V
    :try_end_5
    .catch Ljava/lang/InterruptedException; {:try_start_5 .. :try_end_5} :catch_4
    .catch Ljava/io/IOException; {:try_start_5 .. :try_end_5} :catch_0
    .catchall {:try_start_5 .. :try_end_5} :catchall_1

    const/4 v2, 0x0

    iput-boolean v2, v1, Lcom/zhenyaclient/client/d1;->a:Z

    return-void

    :catchall_1
    move-exception v0

    const/4 v2, 0x0

    goto/16 :goto_1d

    :catch_0
    move-object v2, v10

    goto/16 :goto_1c

    :cond_1
    :try_start_6
    iget-object v0, v1, Lcom/zhenyaclient/client/d1;->d:Lcom/zhenyaclient/client/e1;

    invoke-virtual {v0, v8}, Lcom/zhenyaclient/client/e1;->a(Ljava/lang/String;)V

    new-instance v4, Ljava/io/BufferedReader;

    new-instance v0, Ljava/io/InputStreamReader;

    invoke-virtual {v2}, Ljava/lang/Process;->getInputStream()Ljava/io/InputStream;

    move-result-object v6
    :try_end_6
    .catchall {:try_start_6 .. :try_end_6} :catchall_d

    move-object/from16 v16, v12

    :try_start_7
    sget-object v12, Ljava/nio/charset/StandardCharsets;->US_ASCII:Ljava/nio/charset/Charset;

    invoke-direct {v0, v6, v12}, Ljava/io/InputStreamReader;-><init>(Ljava/io/InputStream;Ljava/nio/charset/Charset;)V

    invoke-direct {v4, v0}, Ljava/io/BufferedReader;-><init>(Ljava/io/Reader;)V
    :try_end_7
    .catchall {:try_start_7 .. :try_end_7} :catchall_c

    :try_start_8
    invoke-virtual {v2}, Ljava/lang/Process;->getOutputStream()Ljava/io/OutputStream;

    move-result-object v6
    :try_end_8
    .catch Ljava/lang/InterruptedException; {:try_start_8 .. :try_end_8} :catch_1
    .catchall {:try_start_8 .. :try_end_8} :catchall_7

    :goto_1
    :try_start_9
    iget-boolean v0, v1, Lcom/zhenyaclient/client/d1;->a:Z

    if-eqz v0, :cond_e

    invoke-virtual {v2}, Ljava/lang/Process;->isAlive()Z

    move-result v0

    if-eqz v0, :cond_e

    invoke-static {}, Landroid/os/SystemClock;->elapsedRealtime()J

    move-result-wide v17
    :try_end_9
    .catchall {:try_start_9 .. :try_end_9} :catchall_4

    move-object v12, v14

    move-object/from16 v19, v15

    :try_start_a
    iget-wide v14, v1, Lcom/zhenyaclient/client/d1;->b:J

    sub-long v17, v17, v14

    const-wide/16 v14, 0x1388

    cmp-long v0, v17, v14

    if-gez v0, :cond_d

    :goto_2
    invoke-virtual {v4}, Ljava/io/BufferedReader;->ready()Z

    move-result v0

    if-eqz v0, :cond_2

    invoke-virtual {v4}, Ljava/io/BufferedReader;->readLine()Ljava/lang/String;

    move-result-object v0

    if-nez v0, :cond_3

    :cond_2
    move-object/from16 v17, v10

    move-object/from16 v15, v19

    goto/16 :goto_7

    :cond_3
    iget-object v14, v1, Lcom/zhenyaclient/client/d1;->d:Lcom/zhenyaclient/client/e1;
    :try_end_a
    .catchall {:try_start_a .. :try_end_a} :catchall_3

    invoke-virtual {v0}, Ljava/lang/String;->hashCode()I

    move-result v15

    sparse-switch v15, :sswitch_data_0

    :goto_3
    move-object/from16 v15, v19

    :goto_4
    const/16 v17, -0x1

    goto/16 :goto_5

    :sswitch_0
    invoke-virtual {v0, v3}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v15

    if-nez v15, :cond_4

    goto :goto_3

    :cond_4
    move-object/from16 v15, v19

    const/16 v17, 0x7

    goto :goto_5

    :sswitch_1
    invoke-virtual {v0, v5}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v15

    if-nez v15, :cond_5

    goto :goto_3

    :cond_5
    move-object/from16 v15, v19

    const/16 v17, 0x6

    goto :goto_5

    :sswitch_2
    invoke-virtual {v0, v7}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v15

    if-nez v15, :cond_6

    goto :goto_3

    :cond_6
    move-object/from16 v15, v19

    const/16 v17, 0x5

    goto :goto_5

    :sswitch_3
    invoke-virtual {v0, v9}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v15

    if-nez v15, :cond_7

    goto :goto_3

    :cond_7
    move-object/from16 v15, v19

    const/16 v17, 0x4

    goto :goto_5

    :sswitch_4
    invoke-virtual {v0, v11}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v15

    if-nez v15, :cond_8

    goto :goto_3

    :cond_8
    move-object/from16 v15, v19

    const/16 v17, 0x3

    goto :goto_5

    :sswitch_5
    invoke-virtual {v0, v13}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v15

    if-nez v15, :cond_9

    goto :goto_3

    :cond_9
    move-object/from16 v15, v19

    const/16 v17, 0x2

    goto :goto_5

    :sswitch_6
    invoke-virtual {v0, v12}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v15

    if-nez v15, :cond_a

    goto :goto_3

    :cond_a
    move-object/from16 v15, v19

    const/16 v17, 0x1

    goto :goto_5

    :sswitch_7
    move-object/from16 v15, v19

    invoke-virtual {v0, v15}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v17

    if-nez v17, :cond_b

    goto :goto_4

    :cond_b
    const/16 v17, 0x0

    :goto_5
    packed-switch v17, :pswitch_data_0

    move-object/from16 v17, v10

    goto :goto_6

    :pswitch_0
    move-object/from16 v17, v10

    const/4 v10, 0x1

    :try_start_b
    iput-boolean v10, v1, Lcom/zhenyaclient/client/d1;->c:Z

    invoke-virtual {v14, v0}, Lcom/zhenyaclient/client/e1;->a(Ljava/lang/String;)V

    goto :goto_6

    :pswitch_1
    move-object/from16 v17, v10

    invoke-virtual {v14, v0}, Lcom/zhenyaclient/client/e1;->a(Ljava/lang/String;)V

    :goto_6
    move-object/from16 v19, v15

    move-object/from16 v10, v17

    goto/16 :goto_2

    :goto_7
    iget-boolean v0, v1, Lcom/zhenyaclient/client/d1;->c:Z

    if-eqz v0, :cond_c

    iget-boolean v0, v1, Lcom/zhenyaclient/client/d1;->a:Z

    if-eqz v0, :cond_c

    sget-object v0, Lcom/zhenyaclient/client/e1;->g:[B

    invoke-virtual {v6, v0}, Ljava/io/OutputStream;->write([B)V

    invoke-virtual {v6}, Ljava/io/OutputStream;->flush()V

    goto :goto_9

    :catchall_2
    move-exception v0

    :goto_8
    move-object v10, v0

    goto :goto_c

    :cond_c
    :goto_9
    const-wide/16 v18, 0x7d0

    invoke-static/range {v18 .. v19}, Ljava/lang/Thread;->sleep(J)V
    :try_end_b
    .catchall {:try_start_b .. :try_end_b} :catchall_2

    move-object v14, v12

    move-object/from16 v10, v17

    goto/16 :goto_1

    :cond_d
    move-object/from16 v17, v10

    move-object/from16 v15, v19

    goto :goto_a

    :catchall_3
    move-exception v0

    move-object/from16 v17, v10

    move-object/from16 v15, v19

    goto :goto_8

    :catchall_4
    move-exception v0

    move-object/from16 v17, v10

    move-object v12, v14

    goto :goto_8

    :cond_e
    move-object/from16 v17, v10

    move-object v12, v14

    :goto_a
    if-eqz v6, :cond_10

    :try_start_c
    invoke-virtual {v6}, Ljava/io/OutputStream;->close()V
    :try_end_c
    .catch Ljava/lang/InterruptedException; {:try_start_c .. :try_end_c} :catch_2
    .catchall {:try_start_c .. :try_end_c} :catchall_5

    goto :goto_e

    :catchall_5
    move-exception v0

    :goto_b
    move-object v3, v0

    move-object/from16 v2, v17

    goto/16 :goto_18

    :goto_c
    if-eqz v6, :cond_f

    :try_start_d
    invoke-virtual {v6}, Ljava/io/OutputStream;->close()V
    :try_end_d
    .catchall {:try_start_d .. :try_end_d} :catchall_6

    goto :goto_d

    :catchall_6
    move-exception v0

    move-object v6, v0

    :try_start_e
    invoke-virtual {v10, v6}, Ljava/lang/Throwable;->addSuppressed(Ljava/lang/Throwable;)V

    :cond_f
    :goto_d
    throw v10
    :try_end_e
    .catch Ljava/lang/InterruptedException; {:try_start_e .. :try_end_e} :catch_2
    .catchall {:try_start_e .. :try_end_e} :catchall_5

    :catchall_7
    move-exception v0

    move-object/from16 v17, v10

    goto :goto_b

    :catch_1
    move-object/from16 v17, v10

    move-object v12, v14

    :catch_2
    :cond_10
    :goto_e
    :try_start_f
    sget-object v0, Ljava/util/concurrent/TimeUnit;->SECONDS:Ljava/util/concurrent/TimeUnit;

    move-object/from16 v19, v15

    const-wide/16 v14, 0xa

    invoke-virtual {v2, v14, v15, v0}, Ljava/lang/Process;->waitFor(JLjava/util/concurrent/TimeUnit;)Z

    move-result v0
    :try_end_f
    .catchall {:try_start_f .. :try_end_f} :catchall_9

    if-eqz v0, :cond_1a

    :goto_f
    :try_start_10
    invoke-virtual {v4}, Ljava/io/BufferedReader;->ready()Z

    move-result v0

    if-eqz v0, :cond_1a

    invoke-virtual {v4}, Ljava/io/BufferedReader;->readLine()Ljava/lang/String;

    move-result-object v0

    if-nez v0, :cond_11

    goto/16 :goto_14

    :cond_11
    iget-object v2, v1, Lcom/zhenyaclient/client/d1;->d:Lcom/zhenyaclient/client/e1;
    :try_end_10
    .catchall {:try_start_10 .. :try_end_10} :catchall_5

    invoke-virtual {v0}, Ljava/lang/String;->hashCode()I

    move-result v6

    sparse-switch v6, :sswitch_data_1

    :goto_10
    move-object/from16 v6, v19

    :goto_11
    const/4 v10, -0x1

    goto/16 :goto_12

    :sswitch_8
    invoke-virtual {v0, v3}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v6

    if-nez v6, :cond_12

    goto :goto_10

    :cond_12
    move-object/from16 v6, v19

    const/4 v10, 0x7

    goto :goto_12

    :sswitch_9
    invoke-virtual {v0, v5}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v6

    if-nez v6, :cond_13

    goto :goto_10

    :cond_13
    move-object/from16 v6, v19

    const/4 v10, 0x6

    goto :goto_12

    :sswitch_a
    invoke-virtual {v0, v7}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v6

    if-nez v6, :cond_14

    goto :goto_10

    :cond_14
    move-object/from16 v6, v19

    const/4 v10, 0x5

    goto :goto_12

    :sswitch_b
    invoke-virtual {v0, v9}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v6

    if-nez v6, :cond_15

    goto :goto_10

    :cond_15
    move-object/from16 v6, v19

    const/4 v10, 0x4

    goto :goto_12

    :sswitch_c
    invoke-virtual {v0, v11}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v6

    if-nez v6, :cond_16

    goto :goto_10

    :cond_16
    move-object/from16 v6, v19

    const/4 v10, 0x3

    goto :goto_12

    :sswitch_d
    invoke-virtual {v0, v13}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v6

    if-nez v6, :cond_17

    goto :goto_10

    :cond_17
    move-object/from16 v6, v19

    const/4 v10, 0x2

    goto :goto_12

    :sswitch_e
    invoke-virtual {v0, v12}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v6

    if-nez v6, :cond_18

    goto :goto_10

    :cond_18
    move-object/from16 v6, v19

    const/4 v10, 0x1

    goto :goto_12

    :sswitch_f
    move-object/from16 v6, v19

    invoke-virtual {v0, v6}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v10

    if-nez v10, :cond_19

    goto :goto_11

    :cond_19
    const/4 v10, 0x0

    :goto_12
    packed-switch v10, :pswitch_data_1

    const/4 v10, 0x1

    goto :goto_13

    :pswitch_2
    const/4 v10, 0x1

    :try_start_11
    iput-boolean v10, v1, Lcom/zhenyaclient/client/d1;->c:Z

    invoke-virtual {v2, v0}, Lcom/zhenyaclient/client/e1;->a(Ljava/lang/String;)V

    goto :goto_13

    :pswitch_3
    const/4 v10, 0x1

    invoke-virtual {v2, v0}, Lcom/zhenyaclient/client/e1;->a(Ljava/lang/String;)V
    :try_end_11
    .catchall {:try_start_11 .. :try_end_11} :catchall_5

    :goto_13
    move-object/from16 v19, v6

    goto/16 :goto_f

    :cond_1a
    :goto_14
    :try_start_12
    invoke-virtual {v4}, Ljava/io/BufferedReader;->close()V

    iget-object v0, v1, Lcom/zhenyaclient/client/d1;->d:Lcom/zhenyaclient/client/e1;

    iget-object v0, v0, Lcom/zhenyaclient/client/e1;->f:Ljava/lang/String;

    invoke-virtual {v8, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_1b

    iget-object v0, v1, Lcom/zhenyaclient/client/d1;->d:Lcom/zhenyaclient/client/e1;
    :try_end_12
    .catchall {:try_start_12 .. :try_end_12} :catchall_8

    move-object/from16 v2, v17

    :try_start_13
    invoke-virtual {v0, v2}, Lcom/zhenyaclient/client/e1;->a(Ljava/lang/String;)V
    :try_end_13
    .catchall {:try_start_13 .. :try_end_13} :catchall_b

    goto :goto_16

    :goto_15
    move-object v3, v0

    goto :goto_1a

    :catchall_8
    move-exception v0

    move-object/from16 v2, v17

    goto :goto_15

    :cond_1b
    move-object/from16 v2, v17

    :goto_16
    :try_start_14
    invoke-virtual/range {v16 .. v16}, Ljava/io/InputStream;->close()V
    :try_end_14
    .catch Ljava/lang/InterruptedException; {:try_start_14 .. :try_end_14} :catch_4
    .catch Ljava/io/IOException; {:try_start_14 .. :try_end_14} :catch_3
    .catchall {:try_start_14 .. :try_end_14} :catchall_1

    const/4 v2, 0x0

    :goto_17
    iput-boolean v2, v1, Lcom/zhenyaclient/client/d1;->a:Z

    goto :goto_1e

    :catchall_9
    move-exception v0

    move-object/from16 v2, v17

    move-object v3, v0

    :goto_18
    :try_start_15
    invoke-virtual {v4}, Ljava/io/BufferedReader;->close()V
    :try_end_15
    .catchall {:try_start_15 .. :try_end_15} :catchall_a

    goto :goto_19

    :catchall_a
    move-exception v0

    move-object v4, v0

    :try_start_16
    invoke-virtual {v3, v4}, Ljava/lang/Throwable;->addSuppressed(Ljava/lang/Throwable;)V

    :goto_19
    throw v3
    :try_end_16
    .catchall {:try_start_16 .. :try_end_16} :catchall_b

    :catchall_b
    move-exception v0

    goto :goto_15

    :catchall_c
    move-exception v0

    move-object v2, v10

    goto :goto_15

    :catchall_d
    move-exception v0

    move-object v2, v10

    move-object/from16 v16, v12

    goto :goto_15

    :goto_1a
    if-eqz v16, :cond_1c

    :try_start_17
    invoke-virtual/range {v16 .. v16}, Ljava/io/InputStream;->close()V
    :try_end_17
    .catchall {:try_start_17 .. :try_end_17} :catchall_e

    goto :goto_1b

    :catchall_e
    move-exception v0

    move-object v4, v0

    :try_start_18
    invoke-virtual {v3, v4}, Ljava/lang/Throwable;->addSuppressed(Ljava/lang/Throwable;)V

    :cond_1c
    :goto_1b
    throw v3
    :try_end_18
    .catch Ljava/lang/InterruptedException; {:try_start_18 .. :try_end_18} :catch_4
    .catch Ljava/io/IOException; {:try_start_18 .. :try_end_18} :catch_3
    .catchall {:try_start_18 .. :try_end_18} :catchall_1

    :catch_3
    :goto_1c
    :try_start_19
    iget-boolean v0, v1, Lcom/zhenyaclient/client/d1;->a:Z

    if-eqz v0, :cond_1d

    iget-object v0, v1, Lcom/zhenyaclient/client/d1;->d:Lcom/zhenyaclient/client/e1;

    invoke-virtual {v0, v2}, Lcom/zhenyaclient/client/e1;->a(Ljava/lang/String;)V
    :try_end_19
    .catchall {:try_start_19 .. :try_end_19} :catchall_1

    :catch_4
    :cond_1d
    const/4 v2, 0x0

    goto :goto_17

    :goto_1d
    iput-boolean v2, v1, Lcom/zhenyaclient/client/d1;->a:Z

    throw v0

    :goto_1e
    return-void

    nop

    :sswitch_data_0
    .sparse-switch
        -0x7cc649eb -> :sswitch_7
        -0x72150d2 -> :sswitch_6
        -0x47c43a3 -> :sswitch_5
        0x1f49f9 -> :sswitch_4
        0x2237d4 -> :sswitch_3
        0x4a3e183 -> :sswitch_2
        0xc131bd2 -> :sswitch_1
        0x1a956f96 -> :sswitch_0
    .end sparse-switch

    :pswitch_data_0
    .packed-switch 0x0
        :pswitch_1
        :pswitch_1
        :pswitch_1
        :pswitch_1
        :pswitch_1
        :pswitch_0
        :pswitch_1
        :pswitch_1
    .end packed-switch

    :sswitch_data_1
    .sparse-switch
        -0x7cc649eb -> :sswitch_f
        -0x72150d2 -> :sswitch_e
        -0x47c43a3 -> :sswitch_d
        0x1f49f9 -> :sswitch_c
        0x2237d4 -> :sswitch_b
        0x4a3e183 -> :sswitch_a
        0xc131bd2 -> :sswitch_9
        0x1a956f96 -> :sswitch_8
    .end sparse-switch

    :pswitch_data_1
    .packed-switch 0x0
        :pswitch_3
        :pswitch_3
        :pswitch_3
        :pswitch_3
        :pswitch_3
        :pswitch_2
        :pswitch_3
        :pswitch_3
    .end packed-switch
.end method
