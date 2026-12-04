.class public final synthetic Lcom/zhenyaclient/client/m0;
.super Ljava/lang/Object;
.source "SourceFile"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic a:I

.field public final synthetic b:Lcom/zhenyaclient/client/V0;


# direct methods
.method public synthetic constructor <init>(Lcom/zhenyaclient/client/V0;I)V
    .locals 0

    iput p2, p0, Lcom/zhenyaclient/client/m0;->a:I

    iput-object p1, p0, Lcom/zhenyaclient/client/m0;->b:Lcom/zhenyaclient/client/V0;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 9

    iget v0, p0, Lcom/zhenyaclient/client/m0;->a:I

    packed-switch v0, :pswitch_data_0

    iget-object p0, p0, Lcom/zhenyaclient/client/m0;->b:Lcom/zhenyaclient/client/V0;

    invoke-virtual {p0}, Lcom/zhenyaclient/client/V0;->p()V

    return-void

    :pswitch_0
    const/4 v0, 0x0

    iget-object p0, p0, Lcom/zhenyaclient/client/m0;->b:Lcom/zhenyaclient/client/V0;

    invoke-virtual {p0, v0}, Lcom/zhenyaclient/client/V0;->w(Z)V

    invoke-virtual {p0}, Lcom/zhenyaclient/client/V0;->j()Z

    move-result v0

    if-eqz v0, :cond_0

    iget-object v0, p0, Lcom/zhenyaclient/client/V0;->a:Landroid/app/Activity;

    invoke-virtual {v0}, Landroid/app/Activity;->isFinishing()Z

    move-result v0

    if-nez v0, :cond_0

    invoke-virtual {p0}, Lcom/zhenyaclient/client/V0;->v()Z

    :cond_0
    iget-object v0, p0, Lcom/zhenyaclient/client/V0;->d:Landroid/os/Handler;

    new-instance v1, Lcom/zhenyaclient/client/m0;

    const/16 v2, 0xb

    invoke-direct {v1, p0, v2}, Lcom/zhenyaclient/client/m0;-><init>(Lcom/zhenyaclient/client/V0;I)V

    invoke-virtual {v0, v1}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    return-void

    :pswitch_1
    iget-object p0, p0, Lcom/zhenyaclient/client/m0;->b:Lcom/zhenyaclient/client/V0;

    const-string v0, "rec-"

    iget-boolean v1, p0, Lcom/zhenyaclient/client/V0;->r:Z

    if-nez v1, :cond_1

    invoke-virtual {p0}, Lcom/zhenyaclient/client/V0;->v()Z

    move-result v1

    if-nez v1, :cond_1

    const-string v0, "Recorder could not start on this device"

    const-string v1, "\u041d\u0435 \u0443\u0434\u0430\u043b\u043e\u0441\u044c \u0437\u0430\u043f\u0443\u0441\u0442\u0438\u0442\u044c \u0432\u0438\u0434\u0435\u043e\u043a\u043e\u0434\u0435\u043a \u043d\u0430 \u044d\u0442\u043e\u043c \u0443\u0441\u0442\u0440\u043e\u0439\u0441\u0442\u0432\u0435"

    invoke-static {v0, v1}, Lcom/zhenyaclient/client/ZhenyaFunctions;->g(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p0, v0}, Lcom/zhenyaclient/client/V0;->y(Ljava/lang/String;)V

    goto/16 :goto_3

    :cond_1
    iget-object v1, p0, Lcom/zhenyaclient/client/V0;->G:Ljava/lang/Object;

    monitor-enter v1

    :try_start_0
    iget-boolean v2, p0, Lcom/zhenyaclient/client/V0;->s:Z

    if-eqz v2, :cond_2

    :goto_0
    monitor-exit v1
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    goto/16 :goto_3

    :catchall_0
    move-exception p0

    goto/16 :goto_4

    :cond_2
    const/4 v2, 0x0

    :try_start_1
    new-instance v3, Ljava/io/File;

    iget-object v4, p0, Lcom/zhenyaclient/client/V0;->a:Landroid/app/Activity;

    invoke-virtual {v4}, Landroid/content/Context;->getCacheDir()Ljava/io/File;

    move-result-object v4

    const-string v5, "zhenya-rec"

    invoke-direct {v3, v4, v5}, Ljava/io/File;-><init>(Ljava/io/File;Ljava/lang/String;)V

    invoke-virtual {v3}, Ljava/io/File;->mkdirs()Z

    new-instance v4, Ljava/io/File;

    invoke-static {}, Ljava/lang/System;->currentTimeMillis()J

    move-result-wide v5

    new-instance v7, Ljava/lang/StringBuilder;

    invoke-direct {v7, v0}, Ljava/lang/StringBuilder;-><init>(Ljava/lang/String;)V

    invoke-virtual {v7, v5, v6}, Ljava/lang/StringBuilder;->append(J)Ljava/lang/StringBuilder;

    const-string v0, ".mp4"

    invoke-virtual {v7, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v7}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    invoke-direct {v4, v3, v0}, Ljava/io/File;-><init>(Ljava/io/File;Ljava/lang/String;)V

    iput-object v4, p0, Lcom/zhenyaclient/client/V0;->P:Ljava/io/File;

    new-instance v0, Landroid/media/MediaMuxer;

    iget-object v3, p0, Lcom/zhenyaclient/client/V0;->P:Ljava/io/File;

    invoke-virtual {v3}, Ljava/io/File;->getAbsolutePath()Ljava/lang/String;

    move-result-object v3

    invoke-direct {v0, v3, v2}, Landroid/media/MediaMuxer;-><init>(Ljava/lang/String;I)V

    iput-object v0, p0, Lcom/zhenyaclient/client/V0;->O:Landroid/media/MediaMuxer;

    const/4 v3, -0x1

    iput v3, p0, Lcom/zhenyaclient/client/V0;->Q:I

    iput v3, p0, Lcom/zhenyaclient/client/V0;->R:I

    iput-boolean v2, p0, Lcom/zhenyaclient/client/V0;->S:Z

    iput-boolean v2, p0, Lcom/zhenyaclient/client/V0;->T:Z

    const-wide/16 v3, -0x1

    iput-wide v3, p0, Lcom/zhenyaclient/client/V0;->U:J

    iput-wide v3, p0, Lcom/zhenyaclient/client/V0;->V:J

    iput-wide v3, p0, Lcom/zhenyaclient/client/V0;->W:J

    iget-object v3, p0, Lcom/zhenyaclient/client/V0;->H:Landroid/media/MediaFormat;

    if-eqz v3, :cond_3

    invoke-virtual {v0, v3}, Landroid/media/MediaMuxer;->addTrack(Landroid/media/MediaFormat;)I

    move-result v0

    iput v0, p0, Lcom/zhenyaclient/client/V0;->Q:I

    goto :goto_1

    :catch_0
    move-exception v0

    goto :goto_2

    :cond_3
    :goto_1
    iget-object v0, p0, Lcom/zhenyaclient/client/V0;->I:Landroid/media/MediaFormat;

    if-eqz v0, :cond_4

    iget-object v3, p0, Lcom/zhenyaclient/client/V0;->O:Landroid/media/MediaMuxer;

    invoke-virtual {v3, v0}, Landroid/media/MediaMuxer;->addTrack(Landroid/media/MediaFormat;)I

    move-result v0

    iput v0, p0, Lcom/zhenyaclient/client/V0;->R:I

    :cond_4
    iget v0, p0, Lcom/zhenyaclient/client/V0;->Q:I

    const/4 v3, 0x1

    if-ltz v0, :cond_6

    iget-object v0, p0, Lcom/zhenyaclient/client/V0;->A:Landroid/media/MediaCodec;

    if-eqz v0, :cond_5

    iget v0, p0, Lcom/zhenyaclient/client/V0;->R:I

    if-ltz v0, :cond_6

    :cond_5
    iget-object v0, p0, Lcom/zhenyaclient/client/V0;->O:Landroid/media/MediaMuxer;

    invoke-virtual {v0}, Landroid/media/MediaMuxer;->start()V

    iput-boolean v3, p0, Lcom/zhenyaclient/client/V0;->S:Z

    :cond_6
    invoke-static {}, Landroid/os/SystemClock;->elapsedRealtime()J

    move-result-wide v4

    iput-wide v4, p0, Lcom/zhenyaclient/client/V0;->u:J

    iput-boolean v3, p0, Lcom/zhenyaclient/client/V0;->s:Z
    :try_end_1
    .catch Ljava/lang/Exception; {:try_start_1 .. :try_end_1} :catch_0
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    :try_start_2
    monitor-exit v1
    :try_end_2
    .catchall {:try_start_2 .. :try_end_2} :catchall_0

    invoke-virtual {p0}, Lcom/zhenyaclient/client/V0;->r()V

    iget-object v0, p0, Lcom/zhenyaclient/client/V0;->d:Landroid/os/Handler;

    new-instance v1, Lcom/zhenyaclient/client/m0;

    const/4 v2, 0x2

    invoke-direct {v1, p0, v2}, Lcom/zhenyaclient/client/m0;-><init>(Lcom/zhenyaclient/client/V0;I)V

    invoke-virtual {v0, v1}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    goto :goto_3

    :goto_2
    :try_start_3
    const-string v3, "ZhenyaRec"

    const-string v4, "Direct muxer init failed"

    invoke-static {v3, v4, v0}, Landroid/util/Log;->w(Ljava/lang/String;Ljava/lang/String;Ljava/lang/Throwable;)I

    invoke-virtual {p0, v2}, Lcom/zhenyaclient/client/V0;->d(Z)Ljava/io/File;

    const-string v0, "Could not start recording"

    const-string v2, "\u041e\u0448\u0438\u0431\u043a\u0430 \u0441\u0442\u0430\u0440\u0442\u0430 \u0437\u0430\u043f\u0438\u0441\u0438"

    invoke-static {v0, v2}, Lcom/zhenyaclient/client/ZhenyaFunctions;->g(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p0, v0}, Lcom/zhenyaclient/client/V0;->y(Ljava/lang/String;)V

    goto/16 :goto_0

    :goto_3
    return-void

    :goto_4
    monitor-exit v1
    :try_end_3
    .catchall {:try_start_3 .. :try_end_3} :catchall_0

    throw p0

    :pswitch_2
    iget-object p0, p0, Lcom/zhenyaclient/client/m0;->b:Lcom/zhenyaclient/client/V0;

    invoke-virtual {p0}, Lcom/zhenyaclient/client/V0;->h()Ljava/io/File;

    move-result-object v0

    invoke-virtual {p0}, Lcom/zhenyaclient/client/V0;->j()Z

    move-result v1

    if-nez v1, :cond_7

    const/4 v1, 0x0

    invoke-virtual {p0, v1}, Lcom/zhenyaclient/client/V0;->w(Z)V

    :cond_7
    if-eqz v0, :cond_9

    invoke-virtual {v0}, Ljava/io/File;->length()J

    move-result-wide v1

    const-wide/16 v3, 0x400

    cmp-long v1, v1, v3

    if-lez v1, :cond_9

    const-string v1, "ZhenyaRec"

    invoke-virtual {p0, v0, v1}, Lcom/zhenyaclient/client/V0;->o(Ljava/io/File;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0}, Ljava/io/File;->delete()Z

    if-eqz v1, :cond_8

    const-string v0, "Saved: "

    invoke-virtual {v0, v1}, Ljava/lang/String;->concat(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    const-string v2, "\u0421\u043e\u0445\u0440\u0430\u043d\u0435\u043d\u043e: "

    invoke-virtual {v2, v1}, Ljava/lang/String;->concat(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v1

    :goto_5
    invoke-static {v0, v1}, Lcom/zhenyaclient/client/ZhenyaFunctions;->g(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    goto :goto_6

    :cond_8
    const-string v0, "Recording saved"

    const-string v1, "\u0417\u0430\u043f\u0438\u0441\u044c \u0441\u043e\u0445\u0440\u0430\u043d\u0435\u043d\u0430"

    goto :goto_5

    :goto_6
    invoke-virtual {p0, v0}, Lcom/zhenyaclient/client/V0;->y(Ljava/lang/String;)V

    iget-object v0, p0, Lcom/zhenyaclient/client/V0;->E:Landroid/net/Uri;

    if-eqz v0, :cond_b

    iget-object v0, p0, Lcom/zhenyaclient/client/V0;->d:Landroid/os/Handler;

    new-instance v1, Lcom/zhenyaclient/client/m0;

    const/4 v2, 0x3

    invoke-direct {v1, p0, v2}, Lcom/zhenyaclient/client/m0;-><init>(Lcom/zhenyaclient/client/V0;I)V

    invoke-virtual {v0, v1}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    goto :goto_7

    :cond_9
    if-eqz v0, :cond_a

    invoke-virtual {v0}, Ljava/io/File;->delete()Z

    :cond_a
    const-string v0, "Recording too short (no frames captured)"

    const-string v1, "\u0417\u0430\u043f\u0438\u0441\u044c \u0441\u043b\u0438\u0448\u043a\u043e\u043c \u043a\u043e\u0440\u043e\u0442\u043a\u0430\u044f"

    invoke-static {v0, v1}, Lcom/zhenyaclient/client/ZhenyaFunctions;->g(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p0, v0}, Lcom/zhenyaclient/client/V0;->y(Ljava/lang/String;)V

    :cond_b
    :goto_7
    iget-object v0, p0, Lcom/zhenyaclient/client/V0;->d:Landroid/os/Handler;

    new-instance v1, Lcom/zhenyaclient/client/m0;

    const/16 v2, 0xb

    invoke-direct {v1, p0, v2}, Lcom/zhenyaclient/client/m0;-><init>(Lcom/zhenyaclient/client/V0;I)V

    invoke-virtual {v0, v1}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    return-void

    :pswitch_3
    iget-object p0, p0, Lcom/zhenyaclient/client/m0;->b:Lcom/zhenyaclient/client/V0;

    iget-boolean v0, p0, Lcom/zhenyaclient/client/V0;->s:Z

    if-eqz v0, :cond_c

    new-instance v0, Ljava/lang/Thread;

    new-instance v1, Lcom/zhenyaclient/client/m0;

    const/16 v2, 0x8

    invoke-direct {v1, p0, v2}, Lcom/zhenyaclient/client/m0;-><init>(Lcom/zhenyaclient/client/V0;I)V

    const-string p0, "zhenya-rec-stop"

    invoke-direct {v0, v1, p0}, Ljava/lang/Thread;-><init>(Ljava/lang/Runnable;Ljava/lang/String;)V

    invoke-virtual {v0}, Ljava/lang/Thread;->start()V

    goto :goto_8

    :cond_c
    new-instance v0, Ljava/lang/Thread;

    new-instance v1, Lcom/zhenyaclient/client/m0;

    const/16 v2, 0x9

    invoke-direct {v1, p0, v2}, Lcom/zhenyaclient/client/m0;-><init>(Lcom/zhenyaclient/client/V0;I)V

    const-string p0, "zhenya-rec-start"

    invoke-direct {v0, v1, p0}, Ljava/lang/Thread;-><init>(Ljava/lang/Runnable;Ljava/lang/String;)V

    invoke-virtual {v0}, Ljava/lang/Thread;->start()V

    :goto_8
    return-void

    :pswitch_4
    iget-object p0, p0, Lcom/zhenyaclient/client/m0;->b:Lcom/zhenyaclient/client/V0;

    invoke-virtual {p0}, Lcom/zhenyaclient/client/V0;->h()Ljava/io/File;

    move-result-object v0

    if-eqz v0, :cond_d

    invoke-virtual {v0}, Ljava/io/File;->length()J

    move-result-wide v1

    const-wide/16 v3, 0x400

    cmp-long v1, v1, v3

    if-lez v1, :cond_d

    const-string v1, "ZhenyaRec"

    invoke-virtual {p0, v0, v1}, Lcom/zhenyaclient/client/V0;->o(Ljava/io/File;Ljava/lang/String;)Ljava/lang/String;

    :goto_9
    invoke-virtual {v0}, Ljava/io/File;->delete()Z

    goto :goto_a

    :cond_d
    if-eqz v0, :cond_e

    goto :goto_9

    :cond_e
    :goto_a
    const/4 v0, 0x0

    invoke-virtual {p0, v0}, Lcom/zhenyaclient/client/V0;->w(Z)V

    iget-object v0, p0, Lcom/zhenyaclient/client/V0;->d:Landroid/os/Handler;

    new-instance v1, Lcom/zhenyaclient/client/m0;

    const/16 v2, 0xb

    invoke-direct {v1, p0, v2}, Lcom/zhenyaclient/client/m0;-><init>(Lcom/zhenyaclient/client/V0;I)V

    invoke-virtual {v0, v1}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    return-void

    :pswitch_5
    iget-object p0, p0, Lcom/zhenyaclient/client/m0;->b:Lcom/zhenyaclient/client/V0;

    invoke-virtual {p0}, Lcom/zhenyaclient/client/V0;->f()V

    return-void

    :pswitch_6
    iget-object p0, p0, Lcom/zhenyaclient/client/m0;->b:Lcom/zhenyaclient/client/V0;

    invoke-virtual {p0}, Lcom/zhenyaclient/client/V0;->v()Z

    iget-object v0, p0, Lcom/zhenyaclient/client/V0;->d:Landroid/os/Handler;

    new-instance v1, Lcom/zhenyaclient/client/m0;

    const/16 v2, 0xb

    invoke-direct {v1, p0, v2}, Lcom/zhenyaclient/client/m0;-><init>(Lcom/zhenyaclient/client/V0;I)V

    invoke-virtual {v0, v1}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    return-void

    :pswitch_7
    iget-object p0, p0, Lcom/zhenyaclient/client/m0;->b:Lcom/zhenyaclient/client/V0;

    iget-object v0, p0, Lcom/zhenyaclient/client/V0;->c:Landroid/content/SharedPreferences;

    const-string v1, "recSharePrompt"

    const/4 v2, 0x1

    invoke-interface {v0, v1, v2}, Landroid/content/SharedPreferences;->getBoolean(Ljava/lang/String;Z)Z

    move-result v0

    if-eqz v0, :cond_12

    iget-object v0, p0, Lcom/zhenyaclient/client/V0;->E:Landroid/net/Uri;

    if-eqz v0, :cond_12

    iget-object v0, p0, Lcom/zhenyaclient/client/V0;->a:Landroid/app/Activity;

    invoke-virtual {v0}, Landroid/app/Activity;->isFinishing()Z

    move-result v0

    if-nez v0, :cond_12

    iget-object v0, p0, Lcom/zhenyaclient/client/V0;->b:Landroid/widget/FrameLayout;

    invoke-virtual {v0}, Landroid/view/View;->getWindowToken()Landroid/os/IBinder;

    move-result-object v0

    if-eqz v0, :cond_12

    iget-object v0, p0, Lcom/zhenyaclient/client/V0;->b:Landroid/widget/FrameLayout;

    invoke-virtual {v0}, Landroid/view/View;->getWidth()I

    move-result v0

    if-gtz v0, :cond_f

    goto/16 :goto_d

    :cond_f
    iget-object v0, p0, Lcom/zhenyaclient/client/V0;->d:Landroid/os/Handler;

    iget-object v1, p0, Lcom/zhenyaclient/client/V0;->p:Lcom/zhenyaclient/client/m0;

    invoke-virtual {v0, v1}, Landroid/os/Handler;->removeCallbacks(Ljava/lang/Runnable;)V

    iget-object v0, p0, Lcom/zhenyaclient/client/V0;->g:Landroid/widget/PopupWindow;

    const/16 v1, 0x1e

    const v2, -0x3b4d01

    const v3, -0x23b5cd70

    const-string v4, "\u2197 \u041f\u043e\u0434\u0435\u043b\u0438\u0442\u044c\u0441\u044f"

    const-string v5, "\u2197 Share"

    if-nez v0, :cond_10

    new-instance v0, Lcom/zhenyaclient/client/U0;

    invoke-static {v5, v4}, Lcom/zhenyaclient/client/ZhenyaFunctions;->g(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v6

    invoke-direct {v0, p0, v6}, Lcom/zhenyaclient/client/U0;-><init>(Lcom/zhenyaclient/client/V0;Ljava/lang/String;)V

    iput-object v0, p0, Lcom/zhenyaclient/client/V0;->j:Lcom/zhenyaclient/client/U0;

    invoke-static {v5, v4}, Lcom/zhenyaclient/client/ZhenyaFunctions;->g(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v4

    invoke-virtual {v0, v4, v3, v2}, Lcom/zhenyaclient/client/U0;->b(Ljava/lang/String;II)Z

    iget-object v0, p0, Lcom/zhenyaclient/client/V0;->j:Lcom/zhenyaclient/client/U0;

    new-instance v2, Lcom/zhenyaclient/client/E;

    const/4 v3, 0x2

    invoke-direct {v2, p0, v3}, Lcom/zhenyaclient/client/E;-><init>(Ljava/lang/Object;I)V

    invoke-virtual {v0, v2}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    new-instance v0, Landroid/widget/FrameLayout;

    iget-object v2, p0, Lcom/zhenyaclient/client/V0;->a:Landroid/app/Activity;

    invoke-direct {v0, v2}, Landroid/widget/FrameLayout;-><init>(Landroid/content/Context;)V

    iget-object v2, p0, Lcom/zhenyaclient/client/V0;->j:Lcom/zhenyaclient/client/U0;

    new-instance v3, Landroid/widget/FrameLayout$LayoutParams;

    const/4 v4, -0x1

    invoke-direct {v3, v4, v4}, Landroid/widget/FrameLayout$LayoutParams;-><init>(II)V

    invoke-virtual {v0, v2, v3}, Landroid/view/ViewGroup;->addView(Landroid/view/View;Landroid/view/ViewGroup$LayoutParams;)V

    iget-object v2, p0, Lcom/zhenyaclient/client/V0;->j:Lcom/zhenyaclient/client/U0;

    invoke-virtual {v2}, Lcom/zhenyaclient/client/U0;->a()I

    move-result v2

    invoke-virtual {p0, v1}, Lcom/zhenyaclient/client/V0;->g(I)I

    move-result v3

    invoke-static {v0, v2, v3}, Lcom/zhenyaclient/client/V0;->k(Landroid/widget/FrameLayout;II)Landroid/widget/PopupWindow;

    move-result-object v0

    iput-object v0, p0, Lcom/zhenyaclient/client/V0;->g:Landroid/widget/PopupWindow;

    goto :goto_b

    :cond_10
    iget-object v0, p0, Lcom/zhenyaclient/client/V0;->j:Lcom/zhenyaclient/client/U0;

    invoke-static {v5, v4}, Lcom/zhenyaclient/client/ZhenyaFunctions;->g(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v4

    invoke-virtual {v0, v4, v3, v2}, Lcom/zhenyaclient/client/U0;->b(Ljava/lang/String;II)Z

    :goto_b
    iget-object v0, p0, Lcom/zhenyaclient/client/V0;->j:Lcom/zhenyaclient/client/U0;

    invoke-virtual {v0}, Lcom/zhenyaclient/client/U0;->a()I

    move-result v0

    invoke-virtual {p0, v1}, Lcom/zhenyaclient/client/V0;->g(I)I

    move-result v1

    const/4 v2, 0x4

    invoke-virtual {p0, v2}, Lcom/zhenyaclient/client/V0;->g(I)I

    move-result v2

    iget-object v3, p0, Lcom/zhenyaclient/client/V0;->b:Landroid/widget/FrameLayout;

    invoke-virtual {v3}, Landroid/view/View;->getWidth()I

    move-result v3

    sub-int/2addr v3, v0

    div-int/lit8 v3, v3, 0x2

    invoke-static {v2, v3}, Ljava/lang/Math;->max(II)I

    move-result v2

    const/4 v3, 0x6

    invoke-virtual {p0, v3}, Lcom/zhenyaclient/client/V0;->g(I)I

    move-result v4

    iget v5, p0, Lcom/zhenyaclient/client/V0;->o:I

    invoke-virtual {p0, v3}, Lcom/zhenyaclient/client/V0;->g(I)I

    move-result v3

    add-int/2addr v3, v5

    invoke-static {v4, v3}, Ljava/lang/Math;->max(II)I

    move-result v3

    :try_start_4
    iget-object v4, p0, Lcom/zhenyaclient/client/V0;->g:Landroid/widget/PopupWindow;

    invoke-virtual {v4}, Landroid/widget/PopupWindow;->isShowing()Z

    move-result v4

    if-eqz v4, :cond_11

    iget-object v4, p0, Lcom/zhenyaclient/client/V0;->g:Landroid/widget/PopupWindow;

    invoke-virtual {v4, v2, v3, v0, v1}, Landroid/widget/PopupWindow;->update(IIII)V

    goto :goto_c

    :cond_11
    iget-object v0, p0, Lcom/zhenyaclient/client/V0;->g:Landroid/widget/PopupWindow;

    iget-object v1, p0, Lcom/zhenyaclient/client/V0;->b:Landroid/widget/FrameLayout;

    const/16 v4, 0x33

    invoke-virtual {v0, v1, v4, v2, v3}, Landroid/widget/PopupWindow;->showAtLocation(Landroid/view/View;III)V

    :goto_c
    iget-object v0, p0, Lcom/zhenyaclient/client/V0;->d:Landroid/os/Handler;

    iget-object p0, p0, Lcom/zhenyaclient/client/V0;->p:Lcom/zhenyaclient/client/m0;

    const-wide/16 v1, 0x1770

    invoke-virtual {v0, p0, v1, v2}, Landroid/os/Handler;->postDelayed(Ljava/lang/Runnable;J)Z
    :try_end_4
    .catchall {:try_start_4 .. :try_end_4} :catchall_1

    :catchall_1
    :cond_12
    :goto_d
    return-void

    :pswitch_8
    iget-object p0, p0, Lcom/zhenyaclient/client/m0;->b:Lcom/zhenyaclient/client/V0;

    invoke-virtual {p0}, Lcom/zhenyaclient/client/V0;->p()V

    iget v0, p0, Lcom/zhenyaclient/client/V0;->v:I

    iget v1, p0, Lcom/zhenyaclient/client/V0;->w:I

    iget v2, p0, Lcom/zhenyaclient/client/V0;->x:I

    new-instance v3, Ljava/lang/StringBuilder;

    const-string v4, "Recording started ("

    invoke-direct {v3, v4}, Ljava/lang/StringBuilder;-><init>(Ljava/lang/String;)V

    invoke-virtual {v3, v0}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    const-string v0, "x"

    invoke-virtual {v3, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3, v1}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    const-string v1, " @"

    invoke-virtual {v3, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3, v2}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    const-string v2, ")"

    invoke-virtual {v3, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v3

    iget v4, p0, Lcom/zhenyaclient/client/V0;->v:I

    iget v5, p0, Lcom/zhenyaclient/client/V0;->w:I

    iget v6, p0, Lcom/zhenyaclient/client/V0;->x:I

    new-instance v7, Ljava/lang/StringBuilder;

    const-string v8, "\u0417\u0430\u043f\u0438\u0441\u044c \u043d\u0430\u0447\u0430\u043b\u0430\u0441\u044c ("

    invoke-direct {v7, v8}, Ljava/lang/StringBuilder;-><init>(Ljava/lang/String;)V

    invoke-virtual {v7, v4}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {v7, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v7, v5}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {v7, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v7, v6}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {v7, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v7}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    invoke-static {v3, v0}, Lcom/zhenyaclient/client/ZhenyaFunctions;->g(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    const/4 v1, 0x0

    iget-object p0, p0, Lcom/zhenyaclient/client/V0;->a:Landroid/app/Activity;

    invoke-static {p0, v0, v1}, Landroid/widget/Toast;->makeText(Landroid/content/Context;Ljava/lang/CharSequence;I)Landroid/widget/Toast;

    move-result-object p0

    invoke-virtual {p0}, Landroid/widget/Toast;->show()V

    return-void

    :pswitch_9
    iget-object p0, p0, Lcom/zhenyaclient/client/m0;->b:Lcom/zhenyaclient/client/V0;

    iget-boolean v0, p0, Lcom/zhenyaclient/client/V0;->t:Z

    if-eqz v0, :cond_13

    goto :goto_e

    :cond_13
    iget-boolean v0, p0, Lcom/zhenyaclient/client/V0;->r:Z

    if-nez v0, :cond_14

    const-string v0, "Replay buffer is still warming up"

    const-string v1, "\u0411\u0443\u0444\u0435\u0440 \u043f\u043e\u0432\u0442\u043e\u0440\u0430 \u0435\u0449\u0451 \u0437\u0430\u043f\u0443\u0441\u043a\u0430\u0435\u0442\u0441\u044f"

    invoke-static {v0, v1}, Lcom/zhenyaclient/client/ZhenyaFunctions;->g(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p0, v0}, Lcom/zhenyaclient/client/V0;->y(Ljava/lang/String;)V

    invoke-virtual {p0}, Lcom/zhenyaclient/client/V0;->x()V

    goto :goto_e

    :cond_14
    const/4 v0, 0x1

    iput-boolean v0, p0, Lcom/zhenyaclient/client/V0;->t:Z

    invoke-virtual {p0}, Lcom/zhenyaclient/client/V0;->p()V

    sget-object v0, Lcom/zhenyaclient/client/V0;->e0:[I

    invoke-virtual {p0}, Lcom/zhenyaclient/client/V0;->q()I

    move-result v1

    aget v0, v0, v1

    new-instance v1, Ljava/lang/Thread;

    new-instance v2, Lcom/zhenyaclient/client/Y0;

    const/4 v3, 0x2

    invoke-direct {v2, p0, v0, v3}, Lcom/zhenyaclient/client/Y0;-><init>(Ljava/lang/Object;II)V

    const-string p0, "zhenya-rec-clip"

    invoke-direct {v1, v2, p0}, Ljava/lang/Thread;-><init>(Ljava/lang/Runnable;Ljava/lang/String;)V

    invoke-virtual {v1}, Ljava/lang/Thread;->start()V

    :goto_e
    return-void

    :pswitch_a
    iget-object p0, p0, Lcom/zhenyaclient/client/m0;->b:Lcom/zhenyaclient/client/V0;

    invoke-virtual {p0}, Lcom/zhenyaclient/client/V0;->u()V

    return-void

    :pswitch_data_0
    .packed-switch 0x0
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
.end method
