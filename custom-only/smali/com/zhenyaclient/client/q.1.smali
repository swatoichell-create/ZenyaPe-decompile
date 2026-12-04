.class public final synthetic Lcom/zhenyaclient/client/q;
.super Ljava/lang/Object;
.source "SourceFile"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic a:I

.field public final synthetic b:Ljava/lang/Object;

.field public final synthetic c:Ljava/lang/Object;


# direct methods
.method public synthetic constructor <init>(Ljava/lang/Object;Ljava/lang/Object;I)V
    .locals 0

    iput p3, p0, Lcom/zhenyaclient/client/q;->a:I

    iput-object p1, p0, Lcom/zhenyaclient/client/q;->c:Ljava/lang/Object;

    iput-object p2, p0, Lcom/zhenyaclient/client/q;->b:Ljava/lang/Object;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 21

    move-object/from16 v0, p0

    const/4 v1, 0x2

    const/4 v2, 0x1

    const/4 v3, 0x0

    iget v4, v0, Lcom/zhenyaclient/client/q;->a:I

    packed-switch v4, :pswitch_data_0

    iget-object v4, v0, Lcom/zhenyaclient/client/q;->c:Ljava/lang/Object;

    check-cast v4, Lcom/zhenyaclient/client/V0;

    iget-object v0, v0, Lcom/zhenyaclient/client/q;->b:Ljava/lang/Object;

    check-cast v0, Landroid/media/MediaCodec;

    invoke-virtual {v4}, Ljava/lang/Object;->getClass()Ljava/lang/Class;

    new-instance v14, Landroid/media/MediaCodec$BufferInfo;

    invoke-direct {v14}, Landroid/media/MediaCodec$BufferInfo;-><init>()V

    const/high16 v5, 0x20000

    new-array v5, v5, [B

    const-wide/16 v6, -0x1

    move-object v15, v5

    :goto_0
    iget-boolean v5, v4, Lcom/zhenyaclient/client/V0;->r:Z

    if-eqz v5, :cond_9

    const-wide/16 v8, 0x61a8

    :try_start_0
    invoke-virtual {v0, v14, v8, v9}, Landroid/media/MediaCodec;->dequeueOutputBuffer(Landroid/media/MediaCodec$BufferInfo;J)I

    move-result v13

    const/4 v5, -0x2

    if-ne v13, v5, :cond_0

    invoke-virtual {v0}, Landroid/media/MediaCodec;->getOutputFormat()Landroid/media/MediaFormat;

    move-result-object v5

    iget-object v8, v4, Lcom/zhenyaclient/client/V0;->G:Ljava/lang/Object;

    monitor-enter v8
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_0

    :try_start_1
    iput-object v5, v4, Lcom/zhenyaclient/client/V0;->H:Landroid/media/MediaFormat;

    invoke-virtual {v4}, Lcom/zhenyaclient/client/V0;->A()V

    monitor-exit v8

    goto/16 :goto_8

    :catchall_0
    move-exception v0

    monitor-exit v8
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    :try_start_2
    throw v0

    :catch_0
    move-exception v0

    goto/16 :goto_9

    :cond_0
    if-ltz v13, :cond_8

    invoke-virtual {v0, v13}, Landroid/media/MediaCodec;->getOutputBuffer(I)Ljava/nio/ByteBuffer;

    move-result-object v8

    if-eqz v8, :cond_7

    iget v5, v14, Landroid/media/MediaCodec$BufferInfo;->size:I

    if-lez v5, :cond_7

    iget v5, v14, Landroid/media/MediaCodec$BufferInfo;->flags:I

    and-int/2addr v5, v1

    if-nez v5, :cond_7

    iget-wide v9, v14, Landroid/media/MediaCodec$BufferInfo;->presentationTimeUs:J

    const-wide/16 v11, 0x0

    cmp-long v5, v9, v11

    if-lez v5, :cond_1

    :goto_1
    move-wide/from16 v16, v9

    goto :goto_2

    :cond_1
    invoke-static {}, Ljava/lang/System;->nanoTime()J

    move-result-wide v9

    const-wide/16 v16, 0x3e8

    div-long v9, v9, v16

    goto :goto_1

    :goto_2
    iget v5, v14, Landroid/media/MediaCodec$BufferInfo;->flags:I

    and-int/2addr v5, v2

    if-eqz v5, :cond_2

    goto :goto_4

    :cond_2
    cmp-long v5, v6, v11

    if-ltz v5, :cond_4

    sub-long v9, v16, v6

    const-wide/32 v11, 0xf4240

    cmp-long v5, v9, v11

    if-ltz v5, :cond_3

    goto :goto_3

    :cond_3
    move-wide/from16 v18, v6

    goto :goto_5

    :cond_4
    :goto_3
    invoke-virtual {v4}, Lcom/zhenyaclient/client/V0;->r()V

    :goto_4
    move-wide/from16 v18, v16

    :goto_5
    iget v5, v14, Landroid/media/MediaCodec$BufferInfo;->offset:I

    invoke-virtual {v8, v5}, Ljava/nio/ByteBuffer;->position(I)Ljava/nio/ByteBuffer;

    iget v5, v14, Landroid/media/MediaCodec$BufferInfo;->offset:I

    iget v6, v14, Landroid/media/MediaCodec$BufferInfo;->size:I

    add-int/2addr v5, v6

    invoke-virtual {v8, v5}, Ljava/nio/ByteBuffer;->limit(I)Ljava/nio/ByteBuffer;

    invoke-virtual {v4}, Lcom/zhenyaclient/client/V0;->j()Z

    move-result v5

    if-eqz v5, :cond_6

    array-length v5, v15

    iget v6, v14, Landroid/media/MediaCodec$BufferInfo;->size:I

    if-ge v5, v6, :cond_5

    array-length v5, v15

    mul-int/2addr v5, v1

    invoke-static {v6, v5}, Ljava/lang/Math;->max(II)I

    move-result v5

    new-array v15, v5, [B

    :cond_5
    iget v5, v14, Landroid/media/MediaCodec$BufferInfo;->size:I

    invoke-virtual {v8, v15, v3, v5}, Ljava/nio/ByteBuffer;->get([BII)Ljava/nio/ByteBuffer;

    iget v5, v14, Landroid/media/MediaCodec$BufferInfo;->offset:I

    invoke-virtual {v8, v5}, Ljava/nio/ByteBuffer;->position(I)Ljava/nio/ByteBuffer;

    iget v9, v14, Landroid/media/MediaCodec$BufferInfo;->offset:I

    iget v10, v14, Landroid/media/MediaCodec$BufferInfo;->size:I

    iget v11, v14, Landroid/media/MediaCodec$BufferInfo;->flags:I

    const/4 v6, 0x0

    move-object v5, v4

    move-object v7, v15

    move/from16 v20, v11

    move-wide/from16 v11, v16

    move v1, v13

    move/from16 v13, v20

    invoke-virtual/range {v5 .. v13}, Lcom/zhenyaclient/client/V0;->l(Z[BLjava/nio/ByteBuffer;IIJI)V

    :goto_6
    move-wide/from16 v6, v18

    goto :goto_7

    :cond_6
    move v1, v13

    iget v9, v14, Landroid/media/MediaCodec$BufferInfo;->offset:I

    iget v10, v14, Landroid/media/MediaCodec$BufferInfo;->size:I

    iget v13, v14, Landroid/media/MediaCodec$BufferInfo;->flags:I

    const/4 v6, 0x0

    const/4 v7, 0x0

    move-object v5, v4

    move-wide/from16 v11, v16

    invoke-virtual/range {v5 .. v13}, Lcom/zhenyaclient/client/V0;->l(Z[BLjava/nio/ByteBuffer;IIJI)V

    goto :goto_6

    :cond_7
    move v1, v13

    :goto_7
    invoke-virtual {v0, v1, v3}, Landroid/media/MediaCodec;->releaseOutputBuffer(IZ)V
    :try_end_2
    .catch Ljava/lang/Exception; {:try_start_2 .. :try_end_2} :catch_0

    :cond_8
    :goto_8
    const/4 v1, 0x2

    goto/16 :goto_0

    :goto_9
    iget-boolean v1, v4, Lcom/zhenyaclient/client/V0;->r:Z

    if-eqz v1, :cond_9

    const-string v1, "ZhenyaRec"

    const-string v2, "Video drain error"

    invoke-static {v1, v2, v0}, Landroid/util/Log;->w(Ljava/lang/String;Ljava/lang/String;Ljava/lang/Throwable;)I

    :cond_9
    return-void

    :pswitch_0
    iget-object v1, v0, Lcom/zhenyaclient/client/q;->c:Ljava/lang/Object;

    check-cast v1, Lcom/zhenyaclient/client/V0;

    iget-object v1, v1, Lcom/zhenyaclient/client/V0;->a:Landroid/app/Activity;

    invoke-virtual {v1}, Landroid/app/Activity;->isFinishing()Z

    move-result v2

    if-nez v2, :cond_a

    iget-object v0, v0, Lcom/zhenyaclient/client/q;->b:Ljava/lang/Object;

    check-cast v0, Ljava/lang/String;

    invoke-static {v1, v0, v3}, Landroid/widget/Toast;->makeText(Landroid/content/Context;Ljava/lang/CharSequence;I)Landroid/widget/Toast;

    move-result-object v0

    invoke-virtual {v0}, Landroid/widget/Toast;->show()V

    :cond_a
    return-void

    :pswitch_1
    iget-object v1, v0, Lcom/zhenyaclient/client/q;->c:Ljava/lang/Object;

    check-cast v1, Landroid/content/Context;

    invoke-static {v1}, Lcom/zhenyaclient/client/c;->w(Landroid/content/Context;)V

    iget-object v0, v0, Lcom/zhenyaclient/client/q;->b:Ljava/lang/Object;

    check-cast v0, Ljava/lang/Runnable;

    if-eqz v0, :cond_b

    invoke-interface {v0}, Ljava/lang/Runnable;->run()V

    :cond_b
    return-void

    :pswitch_2
    iget-object v1, v0, Lcom/zhenyaclient/client/q;->b:Ljava/lang/Object;

    check-cast v1, Landroid/net/Uri;

    sget-object v4, Lcom/zhenyaclient/client/ZhenyaImportActivity;->a:Ljava/io/File;

    iget-object v0, v0, Lcom/zhenyaclient/client/q;->c:Ljava/lang/Object;

    move-object v4, v0

    check-cast v4, Lcom/zhenyaclient/client/ZhenyaImportActivity;

    invoke-virtual {v4}, Ljava/lang/Object;->getClass()Ljava/lang/Class;

    const/4 v5, 0x0

    :try_start_3
    invoke-virtual {v4, v1}, Lcom/zhenyaclient/client/ZhenyaImportActivity;->a(Landroid/net/Uri;)Ljava/io/File;

    move-result-object v1
    :try_end_3
    .catch Ljava/lang/Exception; {:try_start_3 .. :try_end_3} :catch_2

    if-nez v1, :cond_c

    :try_start_4
    const-string v0, "Not a Minecraft pack or world (.mcpack, .mcaddon, .mcworld, .mctemplate)"

    const-string v5, "\u042d\u0442\u043e \u043d\u0435 \u043f\u0430\u043a \u0438 \u043d\u0435 \u043c\u0438\u0440 Minecraft (.mcpack, .mcaddon, .mcworld, .mctemplate)"

    invoke-static {v4, v0, v5}, Lcom/zhenyaclient/client/ZhenyaFunctions;->f(Landroid/content/Context;Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v5
    :try_end_4
    .catch Ljava/lang/Exception; {:try_start_4 .. :try_end_4} :catch_1

    goto :goto_b

    :catch_1
    move-exception v0

    move-object v5, v1

    goto :goto_a

    :catch_2
    move-exception v0

    :goto_a
    const-string v1, "ZhenyaClient"

    const-string v6, "Import copy failed"

    invoke-static {v1, v6, v0}, Landroid/util/Log;->w(Ljava/lang/String;Ljava/lang/String;Ljava/lang/Throwable;)I

    const-string v0, "Cannot read this file"

    const-string v1, "\u041d\u0435 \u0443\u0434\u0430\u043b\u043e\u0441\u044c \u043f\u0440\u043e\u0447\u0438\u0442\u0430\u0442\u044c \u0444\u0430\u0439\u043b"

    invoke-static {v4, v0, v1}, Lcom/zhenyaclient/client/ZhenyaFunctions;->f(Landroid/content/Context;Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    move-object v1, v5

    move-object v5, v0

    :cond_c
    :goto_b
    if-nez v5, :cond_d

    if-eqz v1, :cond_d

    invoke-static {v4, v1}, Lcom/zhenyaclient/client/c;->i(Landroid/content/Context;Ljava/io/File;)Z

    move-result v0

    if-eqz v0, :cond_d

    goto :goto_c

    :cond_d
    move v2, v3

    :goto_c
    if-eqz v2, :cond_e

    invoke-virtual {v1}, Ljava/io/File;->delete()Z

    :cond_e
    new-instance v0, Lcom/zhenyaclient/client/P0;

    invoke-direct {v0, v4, v5, v2, v1}, Lcom/zhenyaclient/client/P0;-><init>(Lcom/zhenyaclient/client/ZhenyaImportActivity;Ljava/lang/String;ZLjava/io/File;)V

    invoke-virtual {v4, v0}, Landroid/app/Activity;->runOnUiThread(Ljava/lang/Runnable;)V

    return-void

    :pswitch_3
    sget-object v1, Lcom/zhenyaclient/client/ZhenyaFunctions;->B0:Ljava/util/WeakHashMap;

    iget-object v1, v0, Lcom/zhenyaclient/client/q;->c:Ljava/lang/Object;

    check-cast v1, Lcom/zhenyaclient/client/ZhenyaFunctions;

    iget-object v4, v1, Lcom/zhenyaclient/client/ZhenyaFunctions;->d:Landroid/content/SharedPreferences;

    const-string v5, "hitColorIdx"

    invoke-interface {v4, v5, v3}, Landroid/content/SharedPreferences;->getInt(Ljava/lang/String;I)I

    move-result v4

    if-ltz v4, :cond_f

    sget-object v5, Lcom/zhenyaclient/client/ZhenyaFunctions;->F0:[I

    array-length v5, v5

    if-ge v4, v5, :cond_f

    goto :goto_d

    :cond_f
    move v4, v3

    :goto_d
    sget-object v5, Lcom/zhenyaclient/client/ZhenyaFunctions;->F0:[I

    array-length v6, v5

    if-ge v3, v6, :cond_14

    new-instance v6, Landroid/graphics/drawable/GradientDrawable;

    invoke-direct {v6}, Landroid/graphics/drawable/GradientDrawable;-><init>()V

    invoke-virtual {v6, v2}, Landroid/graphics/drawable/GradientDrawable;->setShape(I)V

    aget v5, v5, v3

    invoke-virtual {v6, v5}, Landroid/graphics/drawable/GradientDrawable;->setColor(I)V

    if-ne v3, v4, :cond_10

    const/4 v5, 0x2

    goto :goto_e

    :cond_10
    move v5, v2

    :goto_e
    invoke-virtual {v1, v5}, Lcom/zhenyaclient/client/ZhenyaFunctions;->z(I)I

    move-result v5

    if-ne v3, v4, :cond_11

    const/4 v7, -0x1

    goto :goto_f

    :cond_11
    const v7, 0x44ffffff

    :goto_f
    invoke-virtual {v6, v5, v7}, Landroid/graphics/drawable/GradientDrawable;->setStroke(II)V

    iget-object v5, v0, Lcom/zhenyaclient/client/q;->b:Ljava/lang/Object;

    check-cast v5, [Landroid/view/View;

    aget-object v7, v5, v3

    invoke-virtual {v7, v6}, Landroid/view/View;->setBackground(Landroid/graphics/drawable/Drawable;)V

    aget-object v6, v5, v3

    const/high16 v7, 0x3f800000    # 1.0f

    const v8, 0x3f8f5c29

    if-ne v3, v4, :cond_12

    move v9, v8

    goto :goto_10

    :cond_12
    move v9, v7

    :goto_10
    invoke-virtual {v6, v9}, Landroid/view/View;->setScaleX(F)V

    aget-object v5, v5, v3

    if-ne v3, v4, :cond_13

    move v7, v8

    :cond_13
    invoke-virtual {v5, v7}, Landroid/view/View;->setScaleY(F)V

    add-int/2addr v3, v2

    goto :goto_d

    :cond_14
    return-void

    :pswitch_4
    sget-object v1, Lcom/zhenyaclient/client/ZhenyaFunctions;->B0:Ljava/util/WeakHashMap;

    iget-object v1, v0, Lcom/zhenyaclient/client/q;->c:Ljava/lang/Object;

    check-cast v1, Lcom/zhenyaclient/client/ZhenyaFunctions;

    invoke-virtual {v1}, Ljava/lang/Object;->getClass()Ljava/lang/Class;

    iget-object v0, v0, Lcom/zhenyaclient/client/q;->b:Ljava/lang/Object;

    check-cast v0, Ljava/lang/Runnable;

    invoke-interface {v0}, Ljava/lang/Runnable;->run()V

    iget-object v0, v1, Lcom/zhenyaclient/client/ZhenyaFunctions;->l:Lcom/zhenyaclient/client/V0;

    invoke-virtual {v0}, Lcom/zhenyaclient/client/V0;->x()V

    invoke-virtual {v1}, Lcom/zhenyaclient/client/ZhenyaFunctions;->i()V

    invoke-virtual {v1}, Lcom/zhenyaclient/client/ZhenyaFunctions;->S()V

    return-void

    :pswitch_5
    iget-object v1, v0, Lcom/zhenyaclient/client/q;->b:Ljava/lang/Object;

    check-cast v1, Ljava/lang/String;

    iget-object v0, v0, Lcom/zhenyaclient/client/q;->c:Ljava/lang/Object;

    check-cast v0, Landroid/widget/TextView;

    if-eqz v0, :cond_15

    :try_start_5
    invoke-virtual {v0, v1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V
    :try_end_5
    .catch Ljava/lang/Exception; {:try_start_5 .. :try_end_5} :catch_3

    :catch_3
    :cond_15
    return-void

    :pswitch_6
    iget-object v1, v0, Lcom/zhenyaclient/client/q;->c:Ljava/lang/Object;

    check-cast v1, [Landroid/widget/TextView;

    iget-object v0, v0, Lcom/zhenyaclient/client/q;->b:Ljava/lang/Object;

    check-cast v0, Ljava/lang/String;

    :try_start_6
    aget-object v1, v1, v3

    if-eqz v1, :cond_16

    invoke-virtual {v1, v0}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V
    :try_end_6
    .catch Ljava/lang/Exception; {:try_start_6 .. :try_end_6} :catch_4

    :catch_4
    :cond_16
    return-void

    :pswitch_data_0
    .packed-switch 0x0
        :pswitch_6
        :pswitch_5
        :pswitch_4
        :pswitch_3
        :pswitch_2
        :pswitch_1
        :pswitch_0
    .end packed-switch
.end method
