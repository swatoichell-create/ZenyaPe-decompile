.class public final synthetic Lcom/zhenyaclient/client/Y0;
.super Ljava/lang/Object;
.source "SourceFile"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic a:I

.field public final synthetic b:I

.field public final synthetic c:Ljava/lang/Object;


# direct methods
.method public synthetic constructor <init>(Ljava/lang/Object;II)V
    .locals 0

    iput p3, p0, Lcom/zhenyaclient/client/Y0;->a:I

    iput-object p1, p0, Lcom/zhenyaclient/client/Y0;->c:Ljava/lang/Object;

    iput p2, p0, Lcom/zhenyaclient/client/Y0;->b:I

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 34

    move-object/from16 v0, p0

    iget v1, v0, Lcom/zhenyaclient/client/Y0;->a:I

    packed-switch v1, :pswitch_data_0

    iget-object v1, v0, Lcom/zhenyaclient/client/Y0;->c:Ljava/lang/Object;

    check-cast v1, Lcom/zhenyaclient/client/V0;

    iget v0, v0, Lcom/zhenyaclient/client/Y0;->b:I

    invoke-virtual {v1}, Ljava/lang/Object;->getClass()Ljava/lang/Class;

    const/4 v3, 0x0

    :try_start_0
    iget-object v4, v1, Lcom/zhenyaclient/client/V0;->G:Ljava/lang/Object;

    monitor-enter v4
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_7
    .catchall {:try_start_0 .. :try_end_0} :catchall_9

    :try_start_1
    iget-object v5, v1, Lcom/zhenyaclient/client/V0;->H:Landroid/media/MediaFormat;

    iget-object v6, v1, Lcom/zhenyaclient/client/V0;->I:Landroid/media/MediaFormat;

    new-instance v7, Ljava/util/ArrayList;

    iget-object v8, v1, Lcom/zhenyaclient/client/V0;->J:Ljava/util/ArrayDeque;

    invoke-direct {v7, v8}, Ljava/util/ArrayList;-><init>(Ljava/util/Collection;)V

    monitor-exit v4
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_a

    if-eqz v5, :cond_1f

    :try_start_2
    invoke-virtual {v7}, Ljava/util/ArrayList;->isEmpty()Z

    move-result v4

    if-eqz v4, :cond_0

    goto/16 :goto_18

    :cond_0
    invoke-virtual {v7}, Ljava/util/ArrayList;->size()I

    move-result v4
    :try_end_2
    .catch Ljava/lang/Exception; {:try_start_2 .. :try_end_2} :catch_7
    .catchall {:try_start_2 .. :try_end_2} :catchall_9

    const/4 v8, 0x1

    sub-int/2addr v4, v8

    :goto_0
    if-ltz v4, :cond_2

    :try_start_3
    invoke-virtual {v7, v4}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object v11

    check-cast v11, Lcom/zhenyaclient/client/T0;

    iget-boolean v11, v11, Lcom/zhenyaclient/client/T0;->a:Z

    if-nez v11, :cond_1

    invoke-virtual {v7, v4}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object v4

    check-cast v4, Lcom/zhenyaclient/client/T0;

    iget-wide v11, v4, Lcom/zhenyaclient/client/T0;->e:J

    goto :goto_3

    :catchall_0
    move-exception v0

    move v8, v3

    const/4 v2, 0x0

    :goto_1
    const/4 v11, 0x0

    goto/16 :goto_1b

    :catch_0
    move-exception v0

    move v8, v3

    const/4 v2, 0x0

    :goto_2
    const/4 v11, 0x0

    goto/16 :goto_19

    :cond_1
    add-int/lit8 v4, v4, -0x1

    goto :goto_0

    :cond_2
    const-wide/16 v11, -0x1

    :goto_3
    const-wide/16 v13, 0x0

    cmp-long v4, v11, v13

    if-gez v4, :cond_3

    const-string v0, "No video frames in buffer yet"

    const-string v4, "\u0412 \u0431\u0443\u0444\u0435\u0440\u0435 \u0435\u0449\u0451 \u043d\u0435\u0442 \u0432\u0438\u0434\u0435\u043e\u043a\u0430\u0434\u0440\u043e\u0432"

    invoke-static {v0, v4}, Lcom/zhenyaclient/client/ZhenyaFunctions;->g(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    invoke-virtual {v1, v0}, Lcom/zhenyaclient/client/V0;->y(Ljava/lang/String;)V
    :try_end_3
    .catch Ljava/lang/Exception; {:try_start_3 .. :try_end_3} :catch_0
    .catchall {:try_start_3 .. :try_end_3} :catchall_0

    iput-boolean v3, v1, Lcom/zhenyaclient/client/V0;->t:Z

    iget-object v0, v1, Lcom/zhenyaclient/client/V0;->d:Landroid/os/Handler;

    new-instance v2, Lcom/zhenyaclient/client/m0;

    const/16 v3, 0xb

    invoke-direct {v2, v1, v3}, Lcom/zhenyaclient/client/m0;-><init>(Lcom/zhenyaclient/client/V0;I)V

    :goto_4
    invoke-virtual {v0, v2}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    goto/16 :goto_1a

    :cond_3
    int-to-long v13, v0

    const-wide/32 v15, 0xf4240

    mul-long v17, v13, v15

    sub-long v11, v11, v17

    move v4, v3

    const/16 v17, -0x1

    const/16 v18, -0x1

    :goto_5
    :try_start_4
    invoke-virtual {v7}, Ljava/util/ArrayList;->size()I

    move-result v0
    :try_end_4
    .catch Ljava/lang/Exception; {:try_start_4 .. :try_end_4} :catch_7
    .catchall {:try_start_4 .. :try_end_4} :catchall_9

    if-ge v4, v0, :cond_7

    :try_start_5
    invoke-virtual {v7, v4}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcom/zhenyaclient/client/T0;

    iget-boolean v2, v0, Lcom/zhenyaclient/client/T0;->a:Z

    if-nez v2, :cond_6

    iget v2, v0, Lcom/zhenyaclient/client/T0;->f:I

    and-int/2addr v2, v8

    if-eqz v2, :cond_6

    if-gez v17, :cond_4

    move/from16 v17, v4

    :cond_4
    iget-wide v9, v0, Lcom/zhenyaclient/client/T0;->e:J

    cmp-long v0, v9, v11

    if-gtz v0, :cond_5

    move/from16 v18, v4

    goto :goto_6

    :cond_5
    if-gez v18, :cond_6

    goto :goto_7

    :cond_6
    :goto_6
    add-int/lit8 v4, v4, 0x1

    goto :goto_5

    :cond_7
    move/from16 v4, v18

    :goto_7
    if-gez v4, :cond_8

    move/from16 v4, v17

    :cond_8
    if-gez v4, :cond_9

    const-string v0, "Waiting for first keyframe\u2026"

    const-string v2, "\u041e\u0436\u0438\u0434\u0430\u043d\u0438\u0435 \u043a\u043b\u044e\u0447\u0435\u0432\u043e\u0433\u043e \u043a\u0430\u0434\u0440\u0430\u2026"

    invoke-static {v0, v2}, Lcom/zhenyaclient/client/ZhenyaFunctions;->g(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    invoke-virtual {v1, v0}, Lcom/zhenyaclient/client/V0;->y(Ljava/lang/String;)V
    :try_end_5
    .catch Ljava/lang/Exception; {:try_start_5 .. :try_end_5} :catch_0
    .catchall {:try_start_5 .. :try_end_5} :catchall_0

    iput-boolean v3, v1, Lcom/zhenyaclient/client/V0;->t:Z

    iget-object v0, v1, Lcom/zhenyaclient/client/V0;->d:Landroid/os/Handler;

    new-instance v2, Lcom/zhenyaclient/client/m0;

    const/16 v3, 0xb

    invoke-direct {v2, v1, v3}, Lcom/zhenyaclient/client/m0;-><init>(Lcom/zhenyaclient/client/V0;I)V

    goto :goto_4

    :cond_9
    :try_start_6
    invoke-virtual {v7, v4}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcom/zhenyaclient/client/T0;

    iget-wide v9, v0, Lcom/zhenyaclient/client/T0;->e:J
    :try_end_6
    .catch Ljava/lang/Exception; {:try_start_6 .. :try_end_6} :catch_7
    .catchall {:try_start_6 .. :try_end_6} :catchall_9

    if-eqz v6, :cond_b

    move v0, v4

    :goto_8
    :try_start_7
    invoke-virtual {v7}, Ljava/util/ArrayList;->size()I

    move-result v2

    if-ge v0, v2, :cond_b

    invoke-virtual {v7, v0}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Lcom/zhenyaclient/client/T0;

    iget-boolean v2, v2, Lcom/zhenyaclient/client/T0;->a:Z

    if-eqz v2, :cond_a

    invoke-virtual {v7, v0}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Lcom/zhenyaclient/client/T0;

    iget-wide v11, v2, Lcom/zhenyaclient/client/T0;->e:J
    :try_end_7
    .catch Ljava/lang/Exception; {:try_start_7 .. :try_end_7} :catch_0
    .catchall {:try_start_7 .. :try_end_7} :catchall_0

    cmp-long v2, v11, v9

    if-ltz v2, :cond_a

    move v0, v8

    goto :goto_9

    :cond_a
    add-int/lit8 v0, v0, 0x1

    goto :goto_8

    :cond_b
    move v0, v3

    :goto_9
    :try_start_8
    new-instance v2, Ljava/io/File;

    iget-object v11, v1, Lcom/zhenyaclient/client/V0;->a:Landroid/app/Activity;

    invoke-virtual {v11}, Landroid/content/Context;->getCacheDir()Ljava/io/File;

    move-result-object v11

    const-string v12, "zhenya-rec"

    invoke-direct {v2, v11, v12}, Ljava/io/File;-><init>(Ljava/io/File;Ljava/lang/String;)V

    invoke-virtual {v2}, Ljava/io/File;->mkdirs()Z

    new-instance v11, Ljava/io/File;

    move-wide/from16 v17, v9

    invoke-static {}, Ljava/lang/System;->currentTimeMillis()J

    move-result-wide v8

    new-instance v10, Ljava/lang/StringBuilder;

    invoke-direct {v10}, Ljava/lang/StringBuilder;-><init>()V

    const-string v12, "clip-"

    invoke-virtual {v10, v12}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v10, v8, v9}, Ljava/lang/StringBuilder;->append(J)Ljava/lang/StringBuilder;

    const-string v8, ".mp4"

    invoke-virtual {v10, v8}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v10}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v8

    invoke-direct {v11, v2, v8}, Ljava/io/File;-><init>(Ljava/io/File;Ljava/lang/String;)V
    :try_end_8
    .catch Ljava/lang/Exception; {:try_start_8 .. :try_end_8} :catch_7
    .catchall {:try_start_8 .. :try_end_8} :catchall_9

    :try_start_9
    new-instance v2, Landroid/media/MediaMuxer;

    invoke-virtual {v11}, Ljava/io/File;->getAbsolutePath()Ljava/lang/String;

    move-result-object v8

    invoke-direct {v2, v8, v3}, Landroid/media/MediaMuxer;-><init>(Ljava/lang/String;I)V
    :try_end_9
    .catch Ljava/lang/Exception; {:try_start_9 .. :try_end_9} :catch_5
    .catchall {:try_start_9 .. :try_end_9} :catchall_7

    :try_start_a
    invoke-virtual {v2, v5}, Landroid/media/MediaMuxer;->addTrack(Landroid/media/MediaFormat;)I

    move-result v5
    :try_end_a
    .catch Ljava/lang/Exception; {:try_start_a .. :try_end_a} :catch_6
    .catchall {:try_start_a .. :try_end_a} :catchall_8

    if-eqz v0, :cond_c

    :try_start_b
    invoke-virtual {v2, v6}, Landroid/media/MediaMuxer;->addTrack(Landroid/media/MediaFormat;)I

    move-result v0
    :try_end_b
    .catch Ljava/lang/Exception; {:try_start_b .. :try_end_b} :catch_1
    .catchall {:try_start_b .. :try_end_b} :catchall_1

    goto :goto_a

    :catchall_1
    move-exception v0

    move v8, v3

    goto/16 :goto_1b

    :catch_1
    move-exception v0

    move v8, v3

    goto/16 :goto_19

    :cond_c
    const/4 v0, -0x1

    :goto_a
    :try_start_c
    invoke-virtual {v2}, Landroid/media/MediaMuxer;->start()V
    :try_end_c
    .catch Ljava/lang/Exception; {:try_start_c .. :try_end_c} :catch_6
    .catchall {:try_start_c .. :try_end_c} :catchall_8

    :try_start_d
    new-instance v6, Landroid/media/MediaCodec$BufferInfo;

    invoke-direct {v6}, Landroid/media/MediaCodec$BufferInfo;-><init>()V

    const/high16 v8, 0x20000

    new-array v8, v8, [B

    move v12, v3

    const-wide/16 v9, -0x1

    const-wide/16 v19, -0x1

    :goto_b
    invoke-virtual {v7}, Ljava/util/ArrayList;->size()I

    move-result v3

    if-ge v4, v3, :cond_f

    invoke-virtual {v7, v4}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object v3

    check-cast v3, Lcom/zhenyaclient/client/T0;

    move/from16 v29, v4

    move/from16 v28, v5

    iget-wide v4, v3, Lcom/zhenyaclient/client/T0;->e:J

    cmp-long v22, v4, v17

    if-gez v22, :cond_e

    :cond_d
    :goto_c
    move-object/from16 v32, v7

    move-wide/from16 v30, v13

    const/4 v7, 0x1

    move-object v13, v6

    move/from16 v6, v28

    goto/16 :goto_12

    :cond_e
    sub-long v4, v4, v17

    const-wide/16 v22, 0x2

    add-long v22, v13, v22

    mul-long v22, v22, v15

    cmp-long v4, v4, v22

    if-lez v4, :cond_10

    :cond_f
    const/4 v7, 0x1

    goto/16 :goto_13

    :cond_10
    iget v4, v3, Lcom/zhenyaclient/client/T0;->d:I

    if-lez v4, :cond_d

    const/high16 v5, 0x1000000

    if-le v4, v5, :cond_11

    goto :goto_c

    :cond_11
    array-length v5, v8
    :try_end_d
    .catch Ljava/lang/Exception; {:try_start_d .. :try_end_d} :catch_3
    .catchall {:try_start_d .. :try_end_d} :catchall_4

    if-ge v5, v4, :cond_12

    :try_start_e
    array-length v5, v8

    mul-int/lit8 v5, v5, 0x2

    invoke-static {v4, v5}, Ljava/lang/Math;->max(II)I

    move-result v4

    new-array v8, v4, [B
    :try_end_e
    .catch Ljava/lang/Exception; {:try_start_e .. :try_end_e} :catch_2
    .catchall {:try_start_e .. :try_end_e} :catchall_2

    goto :goto_d

    :catchall_2
    move-exception v0

    const/4 v8, 0x1

    goto/16 :goto_1b

    :catch_2
    move-exception v0

    const/4 v8, 0x1

    goto/16 :goto_19

    :cond_12
    :goto_d
    :try_start_f
    iget-object v4, v1, Lcom/zhenyaclient/client/V0;->G:Ljava/lang/Object;

    monitor-enter v4
    :try_end_f
    .catch Ljava/lang/Exception; {:try_start_f .. :try_end_f} :catch_3
    .catchall {:try_start_f .. :try_end_f} :catchall_4

    :try_start_10
    iget-object v5, v1, Lcom/zhenyaclient/client/V0;->K:Ljava/io/RandomAccessFile;

    if-eqz v5, :cond_13

    move-wide/from16 v30, v13

    iget-wide v13, v1, Lcom/zhenyaclient/client/V0;->N:J

    move-object/from16 v33, v6

    move-object/from16 v32, v7

    iget-wide v6, v3, Lcom/zhenyaclient/client/T0;->c:J

    sub-long/2addr v13, v6

    iget-wide v6, v1, Lcom/zhenyaclient/client/V0;->M:J

    cmp-long v6, v13, v6

    if-gtz v6, :cond_14

    iget-wide v6, v3, Lcom/zhenyaclient/client/T0;->b:J

    invoke-virtual {v5, v6, v7}, Ljava/io/RandomAccessFile;->seek(J)V

    iget-object v5, v1, Lcom/zhenyaclient/client/V0;->K:Ljava/io/RandomAccessFile;

    iget v6, v3, Lcom/zhenyaclient/client/T0;->d:I

    const/4 v7, 0x0

    invoke-virtual {v5, v8, v7, v6}, Ljava/io/RandomAccessFile;->readFully([BII)V

    const/4 v5, 0x1

    goto :goto_e

    :catchall_3
    move-exception v0

    const/4 v7, 0x1

    goto/16 :goto_11

    :cond_13
    move-object/from16 v33, v6

    move-object/from16 v32, v7

    move-wide/from16 v30, v13

    :cond_14
    const/4 v5, 0x0

    :goto_e
    monitor-exit v4
    :try_end_10
    .catchall {:try_start_10 .. :try_end_10} :catchall_3

    if-nez v5, :cond_15

    move/from16 v6, v28

    move-object/from16 v13, v33

    const/4 v7, 0x1

    goto/16 :goto_12

    :cond_15
    :try_start_11
    iget-wide v4, v3, Lcom/zhenyaclient/client/T0;->e:J

    sub-long v4, v4, v17

    iget-boolean v6, v3, Lcom/zhenyaclient/client/T0;->a:Z

    const-wide/16 v13, 0x3e8

    if-nez v6, :cond_1a

    if-nez v12, :cond_17

    iget v6, v3, Lcom/zhenyaclient/client/T0;->f:I
    :try_end_11
    .catch Ljava/lang/Exception; {:try_start_11 .. :try_end_11} :catch_3
    .catchall {:try_start_11 .. :try_end_11} :catchall_4

    const/4 v7, 0x1

    and-int/2addr v6, v7

    if-nez v6, :cond_18

    move/from16 v6, v28

    :cond_16
    move-object/from16 v13, v33

    goto/16 :goto_12

    :catchall_4
    move-exception v0

    const/4 v7, 0x1

    :goto_f
    move v8, v7

    goto/16 :goto_1b

    :catch_3
    move-exception v0

    const/4 v7, 0x1

    :goto_10
    move v8, v7

    goto/16 :goto_19

    :cond_17
    const/4 v7, 0x1

    :cond_18
    cmp-long v6, v4, v9

    if-gtz v6, :cond_19

    add-long v4, v9, v13

    :cond_19
    :try_start_12
    iget v6, v3, Lcom/zhenyaclient/client/T0;->d:I

    iget v9, v3, Lcom/zhenyaclient/client/T0;->f:I

    const/16 v23, 0x0

    move-object/from16 v22, v33

    move/from16 v24, v6

    move-wide/from16 v25, v4

    move/from16 v27, v9

    invoke-virtual/range {v22 .. v27}, Landroid/media/MediaCodec$BufferInfo;->set(IIJI)V

    iget v3, v3, Lcom/zhenyaclient/client/T0;->d:I

    const/4 v6, 0x0

    invoke-static {v8, v6, v3}, Ljava/nio/ByteBuffer;->wrap([BII)Ljava/nio/ByteBuffer;

    move-result-object v3

    move/from16 v6, v28

    move-object/from16 v9, v33

    invoke-virtual {v2, v6, v3, v9}, Landroid/media/MediaMuxer;->writeSampleData(ILjava/nio/ByteBuffer;Landroid/media/MediaCodec$BufferInfo;)V

    add-int/lit8 v12, v12, 0x1

    move-object v13, v9

    move-wide v9, v4

    goto :goto_12

    :catchall_5
    move-exception v0

    goto :goto_f

    :catch_4
    move-exception v0

    goto :goto_10

    :cond_1a
    move/from16 v6, v28

    const/4 v7, 0x1

    if-ltz v0, :cond_16

    if-lez v12, :cond_16

    cmp-long v21, v4, v19

    if-gtz v21, :cond_1b

    add-long v4, v19, v13

    :cond_1b
    iget v13, v3, Lcom/zhenyaclient/client/T0;->d:I

    iget v14, v3, Lcom/zhenyaclient/client/T0;->f:I

    const/16 v23, 0x0

    move-object/from16 v22, v33

    move/from16 v24, v13

    move-wide/from16 v25, v4

    move/from16 v27, v14

    invoke-virtual/range {v22 .. v27}, Landroid/media/MediaCodec$BufferInfo;->set(IIJI)V

    iget v3, v3, Lcom/zhenyaclient/client/T0;->d:I

    const/4 v13, 0x0

    invoke-static {v8, v13, v3}, Ljava/nio/ByteBuffer;->wrap([BII)Ljava/nio/ByteBuffer;

    move-result-object v3

    move-object/from16 v13, v33

    invoke-virtual {v2, v0, v3, v13}, Landroid/media/MediaMuxer;->writeSampleData(ILjava/nio/ByteBuffer;Landroid/media/MediaCodec$BufferInfo;)V
    :try_end_12
    .catch Ljava/lang/Exception; {:try_start_12 .. :try_end_12} :catch_4
    .catchall {:try_start_12 .. :try_end_12} :catchall_5

    move-wide/from16 v19, v4

    goto :goto_12

    :goto_11
    :try_start_13
    monitor-exit v4
    :try_end_13
    .catchall {:try_start_13 .. :try_end_13} :catchall_6

    :try_start_14
    throw v0

    :catchall_6
    move-exception v0

    goto :goto_11

    :goto_12
    add-int/lit8 v4, v29, 0x1

    move v5, v6

    move-object v6, v13

    move-wide/from16 v13, v30

    move-object/from16 v7, v32

    goto/16 :goto_b

    :goto_13
    invoke-virtual {v2}, Landroid/media/MediaMuxer;->stop()V
    :try_end_14
    .catch Ljava/lang/Exception; {:try_start_14 .. :try_end_14} :catch_4
    .catchall {:try_start_14 .. :try_end_14} :catchall_5

    :try_start_15
    invoke-virtual {v2}, Landroid/media/MediaMuxer;->release()V
    :try_end_15
    .catch Ljava/lang/Exception; {:try_start_15 .. :try_end_15} :catch_6
    .catchall {:try_start_15 .. :try_end_15} :catchall_8

    if-lez v12, :cond_1d

    :try_start_16
    invoke-virtual {v11}, Ljava/io/File;->length()J

    move-result-wide v2

    const-wide/16 v4, 0x400

    cmp-long v0, v2, v4

    if-lez v0, :cond_1d

    long-to-double v2, v9

    const-wide v4, 0x412e848000000000L    # 1000000.0

    div-double/2addr v2, v4

    const-wide/high16 v4, 0x3fe0000000000000L    # 0.5

    invoke-static {v4, v5, v2, v3}, Ljava/lang/Math;->max(DD)D

    move-result-wide v2

    const-string v0, "ZhenyaReplay"

    invoke-virtual {v1, v11, v0}, Lcom/zhenyaclient/client/V0;->o(Ljava/io/File;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    if-eqz v0, :cond_1c

    sget-object v4, Ljava/util/Locale;->US:Ljava/util/Locale;

    const-string v5, "%s (%.1fs): %s"

    const-string v6, "Replay saved"

    const-string v7, "\u041e\u0442\u043a\u0430\u0442 \u0441\u043e\u0445\u0440\u0430\u043d\u0451\u043d"

    invoke-static {v6, v7}, Lcom/zhenyaclient/client/ZhenyaFunctions;->g(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v6

    invoke-static {v2, v3}, Ljava/lang/Double;->valueOf(D)Ljava/lang/Double;

    move-result-object v2

    filled-new-array {v6, v2, v0}, [Ljava/lang/Object;

    move-result-object v0

    invoke-static {v4, v5, v0}, Ljava/lang/String;->format(Ljava/util/Locale;Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v0

    goto :goto_16

    :catchall_7
    move-exception v0

    const/4 v2, 0x0

    :goto_14
    const/4 v8, 0x0

    goto/16 :goto_1b

    :catch_5
    move-exception v0

    const/4 v2, 0x0

    :goto_15
    const/4 v8, 0x0

    goto :goto_19

    :cond_1c
    const-string v0, "Replay saved!"

    const-string v2, "\u041e\u0442\u043a\u0430\u0442 \u0441\u043e\u0445\u0440\u0430\u043d\u0451\u043d!"

    invoke-static {v0, v2}, Lcom/zhenyaclient/client/ZhenyaFunctions;->g(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    :goto_16
    invoke-virtual {v1, v0}, Lcom/zhenyaclient/client/V0;->y(Ljava/lang/String;)V

    iget-object v0, v1, Lcom/zhenyaclient/client/V0;->E:Landroid/net/Uri;

    if-eqz v0, :cond_1e

    iget-object v0, v1, Lcom/zhenyaclient/client/V0;->d:Landroid/os/Handler;

    new-instance v2, Lcom/zhenyaclient/client/m0;

    const/4 v3, 0x3

    invoke-direct {v2, v1, v3}, Lcom/zhenyaclient/client/m0;-><init>(Lcom/zhenyaclient/client/V0;I)V

    invoke-virtual {v0, v2}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    goto :goto_17

    :cond_1d
    const-string v0, "Replay buffer empty"

    const-string v2, "\u0411\u0443\u0444\u0435\u0440 \u043f\u043e\u0432\u0442\u043e\u0440\u0430 \u043f\u0443\u0441\u0442"

    invoke-static {v0, v2}, Lcom/zhenyaclient/client/ZhenyaFunctions;->g(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    invoke-virtual {v1, v0}, Lcom/zhenyaclient/client/V0;->y(Ljava/lang/String;)V
    :try_end_16
    .catch Ljava/lang/Exception; {:try_start_16 .. :try_end_16} :catch_5
    .catchall {:try_start_16 .. :try_end_16} :catchall_7

    :cond_1e
    :goto_17
    invoke-virtual {v11}, Ljava/io/File;->delete()Z

    const/4 v2, 0x0

    iput-boolean v2, v1, Lcom/zhenyaclient/client/V0;->t:Z

    iget-object v0, v1, Lcom/zhenyaclient/client/V0;->d:Landroid/os/Handler;

    new-instance v2, Lcom/zhenyaclient/client/m0;

    const/16 v3, 0xb

    invoke-direct {v2, v1, v3}, Lcom/zhenyaclient/client/m0;-><init>(Lcom/zhenyaclient/client/V0;I)V

    goto/16 :goto_4

    :catchall_8
    move-exception v0

    goto :goto_14

    :catch_6
    move-exception v0

    goto :goto_15

    :catchall_9
    move-exception v0

    const/4 v2, 0x0

    const/4 v8, 0x0

    goto/16 :goto_1

    :catch_7
    move-exception v0

    const/4 v2, 0x0

    const/4 v8, 0x0

    goto/16 :goto_2

    :cond_1f
    :goto_18
    :try_start_17
    const-string v0, "No frames in replay buffer yet \u2014 play a couple seconds!"

    const-string v2, "\u0412 \u0431\u0443\u0444\u0435\u0440\u0435 \u043f\u043e\u043a\u0430 \u043d\u0435\u0442 \u043a\u0430\u0434\u0440\u043e\u0432 \u2014 \u043f\u043e\u0438\u0433\u0440\u0430\u0439\u0442\u0435 \u043f\u0430\u0440\u0443 \u0441\u0435\u043a\u0443\u043d\u0434!"

    invoke-static {v0, v2}, Lcom/zhenyaclient/client/ZhenyaFunctions;->g(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    invoke-virtual {v1, v0}, Lcom/zhenyaclient/client/V0;->y(Ljava/lang/String;)V
    :try_end_17
    .catch Ljava/lang/Exception; {:try_start_17 .. :try_end_17} :catch_7
    .catchall {:try_start_17 .. :try_end_17} :catchall_9

    const/4 v2, 0x0

    iput-boolean v2, v1, Lcom/zhenyaclient/client/V0;->t:Z

    iget-object v0, v1, Lcom/zhenyaclient/client/V0;->d:Landroid/os/Handler;

    new-instance v2, Lcom/zhenyaclient/client/m0;

    const/16 v3, 0xb

    invoke-direct {v2, v1, v3}, Lcom/zhenyaclient/client/m0;-><init>(Lcom/zhenyaclient/client/V0;I)V

    goto/16 :goto_4

    :catchall_a
    move-exception v0

    :try_start_18
    monitor-exit v4
    :try_end_18
    .catchall {:try_start_18 .. :try_end_18} :catchall_a

    :try_start_19
    throw v0
    :try_end_19
    .catch Ljava/lang/Exception; {:try_start_19 .. :try_end_19} :catch_7
    .catchall {:try_start_19 .. :try_end_19} :catchall_9

    :goto_19
    :try_start_1a
    const-string v3, "ZhenyaRec"

    const-string v4, "Replay save failed"

    invoke-static {v3, v4, v0}, Landroid/util/Log;->w(Ljava/lang/String;Ljava/lang/String;Ljava/lang/Throwable;)I

    const-string v0, "Failed to save replay clip"

    const-string v3, "\u041d\u0435 \u0443\u0434\u0430\u043b\u043e\u0441\u044c \u0441\u043e\u0445\u0440\u0430\u043d\u0438\u0442\u044c \u043e\u0442\u043a\u0430\u0442"

    invoke-static {v0, v3}, Lcom/zhenyaclient/client/ZhenyaFunctions;->g(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    invoke-virtual {v1, v0}, Lcom/zhenyaclient/client/V0;->y(Ljava/lang/String;)V
    :try_end_1a
    .catchall {:try_start_1a .. :try_end_1a} :catchall_b

    if-eqz v2, :cond_21

    if-eqz v8, :cond_20

    :try_start_1b
    invoke-virtual {v2}, Landroid/media/MediaMuxer;->stop()V
    :try_end_1b
    .catch Ljava/lang/Exception; {:try_start_1b .. :try_end_1b} :catch_8

    :catch_8
    :cond_20
    :try_start_1c
    invoke-virtual {v2}, Landroid/media/MediaMuxer;->release()V
    :try_end_1c
    .catch Ljava/lang/Exception; {:try_start_1c .. :try_end_1c} :catch_9

    :catch_9
    :cond_21
    if-eqz v11, :cond_22

    invoke-virtual {v11}, Ljava/io/File;->delete()Z

    :cond_22
    const/4 v2, 0x0

    iput-boolean v2, v1, Lcom/zhenyaclient/client/V0;->t:Z

    iget-object v0, v1, Lcom/zhenyaclient/client/V0;->d:Landroid/os/Handler;

    new-instance v2, Lcom/zhenyaclient/client/m0;

    const/16 v3, 0xb

    invoke-direct {v2, v1, v3}, Lcom/zhenyaclient/client/m0;-><init>(Lcom/zhenyaclient/client/V0;I)V

    goto/16 :goto_4

    :goto_1a
    return-void

    :catchall_b
    move-exception v0

    :goto_1b
    if-eqz v2, :cond_24

    if-eqz v8, :cond_23

    :try_start_1d
    invoke-virtual {v2}, Landroid/media/MediaMuxer;->stop()V
    :try_end_1d
    .catch Ljava/lang/Exception; {:try_start_1d .. :try_end_1d} :catch_a

    :catch_a
    :cond_23
    :try_start_1e
    invoke-virtual {v2}, Landroid/media/MediaMuxer;->release()V
    :try_end_1e
    .catch Ljava/lang/Exception; {:try_start_1e .. :try_end_1e} :catch_b

    :catch_b
    :cond_24
    if-eqz v11, :cond_25

    invoke-virtual {v11}, Ljava/io/File;->delete()Z

    :cond_25
    const/4 v2, 0x0

    iput-boolean v2, v1, Lcom/zhenyaclient/client/V0;->t:Z

    iget-object v2, v1, Lcom/zhenyaclient/client/V0;->d:Landroid/os/Handler;

    new-instance v3, Lcom/zhenyaclient/client/m0;

    const/16 v4, 0xb

    invoke-direct {v3, v1, v4}, Lcom/zhenyaclient/client/m0;-><init>(Lcom/zhenyaclient/client/V0;I)V

    invoke-virtual {v2, v3}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    throw v0

    :pswitch_0
    iget-object v1, v0, Lcom/zhenyaclient/client/Y0;->c:Ljava/lang/Object;

    check-cast v1, Lcom/zhenyaclient/client/ZhenyaFunctions;

    iget v0, v0, Lcom/zhenyaclient/client/Y0;->b:I

    const/4 v2, 0x0

    iput-boolean v2, v1, Lcom/zhenyaclient/client/ZhenyaFunctions;->W:Z

    iget-boolean v3, v1, Lcom/zhenyaclient/client/ZhenyaFunctions;->D:Z

    if-nez v3, :cond_29

    iget-object v3, v1, Lcom/zhenyaclient/client/ZhenyaFunctions;->a:Landroid/app/Activity;

    invoke-virtual {v3}, Landroid/app/Activity;->isFinishing()Z

    move-result v3

    if-eqz v3, :cond_26

    goto/16 :goto_1c

    :cond_26
    invoke-virtual {v1}, Lcom/zhenyaclient/client/ZhenyaFunctions;->j0()V

    and-int/lit8 v3, v0, 0x31

    if-eqz v3, :cond_29

    new-instance v3, Ljava/lang/StringBuilder;

    const-string v4, "Security watchdog hard tamper detected: verdict="

    invoke-direct {v3, v4}, Ljava/lang/StringBuilder;-><init>(Ljava/lang/String;)V

    invoke-virtual {v3, v0}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {v3}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v3

    const-string v4, "ZhenyaClient"

    invoke-static {v4, v3}, Landroid/util/Log;->e(Ljava/lang/String;Ljava/lang/String;)I

    const-string v3, "\u041f\u0440\u043e\u0432\u0435\u0440\u043a\u0430 \u0446\u0435\u043b\u043e\u0441\u0442\u043d\u043e\u0441\u0442\u0438 \u043a\u043b\u0438\u0435\u043d\u0442\u0430 \u043d\u0435 \u043f\u0440\u043e\u0439\u0434\u0435\u043d\u0430 (\u043a\u043e\u0434 "

    const-string v4, "Client integrity check failed (code "

    iget-boolean v5, v1, Lcom/zhenyaclient/client/ZhenyaFunctions;->D:Z

    if-nez v5, :cond_29

    iget-object v5, v1, Lcom/zhenyaclient/client/ZhenyaFunctions;->a:Landroid/app/Activity;

    invoke-virtual {v5}, Landroid/app/Activity;->isFinishing()Z

    move-result v6

    if-nez v6, :cond_29

    iget-object v6, v1, Lcom/zhenyaclient/client/ZhenyaFunctions;->v:Landroid/app/Dialog;

    if-eqz v6, :cond_27

    goto/16 :goto_1c

    :cond_27
    iget-object v6, v1, Lcom/zhenyaclient/client/ZhenyaFunctions;->u:Landroid/app/Dialog;

    const/4 v7, 0x0

    if-eqz v6, :cond_28

    :try_start_1f
    invoke-virtual {v6}, Landroid/app/Dialog;->dismiss()V
    :try_end_1f
    .catch Ljava/lang/Exception; {:try_start_1f .. :try_end_1f} :catch_c

    :catch_c
    iput-object v7, v1, Lcom/zhenyaclient/client/ZhenyaFunctions;->u:Landroid/app/Dialog;

    :cond_28
    :try_start_20
    new-instance v6, Landroid/app/Dialog;

    const v8, 0x103022e

    invoke-direct {v6, v5, v8}, Landroid/app/Dialog;-><init>(Landroid/content/Context;I)V

    const/4 v8, 0x1

    invoke-virtual {v6, v8}, Landroid/app/Dialog;->requestWindowFeature(I)Z

    invoke-virtual {v6, v2}, Landroid/app/Dialog;->setCancelable(Z)V

    invoke-virtual {v6, v2}, Landroid/app/Dialog;->setCanceledOnTouchOutside(Z)V

    new-instance v2, Landroid/widget/LinearLayout;

    invoke-direct {v2, v5}, Landroid/widget/LinearLayout;-><init>(Landroid/content/Context;)V

    invoke-virtual {v2, v8}, Landroid/widget/LinearLayout;->setOrientation(I)V

    const/16 v8, 0x10

    invoke-virtual {v1, v8}, Lcom/zhenyaclient/client/ZhenyaFunctions;->z(I)I

    move-result v9

    const/16 v10, 0xe

    invoke-virtual {v1, v10}, Lcom/zhenyaclient/client/ZhenyaFunctions;->z(I)I

    move-result v11

    invoke-virtual {v1, v8}, Lcom/zhenyaclient/client/ZhenyaFunctions;->z(I)I

    move-result v12

    invoke-virtual {v1, v10}, Lcom/zhenyaclient/client/ZhenyaFunctions;->z(I)I

    move-result v13

    invoke-virtual {v2, v9, v11, v12, v13}, Landroid/view/View;->setPadding(IIII)V

    const v9, -0x85d1c1

    const v11, -0xd4ebe6

    const v12, -0xedf3f0

    invoke-virtual {v1, v11, v12, v9, v8}, Lcom/zhenyaclient/client/ZhenyaFunctions;->I(IIII)Landroid/graphics/drawable/GradientDrawable;

    move-result-object v9

    invoke-virtual {v2, v9}, Landroid/view/View;->setBackground(Landroid/graphics/drawable/Drawable;)V

    const-string v9, "v1.73"

    invoke-static {v5, v9, v7}, Lcom/zhenyaclient/client/ZhenyaFunctions;->O(Landroid/app/Activity;Ljava/lang/String;Landroid/view/View;)Landroid/widget/LinearLayout;

    move-result-object v7

    new-instance v9, Landroid/widget/LinearLayout$LayoutParams;

    const/4 v11, -0x2

    const/4 v12, -0x1

    invoke-direct {v9, v12, v11}, Landroid/widget/LinearLayout$LayoutParams;-><init>(II)V

    invoke-virtual {v2, v7, v9}, Landroid/view/ViewGroup;->addView(Landroid/view/View;Landroid/view/ViewGroup$LayoutParams;)V

    const-string v7, "Modified Client Detected"

    const-string v9, "\u041e\u0431\u043d\u0430\u0440\u0443\u0436\u0435\u043d\u0430 \u043c\u043e\u0434\u0438\u0444\u0438\u043a\u0430\u0446\u0438\u044f \u043a\u043b\u0438\u0435\u043d\u0442\u0430"

    invoke-static {v7, v9}, Lcom/zhenyaclient/client/ZhenyaFunctions;->g(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v7

    invoke-virtual {v1, v7, v8}, Lcom/zhenyaclient/client/ZhenyaFunctions;->l0(Ljava/lang/String;I)Landroid/widget/TextView;

    move-result-object v7

    sget-object v8, Landroid/graphics/Typeface;->DEFAULT_BOLD:Landroid/graphics/Typeface;

    invoke-virtual {v7, v8}, Landroid/widget/TextView;->setTypeface(Landroid/graphics/Typeface;)V

    const v8, -0x9481

    invoke-virtual {v7, v8}, Landroid/widget/TextView;->setTextColor(I)V

    new-instance v8, Landroid/widget/LinearLayout$LayoutParams;

    invoke-direct {v8, v12, v11}, Landroid/widget/LinearLayout$LayoutParams;-><init>(II)V

    const/16 v9, 0x8

    invoke-virtual {v1, v9}, Lcom/zhenyaclient/client/ZhenyaFunctions;->z(I)I

    move-result v13

    iput v13, v8, Landroid/widget/LinearLayout$LayoutParams;->topMargin:I

    invoke-virtual {v2, v7, v8}, Landroid/view/ViewGroup;->addView(Landroid/view/View;Landroid/view/ViewGroup$LayoutParams;)V

    new-instance v7, Ljava/lang/StringBuilder;

    invoke-direct {v7, v4}, Ljava/lang/StringBuilder;-><init>(Ljava/lang/String;)V

    invoke-virtual {v7, v0}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    const-string v4, "). Install the official unmodified ZhenyaClient from zhenyape.ru."

    invoke-virtual {v7, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v7}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v4

    new-instance v7, Ljava/lang/StringBuilder;

    invoke-direct {v7, v3}, Ljava/lang/StringBuilder;-><init>(Ljava/lang/String;)V

    invoke-virtual {v7, v0}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    const-string v0, "). \u0423\u0441\u0442\u0430\u043d\u043e\u0432\u0438\u0442\u0435 \u043e\u0444\u0438\u0446\u0438\u0430\u043b\u044c\u043d\u044b\u0439 ZhenyaClient \u0431\u0435\u0437 \u0432\u0441\u0442\u0440\u043e\u0435\u0432 \u0441 zhenyape.ru."

    invoke-virtual {v7, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v7}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    invoke-static {v4, v0}, Lcom/zhenyaclient/client/ZhenyaFunctions;->g(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    const/16 v3, 0xd

    invoke-virtual {v1, v0, v3}, Lcom/zhenyaclient/client/ZhenyaFunctions;->l0(Ljava/lang/String;I)Landroid/widget/TextView;

    move-result-object v0

    const v3, -0x172320

    invoke-virtual {v0, v3}, Landroid/widget/TextView;->setTextColor(I)V

    new-instance v3, Landroid/widget/LinearLayout$LayoutParams;

    invoke-direct {v3, v12, v11}, Landroid/widget/LinearLayout$LayoutParams;-><init>(II)V

    invoke-virtual {v1, v9}, Lcom/zhenyaclient/client/ZhenyaFunctions;->z(I)I

    move-result v4

    iput v4, v3, Landroid/widget/LinearLayout$LayoutParams;->topMargin:I

    invoke-virtual {v1, v10}, Lcom/zhenyaclient/client/ZhenyaFunctions;->z(I)I

    move-result v4

    iput v4, v3, Landroid/widget/LinearLayout$LayoutParams;->bottomMargin:I

    invoke-virtual {v2, v0, v3}, Landroid/view/ViewGroup;->addView(Landroid/view/View;Landroid/view/ViewGroup$LayoutParams;)V

    const-string v0, "Exit"

    const-string v3, "\u0412\u044b\u0439\u0442\u0438"

    invoke-static {v0, v3}, Lcom/zhenyaclient/client/ZhenyaFunctions;->g(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    invoke-virtual {v1, v0}, Lcom/zhenyaclient/client/ZhenyaFunctions;->o(Ljava/lang/String;)Landroid/widget/Button;

    move-result-object v0

    const v3, -0x29a991

    const/16 v4, 0xa

    const v7, -0x59d3bc

    const v8, -0x82e1ce

    invoke-virtual {v1, v7, v8, v3, v4}, Lcom/zhenyaclient/client/ZhenyaFunctions;->I(IIII)Landroid/graphics/drawable/GradientDrawable;

    move-result-object v3

    invoke-virtual {v0, v3}, Landroid/view/View;->setBackground(Landroid/graphics/drawable/Drawable;)V

    new-instance v3, Lcom/zhenyaclient/client/K;

    const/4 v4, 0x4

    invoke-direct {v3, v1, v4}, Lcom/zhenyaclient/client/K;-><init>(Lcom/zhenyaclient/client/ZhenyaFunctions;I)V

    invoke-virtual {v0, v3}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    new-instance v3, Landroid/widget/LinearLayout$LayoutParams;

    const/16 v4, 0x2a

    invoke-virtual {v1, v4}, Lcom/zhenyaclient/client/ZhenyaFunctions;->z(I)I

    move-result v4

    invoke-direct {v3, v12, v4}, Landroid/widget/LinearLayout$LayoutParams;-><init>(II)V

    invoke-virtual {v2, v0, v3}, Landroid/view/ViewGroup;->addView(Landroid/view/View;Landroid/view/ViewGroup$LayoutParams;)V

    invoke-virtual {v6, v2}, Landroid/app/Dialog;->setContentView(Landroid/view/View;)V

    invoke-virtual {v6}, Landroid/app/Dialog;->show()V

    const/16 v0, 0x1a4

    invoke-static {v5, v6, v0}, Lcom/zhenyaclient/client/ZhenyaFunctions;->i0(Landroid/app/Activity;Landroid/app/Dialog;I)V

    iput-object v6, v1, Lcom/zhenyaclient/client/ZhenyaFunctions;->v:Landroid/app/Dialog;

    iget-object v0, v1, Lcom/zhenyaclient/client/ZhenyaFunctions;->e:Landroid/os/Handler;

    new-instance v2, Lcom/zhenyaclient/client/A;

    const/4 v3, 0x7

    invoke-direct {v2, v1, v3}, Lcom/zhenyaclient/client/A;-><init>(Lcom/zhenyaclient/client/ZhenyaFunctions;I)V

    const-wide/16 v3, 0x1770

    invoke-virtual {v0, v2, v3, v4}, Landroid/os/Handler;->postDelayed(Ljava/lang/Runnable;J)Z
    :try_end_20
    .catch Ljava/lang/Exception; {:try_start_20 .. :try_end_20} :catch_d

    goto :goto_1c

    :catch_d
    :try_start_21
    invoke-virtual {v5}, Landroid/app/Activity;->finishAffinity()V
    :try_end_21
    .catchall {:try_start_21 .. :try_end_21} :catchall_c

    :catchall_c
    :cond_29
    :goto_1c
    return-void

    :pswitch_1
    iget-object v1, v0, Lcom/zhenyaclient/client/Y0;->c:Ljava/lang/Object;

    check-cast v1, Landroid/content/Context;

    iget v0, v0, Lcom/zhenyaclient/client/Y0;->b:I

    const/4 v2, 0x0

    :try_start_22
    invoke-static {v1, v0}, Lcom/zhenyaclient/client/ZhenyaSky;->f(Landroid/content/Context;I)V
    :try_end_22
    .catchall {:try_start_22 .. :try_end_22} :catchall_d

    :goto_1d
    sput-boolean v2, Lcom/zhenyaclient/client/ZhenyaSky;->e:Z

    goto :goto_1e

    :catchall_d
    move-exception v0

    move-object v1, v0

    :try_start_23
    const-string v0, "ZhenyaClient"

    const-string v3, "Sky scan failed"

    invoke-static {v0, v3, v1}, Landroid/util/Log;->w(Ljava/lang/String;Ljava/lang/String;Ljava/lang/Throwable;)I

    const/4 v0, 0x1

    sput-boolean v0, Lcom/zhenyaclient/client/ZhenyaSky;->g:Z
    :try_end_23
    .catchall {:try_start_23 .. :try_end_23} :catchall_e

    goto :goto_1d

    :goto_1e
    return-void

    :catchall_e
    move-exception v0

    sput-boolean v2, Lcom/zhenyaclient/client/ZhenyaSky;->e:Z

    throw v0

    :pswitch_data_0
    .packed-switch 0x0
        :pswitch_1
        :pswitch_0
    .end packed-switch
.end method
