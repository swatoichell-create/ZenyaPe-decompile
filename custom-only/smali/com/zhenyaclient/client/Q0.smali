.class public final synthetic Lcom/zhenyaclient/client/Q0;
.super Ljava/lang/Object;
.source "SourceFile"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic a:Lcom/zhenyaclient/client/V0;

.field public final synthetic b:Landroid/media/MediaCodec;

.field public final synthetic c:I

.field public final synthetic d:[I


# direct methods
.method public synthetic constructor <init>(Lcom/zhenyaclient/client/V0;Landroid/media/MediaCodec;I[I)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcom/zhenyaclient/client/Q0;->a:Lcom/zhenyaclient/client/V0;

    iput-object p2, p0, Lcom/zhenyaclient/client/Q0;->b:Landroid/media/MediaCodec;

    iput p3, p0, Lcom/zhenyaclient/client/Q0;->c:I

    iput-object p4, p0, Lcom/zhenyaclient/client/Q0;->d:[I

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 28

    move-object/from16 v0, p0

    iget-object v9, v0, Lcom/zhenyaclient/client/Q0;->a:Lcom/zhenyaclient/client/V0;

    iget-object v10, v0, Lcom/zhenyaclient/client/Q0;->b:Landroid/media/MediaCodec;

    iget v11, v0, Lcom/zhenyaclient/client/Q0;->c:I

    iget-object v12, v0, Lcom/zhenyaclient/client/Q0;->d:[I

    invoke-virtual {v9}, Ljava/lang/Object;->getClass()Ljava/lang/Class;

    const/16 v13, 0x400

    new-array v14, v13, [S

    const/16 v0, 0x800

    new-array v15, v0, [B

    const/16 v0, 0x2000

    new-array v0, v0, [B

    new-instance v8, Landroid/media/MediaCodec$BufferInfo;

    invoke-direct {v8}, Landroid/media/MediaCodec$BufferInfo;-><init>()V

    invoke-static {}, Ljava/lang/System;->nanoTime()J

    move-result-wide v16

    move-object/from16 v18, v0

    const-wide/16 v0, 0x0

    :goto_0
    iget-boolean v2, v9, Lcom/zhenyaclient/client/V0;->r:Z

    if-eqz v2, :cond_a

    const/4 v2, 0x1

    :try_start_0
    invoke-static {v2, v14, v12}, Lcom/zhenyaclient/client/ZhenyaFunctions;->nativeRecorderAudio(I[S[I)I

    move-result v2

    const/4 v4, 0x0

    if-gtz v2, :cond_1

    invoke-static {}, Ljava/lang/System;->nanoTime()J

    move-result-wide v19

    sub-long v19, v19, v16

    int-to-long v6, v11

    mul-long v19, v19, v6

    const-wide/32 v5, 0x3b9aca00

    div-long v19, v19, v5

    sub-long v19, v19, v0

    const-wide/16 v5, 0x800

    cmp-long v3, v19, v5

    if-ltz v3, :cond_0

    invoke-static {v14, v4, v13, v4}, Ljava/util/Arrays;->fill([SIIS)V

    move v2, v13

    goto :goto_1

    :catch_0
    move-exception v0

    goto/16 :goto_a

    :cond_0
    const-wide/16 v5, 0x6

    invoke-static {v5, v6}, Ljava/lang/Thread;->sleep(J)V

    :cond_1
    :goto_1
    const-wide/16 v19, 0x3e8

    const/4 v7, -0x2

    if-lez v2, :cond_3

    mul-int/lit8 v3, v2, 0x2

    move v5, v4

    :goto_2
    if-ge v5, v2, :cond_2

    aget-short v6, v14, v5

    mul-int/lit8 v23, v5, 0x2

    and-int/lit16 v13, v6, 0xff

    int-to-byte v13, v13

    aput-byte v13, v15, v23

    add-int/lit8 v23, v23, 0x1

    ushr-int/lit8 v6, v6, 0x8

    and-int/lit16 v6, v6, 0xff

    int-to-byte v6, v6

    aput-byte v6, v15, v23

    add-int/lit8 v5, v5, 0x1

    const/16 v13, 0x400

    goto :goto_2

    :cond_2
    const-wide/16 v5, 0x2710

    invoke-virtual {v10, v5, v6}, Landroid/media/MediaCodec;->dequeueInputBuffer(J)I

    move-result v2

    if-ltz v2, :cond_3

    invoke-virtual {v10, v2}, Landroid/media/MediaCodec;->getInputBuffer(I)Ljava/nio/ByteBuffer;

    move-result-object v5

    if-eqz v5, :cond_3

    invoke-virtual {v5}, Ljava/nio/ByteBuffer;->clear()Ljava/nio/ByteBuffer;

    invoke-virtual {v5}, Ljava/nio/Buffer;->remaining()I

    move-result v6

    invoke-static {v3, v6}, Ljava/lang/Math;->min(II)I

    move-result v3

    and-int/2addr v3, v7

    invoke-virtual {v5, v15, v4, v3}, Ljava/nio/ByteBuffer;->put([BII)Ljava/nio/ByteBuffer;

    div-long v5, v16, v19

    const-wide/32 v23, 0xf4240

    mul-long v23, v23, v0

    move-object v13, v8

    int-to-long v7, v11

    div-long v23, v23, v7

    add-long v5, v5, v23

    div-int/lit8 v7, v3, 0x2

    int-to-long v7, v7

    add-long/2addr v7, v0

    const/16 v23, 0x0

    const/16 v24, 0x0

    move-object v0, v10

    move v1, v2

    move/from16 v2, v23

    move-wide v4, v5

    move/from16 v23, v11

    move-object/from16 v27, v12

    const-wide/16 v11, 0x0

    move/from16 v6, v24

    invoke-virtual/range {v0 .. v6}, Landroid/media/MediaCodec;->queueInputBuffer(IIIJI)V

    move-wide/from16 v21, v7

    :goto_3
    move-object/from16 v8, v18

    goto :goto_4

    :cond_3
    move-object v13, v8

    move/from16 v23, v11

    move-object/from16 v27, v12

    const-wide/16 v11, 0x0

    move-wide/from16 v21, v0

    goto :goto_3

    :goto_4
    invoke-virtual {v10, v13, v11, v12}, Landroid/media/MediaCodec;->dequeueOutputBuffer(Landroid/media/MediaCodec$BufferInfo;J)I

    move-result v6

    const/4 v7, -0x2

    if-ne v6, v7, :cond_4

    invoke-virtual {v10}, Landroid/media/MediaCodec;->getOutputFormat()Landroid/media/MediaFormat;

    move-result-object v0

    iget-object v1, v9, Lcom/zhenyaclient/client/V0;->G:Ljava/lang/Object;

    monitor-enter v1
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_0

    :try_start_1
    iput-object v0, v9, Lcom/zhenyaclient/client/V0;->I:Landroid/media/MediaFormat;

    invoke-virtual {v9}, Lcom/zhenyaclient/client/V0;->A()V

    monitor-exit v1

    const/4 v11, 0x0

    goto/16 :goto_9

    :catchall_0
    move-exception v0

    monitor-exit v1
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    :try_start_2
    throw v0

    :cond_4
    if-ltz v6, :cond_9

    invoke-virtual {v10, v6}, Landroid/media/MediaCodec;->getOutputBuffer(I)Ljava/nio/ByteBuffer;

    move-result-object v3

    if-eqz v3, :cond_8

    iget v0, v13, Landroid/media/MediaCodec$BufferInfo;->size:I

    if-lez v0, :cond_8

    iget v0, v13, Landroid/media/MediaCodec$BufferInfo;->flags:I

    and-int/lit8 v0, v0, 0x2

    if-nez v0, :cond_8

    iget v0, v13, Landroid/media/MediaCodec$BufferInfo;->offset:I

    invoke-virtual {v3, v0}, Ljava/nio/ByteBuffer;->position(I)Ljava/nio/ByteBuffer;

    iget v0, v13, Landroid/media/MediaCodec$BufferInfo;->offset:I

    iget v1, v13, Landroid/media/MediaCodec$BufferInfo;->size:I

    add-int/2addr v0, v1

    invoke-virtual {v3, v0}, Ljava/nio/ByteBuffer;->limit(I)Ljava/nio/ByteBuffer;

    iget-wide v0, v13, Landroid/media/MediaCodec$BufferInfo;->presentationTimeUs:J

    cmp-long v2, v0, v11

    if-lez v2, :cond_5

    :goto_5
    move-wide/from16 v24, v0

    goto :goto_6

    :cond_5
    invoke-static {}, Ljava/lang/System;->nanoTime()J

    move-result-wide v0

    div-long v0, v0, v19

    goto :goto_5

    :goto_6
    invoke-virtual {v9}, Lcom/zhenyaclient/client/V0;->j()Z

    move-result v0

    if-eqz v0, :cond_7

    array-length v0, v8

    iget v1, v13, Landroid/media/MediaCodec$BufferInfo;->size:I

    if-ge v0, v1, :cond_6

    array-length v0, v8

    mul-int/lit8 v0, v0, 0x2

    invoke-static {v1, v0}, Ljava/lang/Math;->max(II)I

    move-result v0

    new-array v8, v0, [B

    :cond_6
    iget v0, v13, Landroid/media/MediaCodec$BufferInfo;->size:I

    const/4 v5, 0x0

    invoke-virtual {v3, v8, v5, v0}, Ljava/nio/ByteBuffer;->get([BII)Ljava/nio/ByteBuffer;

    iget v0, v13, Landroid/media/MediaCodec$BufferInfo;->offset:I

    invoke-virtual {v3, v0}, Ljava/nio/ByteBuffer;->position(I)Ljava/nio/ByteBuffer;

    iget v4, v13, Landroid/media/MediaCodec$BufferInfo;->offset:I

    iget v2, v13, Landroid/media/MediaCodec$BufferInfo;->size:I

    iget v1, v13, Landroid/media/MediaCodec$BufferInfo;->flags:I

    const/16 v18, 0x1

    move-object v0, v9

    move/from16 v26, v1

    move/from16 v1, v18

    move/from16 v18, v2

    move-object v2, v8

    move v11, v5

    move/from16 v5, v18

    move v12, v6

    move-wide/from16 v6, v24

    move-object/from16 v24, v8

    move/from16 v8, v26

    invoke-virtual/range {v0 .. v8}, Lcom/zhenyaclient/client/V0;->l(Z[BLjava/nio/ByteBuffer;IIJI)V

    :goto_7
    move-object/from16 v8, v24

    goto :goto_8

    :cond_7
    move v12, v6

    const/4 v11, 0x0

    iget v4, v13, Landroid/media/MediaCodec$BufferInfo;->offset:I

    iget v5, v13, Landroid/media/MediaCodec$BufferInfo;->size:I

    iget v6, v13, Landroid/media/MediaCodec$BufferInfo;->flags:I

    const/4 v1, 0x1

    const/4 v2, 0x0

    move-object v0, v9

    move/from16 v26, v6

    move-wide/from16 v6, v24

    move-object/from16 v24, v8

    move/from16 v8, v26

    invoke-virtual/range {v0 .. v8}, Lcom/zhenyaclient/client/V0;->l(Z[BLjava/nio/ByteBuffer;IIJI)V

    goto :goto_7

    :cond_8
    move v12, v6

    move-object/from16 v24, v8

    const/4 v11, 0x0

    goto :goto_7

    :goto_8
    invoke-virtual {v10, v12, v11}, Landroid/media/MediaCodec;->releaseOutputBuffer(IZ)V
    :try_end_2
    .catch Ljava/lang/Exception; {:try_start_2 .. :try_end_2} :catch_0

    :goto_9
    const-wide/16 v11, 0x0

    goto/16 :goto_4

    :cond_9
    move-object/from16 v24, v8

    move-object v8, v13

    move-wide/from16 v0, v21

    move/from16 v11, v23

    move-object/from16 v18, v24

    move-object/from16 v12, v27

    const/16 v13, 0x400

    goto/16 :goto_0

    :goto_a
    iget-boolean v1, v9, Lcom/zhenyaclient/client/V0;->r:Z

    if-eqz v1, :cond_a

    const-string v1, "ZhenyaRec"

    const-string v2, "Audio drain error"

    invoke-static {v1, v2, v0}, Landroid/util/Log;->w(Ljava/lang/String;Ljava/lang/String;Ljava/lang/Throwable;)I

    :cond_a
    return-void
.end method
