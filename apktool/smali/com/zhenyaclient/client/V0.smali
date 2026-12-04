.class public final Lcom/zhenyaclient/client/V0;
.super Ljava/lang/Object;
.source "SourceFile"


# static fields
.field public static final Y:[Ljava/lang/String;

.field public static final Z:[Ljava/lang/String;

.field public static final a0:[I

.field public static final b0:[Ljava/lang/String;

.field public static final c0:[I

.field public static final d0:[Ljava/lang/String;

.field public static final e0:[I


# instance fields
.field public A:Landroid/media/MediaCodec;

.field public B:Landroid/view/Surface;

.field public C:Ljava/lang/Thread;

.field public D:Ljava/lang/Thread;

.field public volatile E:Landroid/net/Uri;

.field public volatile F:Ljava/lang/String;

.field public final G:Ljava/lang/Object;

.field public H:Landroid/media/MediaFormat;

.field public I:Landroid/media/MediaFormat;

.field public final J:Ljava/util/ArrayDeque;

.field public K:Ljava/io/RandomAccessFile;

.field public L:Ljava/io/File;

.field public M:J

.field public N:J

.field public O:Landroid/media/MediaMuxer;

.field public P:Ljava/io/File;

.field public Q:I

.field public R:I

.field public S:Z

.field public T:Z

.field public U:J

.field public V:J

.field public W:J

.field public final X:Landroid/media/MediaCodec$BufferInfo;

.field public final a:Landroid/app/Activity;

.field public final b:Landroid/widget/FrameLayout;

.field public final c:Landroid/content/SharedPreferences;

.field public final d:Landroid/os/Handler;

.field public e:Landroid/widget/PopupWindow;

.field public f:Landroid/widget/PopupWindow;

.field public g:Landroid/widget/PopupWindow;

.field public h:Lcom/zhenyaclient/client/U0;

.field public i:Lcom/zhenyaclient/client/U0;

.field public j:Lcom/zhenyaclient/client/U0;

.field public k:F

.field public l:F

.field public m:F

.field public n:F

.field public o:I

.field public final p:Lcom/zhenyaclient/client/m0;

.field public final q:Ljava/lang/Object;

.field public volatile r:Z

.field public volatile s:Z

.field public volatile t:Z

.field public u:J

.field public v:I

.field public w:I

.field public x:I

.field public y:Ljava/lang/String;

.field public z:Landroid/media/MediaCodec;


# direct methods
.method static constructor <clinit>()V
    .locals 7

    const-string v0, "1440p"

    const-string v1, "Native"

    const-string v2, "720p"

    const-string v3, "1080p"

    filled-new-array {v2, v3, v0, v1}, [Ljava/lang/String;

    move-result-object v0

    sput-object v0, Lcom/zhenyaclient/client/V0;->Y:[Ljava/lang/String;

    const-string v0, "90 FPS"

    const-string v1, "120 FPS"

    const-string v2, "30 FPS"

    const-string v3, "60 FPS"

    filled-new-array {v2, v3, v0, v1}, [Ljava/lang/String;

    move-result-object v0

    sput-object v0, Lcom/zhenyaclient/client/V0;->Z:[Ljava/lang/String;

    const/16 v0, 0x5a

    const/16 v1, 0x78

    const/16 v2, 0x1e

    const/16 v3, 0x3c

    filled-new-array {v2, v3, v0, v1}, [I

    move-result-object v0

    sput-object v0, Lcom/zhenyaclient/client/V0;->a0:[I

    const-string v0, "35 Mbps"

    const-string v1, "50 Mbps"

    const-string v4, "8 Mbps"

    const-string v5, "16 Mbps"

    const-string v6, "24 Mbps"

    filled-new-array {v4, v5, v6, v0, v1}, [Ljava/lang/String;

    move-result-object v0

    sput-object v0, Lcom/zhenyaclient/client/V0;->b0:[Ljava/lang/String;

    const v0, 0x2160ec0

    const v1, 0x2faf080

    const v4, 0x7a1200

    const v5, 0xf42400

    const v6, 0x16e3600

    filled-new-array {v4, v5, v6, v0, v1}, [I

    move-result-object v0

    sput-object v0, Lcom/zhenyaclient/client/V0;->c0:[I

    const-string v0, "30s"

    const-string v1, "60s"

    const-string v4, "15s"

    filled-new-array {v4, v0, v1}, [Ljava/lang/String;

    move-result-object v0

    sput-object v0, Lcom/zhenyaclient/client/V0;->d0:[Ljava/lang/String;

    const/16 v0, 0xf

    filled-new-array {v0, v2, v3}, [I

    move-result-object v0

    sput-object v0, Lcom/zhenyaclient/client/V0;->e0:[I

    return-void
.end method

.method public constructor <init>(Landroid/app/Activity;Landroid/widget/FrameLayout;Landroid/content/SharedPreferences;)V
    .locals 2

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    new-instance v0, Landroid/os/Handler;

    invoke-static {}, Landroid/os/Looper;->getMainLooper()Landroid/os/Looper;

    move-result-object v1

    invoke-direct {v0, v1}, Landroid/os/Handler;-><init>(Landroid/os/Looper;)V

    iput-object v0, p0, Lcom/zhenyaclient/client/V0;->d:Landroid/os/Handler;

    new-instance v0, Lcom/zhenyaclient/client/m0;

    const/4 v1, 0x5

    invoke-direct {v0, p0, v1}, Lcom/zhenyaclient/client/m0;-><init>(Lcom/zhenyaclient/client/V0;I)V

    iput-object v0, p0, Lcom/zhenyaclient/client/V0;->p:Lcom/zhenyaclient/client/m0;

    new-instance v0, Ljava/lang/Object;

    invoke-direct {v0}, Ljava/lang/Object;-><init>()V

    iput-object v0, p0, Lcom/zhenyaclient/client/V0;->q:Ljava/lang/Object;

    new-instance v0, Ljava/lang/Object;

    invoke-direct {v0}, Ljava/lang/Object;-><init>()V

    iput-object v0, p0, Lcom/zhenyaclient/client/V0;->G:Ljava/lang/Object;

    new-instance v0, Ljava/util/ArrayDeque;

    invoke-direct {v0}, Ljava/util/ArrayDeque;-><init>()V

    iput-object v0, p0, Lcom/zhenyaclient/client/V0;->J:Ljava/util/ArrayDeque;

    const-wide/32 v0, 0x18000000

    iput-wide v0, p0, Lcom/zhenyaclient/client/V0;->M:J

    const/4 v0, -0x1

    iput v0, p0, Lcom/zhenyaclient/client/V0;->Q:I

    iput v0, p0, Lcom/zhenyaclient/client/V0;->R:I

    const-wide/16 v0, -0x1

    iput-wide v0, p0, Lcom/zhenyaclient/client/V0;->U:J

    iput-wide v0, p0, Lcom/zhenyaclient/client/V0;->V:J

    iput-wide v0, p0, Lcom/zhenyaclient/client/V0;->W:J

    new-instance v0, Landroid/media/MediaCodec$BufferInfo;

    invoke-direct {v0}, Landroid/media/MediaCodec$BufferInfo;-><init>()V

    iput-object v0, p0, Lcom/zhenyaclient/client/V0;->X:Landroid/media/MediaCodec$BufferInfo;

    iput-object p1, p0, Lcom/zhenyaclient/client/V0;->a:Landroid/app/Activity;

    iput-object p2, p0, Lcom/zhenyaclient/client/V0;->b:Landroid/widget/FrameLayout;

    iput-object p3, p0, Lcom/zhenyaclient/client/V0;->c:Landroid/content/SharedPreferences;

    return-void
.end method

.method public static B(II)V
    .locals 22

    const/4 v0, 0x3

    const/4 v1, 0x4

    const/4 v2, 0x0

    :try_start_0
    invoke-static/range {p0 .. p1}, Ljava/lang/Math;->min(II)I

    move-result v3

    const/16 v4, 0x78

    if-ge v3, v4, :cond_0

    return-void

    :cond_0
    const-string v4, "ZhenyaClient v1.73"

    int-to-float v3, v3

    const v5, 0x3ca3d70a

    mul-float/2addr v5, v3

    const/high16 v6, 0x41400000    # 12.0f

    invoke-static {v6, v5}, Ljava/lang/Math;->max(FF)F

    move-result v5

    new-instance v6, Landroid/graphics/Paint;

    const/16 v7, 0x81

    invoke-direct {v6, v7}, Landroid/graphics/Paint;-><init>(I)V

    const-string v7, "sans-serif"

    const/4 v8, 0x0

    invoke-static {v7, v8}, Landroid/graphics/Typeface;->create(Ljava/lang/String;I)Landroid/graphics/Typeface;

    move-result-object v7

    const/16 v9, 0x320

    invoke-static {v7, v9, v8}, Landroid/graphics/Typeface;->create(Landroid/graphics/Typeface;IZ)Landroid/graphics/Typeface;

    move-result-object v7

    invoke-virtual {v6, v7}, Landroid/graphics/Paint;->setTypeface(Landroid/graphics/Typeface;)Landroid/graphics/Typeface;

    invoke-virtual {v6, v5}, Landroid/graphics/Paint;->setTextSize(F)V

    const/4 v7, -0x1

    invoke-virtual {v6, v7}, Landroid/graphics/Paint;->setColor(I)V

    const v7, 0x3df5c28f

    mul-float/2addr v7, v5

    const/high16 v9, 0x3fc00000    # 1.5f

    invoke-static {v9, v7}, Ljava/lang/Math;->max(FF)F

    move-result v7

    const v9, 0x3d75c28f

    mul-float/2addr v9, v5

    const v10, 0x3f4ccccd

    invoke-static {v10, v9}, Ljava/lang/Math;->max(FF)F

    move-result v9

    const/4 v10, 0x0

    const v11, -0x22f6f8f2

    invoke-virtual {v6, v7, v10, v9, v11}, Landroid/graphics/Paint;->setShadowLayer(FFFI)V

    invoke-virtual {v6}, Landroid/graphics/Paint;->getFontMetrics()Landroid/graphics/Paint$FontMetrics;

    move-result-object v10

    invoke-virtual {v6, v4}, Landroid/graphics/Paint;->measureText(Ljava/lang/String;)F

    move-result v11

    const/high16 v12, 0x3f800000    # 1.0f

    invoke-static {v12, v11}, Ljava/lang/Math;->max(FF)F

    move-result v11

    iget v13, v10, Landroid/graphics/Paint$FontMetrics;->descent:F

    iget v14, v10, Landroid/graphics/Paint$FontMetrics;->ascent:F

    sub-float/2addr v13, v14

    invoke-static {v12, v13}, Ljava/lang/Math;->max(FF)F

    move-result v12

    const/high16 v13, 0x40000000    # 2.0f

    add-float/2addr v7, v13

    float-to-double v13, v7

    invoke-static {v13, v14}, Ljava/lang/Math;->ceil(D)D

    move-result-wide v13

    double-to-int v7, v13

    invoke-static {v1, v7}, Ljava/lang/Math;->max(II)I

    move-result v7

    float-to-double v13, v11

    invoke-static {v13, v14}, Ljava/lang/Math;->ceil(D)D

    move-result-wide v13

    double-to-int v13, v13

    mul-int/lit8 v14, v7, 0x2

    add-int/2addr v13, v14

    add-int/2addr v13, v0

    and-int/lit8 v13, v13, -0x4

    add-float/2addr v12, v9

    float-to-double v8, v12

    invoke-static {v8, v9}, Ljava/lang/Math;->ceil(D)D

    move-result-wide v8

    double-to-int v8, v8

    add-int/2addr v8, v14

    const/16 v9, 0x8

    if-lt v13, v9, :cond_3

    if-lt v8, v9, :cond_3

    const/16 v9, 0x400

    if-gt v13, v9, :cond_3

    const/16 v9, 0x100

    if-le v8, v9, :cond_1

    goto :goto_2

    :cond_1
    new-instance v9, Landroid/graphics/LinearGradient;

    int-to-float v7, v7

    add-float v17, v7, v11

    const v11, 0x3e3851ec

    mul-float v18, v5, v11

    const v5, -0x50701

    const v11, -0x3b4d01

    const v12, -0x708b01

    filled-new-array {v5, v11, v12}, [I

    move-result-object v19

    new-array v0, v0, [F

    fill-array-data v0, :array_0

    sget-object v21, Landroid/graphics/Shader$TileMode;->CLAMP:Landroid/graphics/Shader$TileMode;

    const/16 v16, 0x0

    move-object v14, v9

    move v15, v7

    move-object/from16 v20, v0

    invoke-direct/range {v14 .. v21}, Landroid/graphics/LinearGradient;-><init>(FFFF[I[FLandroid/graphics/Shader$TileMode;)V

    invoke-virtual {v6, v9}, Landroid/graphics/Paint;->setShader(Landroid/graphics/Shader;)Landroid/graphics/Shader;

    sget-object v0, Landroid/graphics/Bitmap$Config;->ARGB_8888:Landroid/graphics/Bitmap$Config;

    invoke-static {v13, v8, v0}, Landroid/graphics/Bitmap;->createBitmap(IILandroid/graphics/Bitmap$Config;)Landroid/graphics/Bitmap;

    move-result-object v2

    new-instance v0, Landroid/graphics/Canvas;

    invoke-direct {v0, v2}, Landroid/graphics/Canvas;-><init>(Landroid/graphics/Bitmap;)V

    iget v5, v10, Landroid/graphics/Paint$FontMetrics;->ascent:F

    sub-float v5, v7, v5

    invoke-virtual {v0, v4, v7, v5, v6}, Landroid/graphics/Canvas;->drawText(Ljava/lang/String;FFLandroid/graphics/Paint;)V

    mul-int/2addr v1, v13

    mul-int v0, v1, v8

    new-array v4, v0, [B

    new-array v0, v0, [B

    invoke-static {v4}, Ljava/nio/ByteBuffer;->wrap([B)Ljava/nio/ByteBuffer;

    move-result-object v5

    invoke-virtual {v2, v5}, Landroid/graphics/Bitmap;->copyPixelsToBuffer(Ljava/nio/Buffer;)V

    const/4 v5, 0x0

    :goto_0
    if-ge v5, v8, :cond_2

    add-int/lit8 v6, v8, -0x1

    sub-int/2addr v6, v5

    mul-int/2addr v6, v1

    mul-int v7, v5, v1

    invoke-static {v4, v6, v0, v7, v1}, Ljava/lang/System;->arraycopy(Ljava/lang/Object;ILjava/lang/Object;II)V

    add-int/lit8 v5, v5, 0x1

    goto :goto_0

    :cond_2
    const v1, 0x3c449ba6

    mul-float/2addr v3, v1

    invoke-static {v3}, Ljava/lang/Math;->round(F)I

    move-result v1

    const/4 v3, 0x6

    invoke-static {v3, v1}, Ljava/lang/Math;->max(II)I

    move-result v1

    invoke-static {v0, v13, v8, v1}, Lcom/zhenyaclient/client/ZhenyaFunctions;->nativeRecorderWatermark([BIII)V
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    :goto_1
    invoke-virtual {v2}, Landroid/graphics/Bitmap;->recycle()V

    goto :goto_3

    :cond_3
    :goto_2
    return-void

    :catchall_0
    if-eqz v2, :cond_4

    goto :goto_1

    :cond_4
    :goto_3
    return-void

    :array_0
    .array-data 4
        0x3dcccccd
        0x3f0ccccd
        0x3f800000    # 1.0f
    .end array-data
.end method

.method public static a(Lcom/zhenyaclient/client/V0;F)F
    .locals 0

    iget-object p0, p0, Lcom/zhenyaclient/client/V0;->a:Landroid/app/Activity;

    invoke-virtual {p0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    invoke-virtual {p0}, Landroid/content/res/Resources;->getDisplayMetrics()Landroid/util/DisplayMetrics;

    move-result-object p0

    iget p0, p0, Landroid/util/DisplayMetrics;->density:F

    mul-float/2addr p1, p0

    return p1
.end method

.method public static c(FFF)F
    .locals 0

    invoke-static {p2, p0}, Ljava/lang/Math;->min(FF)F

    move-result p0

    invoke-static {p1, p0}, Ljava/lang/Math;->max(FF)F

    move-result p0

    return p0
.end method

.method public static k(Landroid/widget/FrameLayout;II)Landroid/widget/PopupWindow;
    .locals 2

    new-instance v0, Landroid/widget/PopupWindow;

    const/4 v1, 0x0

    invoke-direct {v0, p0, p1, p2, v1}, Landroid/widget/PopupWindow;-><init>(Landroid/view/View;IIZ)V

    const/4 p0, 0x0

    invoke-virtual {v0, p0}, Landroid/widget/PopupWindow;->setBackgroundDrawable(Landroid/graphics/drawable/Drawable;)V

    const/4 p0, 0x1

    invoke-virtual {v0, p0}, Landroid/widget/PopupWindow;->setTouchable(Z)V

    invoke-virtual {v0, p0}, Landroid/widget/PopupWindow;->setSplitTouchEnabled(Z)V

    const/4 p0, 0x2

    invoke-virtual {v0, p0}, Landroid/widget/PopupWindow;->setInputMethodMode(I)V

    invoke-virtual {v0, v1}, Landroid/widget/PopupWindow;->setAnimationStyle(I)V

    return-object v0
.end method


# virtual methods
.method public final A()V
    .locals 3

    iget-boolean v0, p0, Lcom/zhenyaclient/client/V0;->s:Z

    if-eqz v0, :cond_4

    iget-boolean v0, p0, Lcom/zhenyaclient/client/V0;->S:Z

    if-nez v0, :cond_4

    iget-object v0, p0, Lcom/zhenyaclient/client/V0;->O:Landroid/media/MediaMuxer;

    if-eqz v0, :cond_4

    iget-object v1, p0, Lcom/zhenyaclient/client/V0;->H:Landroid/media/MediaFormat;

    if-nez v1, :cond_0

    goto :goto_0

    :cond_0
    iget-object v2, p0, Lcom/zhenyaclient/client/V0;->A:Landroid/media/MediaCodec;

    if-eqz v2, :cond_1

    iget-object v2, p0, Lcom/zhenyaclient/client/V0;->I:Landroid/media/MediaFormat;

    if-nez v2, :cond_1

    return-void

    :cond_1
    iget v2, p0, Lcom/zhenyaclient/client/V0;->Q:I

    if-gez v2, :cond_2

    invoke-virtual {v0, v1}, Landroid/media/MediaMuxer;->addTrack(Landroid/media/MediaFormat;)I

    move-result v0

    iput v0, p0, Lcom/zhenyaclient/client/V0;->Q:I

    :cond_2
    iget-object v0, p0, Lcom/zhenyaclient/client/V0;->A:Landroid/media/MediaCodec;

    if-eqz v0, :cond_3

    iget v0, p0, Lcom/zhenyaclient/client/V0;->R:I

    if-gez v0, :cond_3

    iget-object v0, p0, Lcom/zhenyaclient/client/V0;->O:Landroid/media/MediaMuxer;

    iget-object v1, p0, Lcom/zhenyaclient/client/V0;->I:Landroid/media/MediaFormat;

    invoke-virtual {v0, v1}, Landroid/media/MediaMuxer;->addTrack(Landroid/media/MediaFormat;)I

    move-result v0

    iput v0, p0, Lcom/zhenyaclient/client/V0;->R:I

    :cond_3
    iget-object v0, p0, Lcom/zhenyaclient/client/V0;->O:Landroid/media/MediaMuxer;

    invoke-virtual {v0}, Landroid/media/MediaMuxer;->start()V

    const/4 v0, 0x1

    iput-boolean v0, p0, Lcom/zhenyaclient/client/V0;->S:Z

    :cond_4
    :goto_0
    return-void
.end method

.method public final b()I
    .locals 2

    iget-object p0, p0, Lcom/zhenyaclient/client/V0;->c:Landroid/content/SharedPreferences;

    const-string v0, "recBitrate"

    const/4 v1, 0x1

    invoke-interface {p0, v0, v1}, Landroid/content/SharedPreferences;->getInt(Ljava/lang/String;I)I

    move-result p0

    if-ltz p0, :cond_0

    const/4 v0, 0x5

    if-ge p0, v0, :cond_0

    move v1, p0

    :cond_0
    return v1
.end method

.method public final d(Z)Ljava/io/File;
    .locals 5

    iget-object v0, p0, Lcom/zhenyaclient/client/V0;->P:Ljava/io/File;

    const/4 v1, 0x0

    iput-object v1, p0, Lcom/zhenyaclient/client/V0;->P:Ljava/io/File;

    iget-object v2, p0, Lcom/zhenyaclient/client/V0;->O:Landroid/media/MediaMuxer;

    const/4 v3, 0x0

    if-eqz v2, :cond_1

    :try_start_0
    iget-boolean v4, p0, Lcom/zhenyaclient/client/V0;->S:Z

    if-eqz v4, :cond_0

    invoke-virtual {v2}, Landroid/media/MediaMuxer;->stop()V
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_0

    goto :goto_0

    :catch_0
    move p1, v3

    :cond_0
    :goto_0
    :try_start_1
    iget-object v2, p0, Lcom/zhenyaclient/client/V0;->O:Landroid/media/MediaMuxer;

    invoke-virtual {v2}, Landroid/media/MediaMuxer;->release()V
    :try_end_1
    .catch Ljava/lang/Exception; {:try_start_1 .. :try_end_1} :catch_1

    :catch_1
    iput-object v1, p0, Lcom/zhenyaclient/client/V0;->O:Landroid/media/MediaMuxer;

    :cond_1
    iput-boolean v3, p0, Lcom/zhenyaclient/client/V0;->S:Z

    if-nez p1, :cond_2

    if-eqz v0, :cond_2

    invoke-virtual {v0}, Ljava/io/File;->delete()Z

    return-object v1

    :cond_2
    return-object v0
.end method

.method public final e()V
    .locals 2

    iget-object v0, p0, Lcom/zhenyaclient/client/V0;->J:Ljava/util/ArrayDeque;

    invoke-virtual {v0}, Ljava/util/ArrayDeque;->clear()V

    const-wide/16 v0, 0x0

    iput-wide v0, p0, Lcom/zhenyaclient/client/V0;->N:J

    iget-object v0, p0, Lcom/zhenyaclient/client/V0;->K:Ljava/io/RandomAccessFile;

    const/4 v1, 0x0

    if-eqz v0, :cond_0

    :try_start_0
    invoke-virtual {v0}, Ljava/io/RandomAccessFile;->close()V
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_0

    :catch_0
    iput-object v1, p0, Lcom/zhenyaclient/client/V0;->K:Ljava/io/RandomAccessFile;

    :cond_0
    iget-object v0, p0, Lcom/zhenyaclient/client/V0;->L:Ljava/io/File;

    if-eqz v0, :cond_1

    invoke-virtual {v0}, Ljava/io/File;->delete()Z

    iput-object v1, p0, Lcom/zhenyaclient/client/V0;->L:Ljava/io/File;

    :cond_1
    return-void
.end method

.method public final f()V
    .locals 2

    iget-object v0, p0, Lcom/zhenyaclient/client/V0;->d:Landroid/os/Handler;

    iget-object v1, p0, Lcom/zhenyaclient/client/V0;->p:Lcom/zhenyaclient/client/m0;

    invoke-virtual {v0, v1}, Landroid/os/Handler;->removeCallbacks(Ljava/lang/Runnable;)V

    iget-object v0, p0, Lcom/zhenyaclient/client/V0;->g:Landroid/widget/PopupWindow;

    if-eqz v0, :cond_0

    invoke-virtual {v0}, Landroid/widget/PopupWindow;->isShowing()Z

    move-result v0

    if-eqz v0, :cond_0

    :try_start_0
    iget-object p0, p0, Lcom/zhenyaclient/client/V0;->g:Landroid/widget/PopupWindow;

    invoke-virtual {p0}, Landroid/widget/PopupWindow;->dismiss()V
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    :catchall_0
    :cond_0
    return-void
.end method

.method public final g(I)I
    .locals 0

    int-to-float p1, p1

    iget-object p0, p0, Lcom/zhenyaclient/client/V0;->a:Landroid/app/Activity;

    invoke-virtual {p0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    invoke-virtual {p0}, Landroid/content/res/Resources;->getDisplayMetrics()Landroid/util/DisplayMetrics;

    move-result-object p0

    iget p0, p0, Landroid/util/DisplayMetrics;->density:F

    mul-float/2addr p1, p0

    invoke-static {p1}, Ljava/lang/Math;->round(F)I

    move-result p0

    return p0
.end method

.method public final h()Ljava/io/File;
    .locals 2

    iget-object v0, p0, Lcom/zhenyaclient/client/V0;->G:Ljava/lang/Object;

    monitor-enter v0

    :try_start_0
    iget-boolean v1, p0, Lcom/zhenyaclient/client/V0;->s:Z

    if-nez v1, :cond_0

    monitor-exit v0

    const/4 p0, 0x0

    return-object p0

    :catchall_0
    move-exception p0

    goto :goto_0

    :cond_0
    const/4 v1, 0x0

    iput-boolean v1, p0, Lcom/zhenyaclient/client/V0;->s:Z

    const/4 v1, 0x1

    invoke-virtual {p0, v1}, Lcom/zhenyaclient/client/V0;->d(Z)Ljava/io/File;

    move-result-object p0

    monitor-exit v0

    return-object p0

    :goto_0
    monitor-exit v0
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    throw p0
.end method

.method public final i()I
    .locals 2

    iget-object p0, p0, Lcom/zhenyaclient/client/V0;->c:Landroid/content/SharedPreferences;

    const-string v0, "recFps"

    const/4 v1, 0x1

    invoke-interface {p0, v0, v1}, Landroid/content/SharedPreferences;->getInt(Ljava/lang/String;I)I

    move-result p0

    if-ltz p0, :cond_0

    const/4 v0, 0x4

    if-ge p0, v0, :cond_0

    move v1, p0

    :cond_0
    return v1
.end method

.method public final j()Z
    .locals 2

    const-string v0, "recReplayOn"

    const/4 v1, 0x0

    iget-object p0, p0, Lcom/zhenyaclient/client/V0;->c:Landroid/content/SharedPreferences;

    invoke-interface {p0, v0, v1}, Landroid/content/SharedPreferences;->getBoolean(Ljava/lang/String;Z)Z

    move-result p0

    return p0
.end method

.method public final l(Z[BLjava/nio/ByteBuffer;IIJI)V
    .locals 20

    move-object/from16 v1, p0

    move-object/from16 v0, p2

    move-object/from16 v12, p3

    move/from16 v13, p5

    move-wide/from16 v14, p6

    iget-object v11, v1, Lcom/zhenyaclient/client/V0;->G:Ljava/lang/Object;

    monitor-enter v11

    if-eqz v0, :cond_3

    :try_start_0
    invoke-virtual/range {p0 .. p0}, Lcom/zhenyaclient/client/V0;->j()Z

    move-result v2

    if-eqz v2, :cond_3

    iget-object v2, v1, Lcom/zhenyaclient/client/V0;->K:Ljava/io/RandomAccessFile;

    if-eqz v2, :cond_3

    if-lez v13, :cond_3

    int-to-long v2, v13

    iget-wide v4, v1, Lcom/zhenyaclient/client/V0;->M:J

    const-wide/16 v6, 0x2

    div-long v6, v4, v6
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    cmp-long v6, v2, v6

    if-gez v6, :cond_3

    :try_start_1
    iget-wide v6, v1, Lcom/zhenyaclient/client/V0;->N:J

    rem-long v16, v6, v4

    add-long v18, v16, v2

    cmp-long v8, v18, v4

    if-lez v8, :cond_0

    sub-long v4, v4, v16

    add-long/2addr v4, v6

    iput-wide v4, v1, Lcom/zhenyaclient/client/V0;->N:J

    const-wide/16 v4, 0x0

    goto :goto_0

    :catchall_0
    move-exception v0

    move-object/from16 v16, v11

    goto/16 :goto_b

    :catch_0
    move-exception v0

    move-object/from16 v16, v11

    goto/16 :goto_4

    :cond_0
    move-wide/from16 v4, v16

    :goto_0
    iget-wide v6, v1, Lcom/zhenyaclient/client/V0;->N:J

    add-long/2addr v2, v6

    :goto_1
    iget-object v8, v1, Lcom/zhenyaclient/client/V0;->J:Ljava/util/ArrayDeque;

    invoke-virtual {v8}, Ljava/util/ArrayDeque;->isEmpty()Z

    move-result v8
    :try_end_1
    .catch Ljava/lang/Exception; {:try_start_1 .. :try_end_1} :catch_0
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    if-nez v8, :cond_1

    :try_start_2
    iget-object v8, v1, Lcom/zhenyaclient/client/V0;->J:Ljava/util/ArrayDeque;

    invoke-virtual {v8}, Ljava/util/ArrayDeque;->peekFirst()Ljava/lang/Object;

    move-result-object v8

    check-cast v8, Lcom/zhenyaclient/client/T0;

    iget-wide v9, v8, Lcom/zhenyaclient/client/T0;->c:J
    :try_end_2
    .catch Ljava/lang/Exception; {:try_start_2 .. :try_end_2} :catch_2
    .catchall {:try_start_2 .. :try_end_2} :catchall_2

    sub-long v8, v2, v9

    move-object/from16 v18, v11

    :try_start_3
    iget-wide v10, v1, Lcom/zhenyaclient/client/V0;->M:J

    cmp-long v8, v8, v10

    if-lez v8, :cond_2

    iget-object v8, v1, Lcom/zhenyaclient/client/V0;->J:Ljava/util/ArrayDeque;

    invoke-virtual {v8}, Ljava/util/ArrayDeque;->removeFirst()Ljava/lang/Object;

    move-object/from16 v11, v18

    goto :goto_1

    :catchall_1
    move-exception v0

    :goto_2
    move-object/from16 v16, v18

    goto/16 :goto_b

    :catch_1
    move-exception v0

    :goto_3
    move-object/from16 v16, v18

    goto :goto_4

    :catchall_2
    move-exception v0

    move-object/from16 v18, v11

    goto :goto_2

    :catch_2
    move-exception v0

    move-object/from16 v18, v11

    goto :goto_3

    :cond_1
    move-object/from16 v18, v11

    :cond_2
    iget-object v8, v1, Lcom/zhenyaclient/client/V0;->K:Ljava/io/RandomAccessFile;

    invoke-virtual {v8, v4, v5}, Ljava/io/RandomAccessFile;->seek(J)V

    iget-object v8, v1, Lcom/zhenyaclient/client/V0;->K:Ljava/io/RandomAccessFile;

    const/4 v9, 0x0

    invoke-virtual {v8, v0, v9, v13}, Ljava/io/RandomAccessFile;->write([BII)V

    iput-wide v2, v1, Lcom/zhenyaclient/client/V0;->N:J

    iget-object v0, v1, Lcom/zhenyaclient/client/V0;->J:Ljava/util/ArrayDeque;

    new-instance v11, Lcom/zhenyaclient/client/T0;
    :try_end_3
    .catch Ljava/lang/Exception; {:try_start_3 .. :try_end_3} :catch_1
    .catchall {:try_start_3 .. :try_end_3} :catchall_1

    move-object v2, v11

    move/from16 v3, p1

    move/from16 v8, p5

    const-wide/16 v12, 0x0

    move-wide/from16 v9, p6

    move-object v12, v11

    move-object/from16 v16, v18

    move/from16 v11, p8

    :try_start_4
    invoke-direct/range {v2 .. v11}, Lcom/zhenyaclient/client/T0;-><init>(ZJJIJI)V

    invoke-virtual {v0, v12}, Ljava/util/ArrayDeque;->addLast(Ljava/lang/Object;)V

    if-nez p1, :cond_4

    invoke-virtual {v1, v14, v15}, Lcom/zhenyaclient/client/V0;->z(J)V
    :try_end_4
    .catch Ljava/lang/Exception; {:try_start_4 .. :try_end_4} :catch_3
    .catchall {:try_start_4 .. :try_end_4} :catchall_3

    goto :goto_5

    :catchall_3
    move-exception v0

    goto/16 :goto_b

    :catch_3
    move-exception v0

    :goto_4
    :try_start_5
    const-string v2, "ZhenyaRec"

    const-string v3, "Replay ring write failed"

    invoke-static {v2, v3, v0}, Landroid/util/Log;->w(Ljava/lang/String;Ljava/lang/String;Ljava/lang/Throwable;)I

    goto :goto_5

    :cond_3
    move-object/from16 v16, v11

    :cond_4
    :goto_5
    iget-boolean v0, v1, Lcom/zhenyaclient/client/V0;->s:Z

    if-eqz v0, :cond_b

    iget-object v0, v1, Lcom/zhenyaclient/client/V0;->O:Landroid/media/MediaMuxer;

    if-eqz v0, :cond_b

    invoke-virtual/range {p0 .. p0}, Lcom/zhenyaclient/client/V0;->A()V

    iget-boolean v0, v1, Lcom/zhenyaclient/client/V0;->S:Z

    if-nez v0, :cond_5

    monitor-exit v16

    return-void

    :cond_5
    iget-boolean v0, v1, Lcom/zhenyaclient/client/V0;->T:Z

    if-nez v0, :cond_7

    if-nez p1, :cond_6

    and-int/lit8 v0, p8, 0x1

    if-eqz v0, :cond_6

    const/4 v0, 0x1

    iput-boolean v0, v1, Lcom/zhenyaclient/client/V0;->T:Z

    iput-wide v14, v1, Lcom/zhenyaclient/client/V0;->U:J

    goto :goto_6

    :cond_6
    monitor-exit v16

    return-void

    :cond_7
    :goto_6
    iget-wide v2, v1, Lcom/zhenyaclient/client/V0;->U:J

    sub-long v2, v14, v2

    const-wide/16 v4, 0x0

    invoke-static {v4, v5, v2, v3}, Ljava/lang/Math;->max(JJ)J

    move-result-wide v2

    invoke-virtual/range {p3 .. p4}, Ljava/nio/ByteBuffer;->position(I)Ljava/nio/ByteBuffer;

    add-int v0, p4, p5

    move-object/from16 v8, p3

    invoke-virtual {v8, v0}, Ljava/nio/ByteBuffer;->limit(I)Ljava/nio/ByteBuffer;

    const-wide/16 v4, 0x3e8

    if-nez p1, :cond_9

    iget-wide v6, v1, Lcom/zhenyaclient/client/V0;->V:J

    cmp-long v0, v2, v6

    if-gtz v0, :cond_8

    add-long/2addr v6, v4

    move-wide v5, v6

    goto :goto_7

    :cond_8
    move-wide v5, v2

    :goto_7
    iput-wide v5, v1, Lcom/zhenyaclient/client/V0;->V:J

    iget-object v2, v1, Lcom/zhenyaclient/client/V0;->X:Landroid/media/MediaCodec$BufferInfo;

    move/from16 v3, p4

    move/from16 v4, p5

    move/from16 v7, p8

    invoke-virtual/range {v2 .. v7}, Landroid/media/MediaCodec$BufferInfo;->set(IIJI)V

    iget-object v0, v1, Lcom/zhenyaclient/client/V0;->O:Landroid/media/MediaMuxer;

    iget v2, v1, Lcom/zhenyaclient/client/V0;->Q:I

    iget-object v1, v1, Lcom/zhenyaclient/client/V0;->X:Landroid/media/MediaCodec$BufferInfo;

    :goto_8
    invoke-virtual {v0, v2, v8, v1}, Landroid/media/MediaMuxer;->writeSampleData(ILjava/nio/ByteBuffer;Landroid/media/MediaCodec$BufferInfo;)V

    goto :goto_a

    :cond_9
    iget v0, v1, Lcom/zhenyaclient/client/V0;->R:I

    if-ltz v0, :cond_b

    iget-wide v6, v1, Lcom/zhenyaclient/client/V0;->W:J

    cmp-long v0, v2, v6

    if-gtz v0, :cond_a

    add-long/2addr v6, v4

    move-wide v5, v6

    goto :goto_9

    :cond_a
    move-wide v5, v2

    :goto_9
    iput-wide v5, v1, Lcom/zhenyaclient/client/V0;->W:J

    iget-object v2, v1, Lcom/zhenyaclient/client/V0;->X:Landroid/media/MediaCodec$BufferInfo;

    move/from16 v3, p4

    move/from16 v4, p5

    move/from16 v7, p8

    invoke-virtual/range {v2 .. v7}, Landroid/media/MediaCodec$BufferInfo;->set(IIJI)V

    iget-object v0, v1, Lcom/zhenyaclient/client/V0;->O:Landroid/media/MediaMuxer;

    iget v2, v1, Lcom/zhenyaclient/client/V0;->R:I

    iget-object v1, v1, Lcom/zhenyaclient/client/V0;->X:Landroid/media/MediaCodec$BufferInfo;

    goto :goto_8

    :cond_b
    :goto_a
    monitor-exit v16

    return-void

    :goto_b
    monitor-exit v16
    :try_end_5
    .catchall {:try_start_5 .. :try_end_5} :catchall_3

    throw v0
.end method

.method public final m()V
    .locals 3

    invoke-virtual {p0}, Lcom/zhenyaclient/client/V0;->f()V

    iget-boolean v0, p0, Lcom/zhenyaclient/client/V0;->s:Z

    if-eqz v0, :cond_0

    new-instance v0, Ljava/lang/Thread;

    new-instance v1, Lcom/zhenyaclient/client/m0;

    const/4 v2, 0x6

    invoke-direct {v1, p0, v2}, Lcom/zhenyaclient/client/m0;-><init>(Lcom/zhenyaclient/client/V0;I)V

    const-string p0, "zhenya-rec-stop-bg"

    invoke-direct {v0, v1, p0}, Ljava/lang/Thread;-><init>(Ljava/lang/Runnable;Ljava/lang/String;)V

    invoke-virtual {v0}, Ljava/lang/Thread;->start()V

    goto :goto_0

    :cond_0
    iget-boolean v0, p0, Lcom/zhenyaclient/client/V0;->r:Z

    if-eqz v0, :cond_1

    new-instance v0, Ljava/lang/Thread;

    new-instance v1, Lcom/zhenyaclient/client/R0;

    const/4 v2, 0x0

    invoke-direct {v1, p0, v2}, Lcom/zhenyaclient/client/R0;-><init>(Lcom/zhenyaclient/client/V0;Z)V

    const-string p0, "zhenya-rec-shutdown"

    invoke-direct {v0, v1, p0}, Ljava/lang/Thread;-><init>(Ljava/lang/Runnable;Ljava/lang/String;)V

    invoke-virtual {v0}, Ljava/lang/Thread;->start()V

    :cond_1
    :goto_0
    return-void
.end method

.method public final n()V
    .locals 5

    invoke-virtual {p0}, Lcom/zhenyaclient/client/V0;->e()V

    :try_start_0
    new-instance v0, Ljava/io/File;

    iget-object v1, p0, Lcom/zhenyaclient/client/V0;->a:Landroid/app/Activity;

    invoke-virtual {v1}, Landroid/content/Context;->getCacheDir()Ljava/io/File;

    move-result-object v1

    const-string v2, "zhenya-rec"

    invoke-direct {v0, v1, v2}, Ljava/io/File;-><init>(Ljava/io/File;Ljava/lang/String;)V

    invoke-virtual {v0}, Ljava/io/File;->mkdirs()Z

    invoke-virtual {v0}, Ljava/io/File;->getUsableSpace()J

    move-result-wide v1

    const-wide/16 v3, 0x2

    div-long/2addr v1, v3

    const-wide/32 v3, 0x20000000

    invoke-static {v3, v4, v1, v2}, Ljava/lang/Math;->min(JJ)J

    move-result-wide v1

    const-wide/32 v3, 0x4000000

    invoke-static {v3, v4, v1, v2}, Ljava/lang/Math;->max(JJ)J

    move-result-wide v1

    iput-wide v1, p0, Lcom/zhenyaclient/client/V0;->M:J

    new-instance v1, Ljava/io/File;

    const-string v2, "replay.ring"

    invoke-direct {v1, v0, v2}, Ljava/io/File;-><init>(Ljava/io/File;Ljava/lang/String;)V

    iput-object v1, p0, Lcom/zhenyaclient/client/V0;->L:Ljava/io/File;

    new-instance v0, Ljava/io/RandomAccessFile;

    iget-object v1, p0, Lcom/zhenyaclient/client/V0;->L:Ljava/io/File;

    const-string v2, "rw"

    invoke-direct {v0, v1, v2}, Ljava/io/RandomAccessFile;-><init>(Ljava/io/File;Ljava/lang/String;)V

    iput-object v0, p0, Lcom/zhenyaclient/client/V0;->K:Ljava/io/RandomAccessFile;

    const-wide/16 v0, 0x0

    iput-wide v0, p0, Lcom/zhenyaclient/client/V0;->N:J
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_0

    goto :goto_0

    :catch_0
    move-exception v0

    const-string v1, "ZhenyaRec"

    const-string v2, "Replay ring file open failed"

    invoke-static {v1, v2, v0}, Landroid/util/Log;->w(Ljava/lang/String;Ljava/lang/String;Ljava/lang/Throwable;)I

    const/4 v0, 0x0

    iput-object v0, p0, Lcom/zhenyaclient/client/V0;->K:Ljava/io/RandomAccessFile;

    :goto_0
    return-void
.end method

.method public final o(Ljava/io/File;Ljava/lang/String;)Ljava/lang/String;
    .locals 11

    const/4 v0, 0x0

    const/4 v1, 0x1

    const-string v2, "is_pending"

    const-string v3, "ZhenyaRec"

    new-instance v4, Ljava/text/SimpleDateFormat;

    const-string v5, "yyyyMMdd-HHmmss"

    sget-object v6, Ljava/util/Locale;->US:Ljava/util/Locale;

    invoke-direct {v4, v5, v6}, Ljava/text/SimpleDateFormat;-><init>(Ljava/lang/String;Ljava/util/Locale;)V

    new-instance v5, Ljava/util/Date;

    invoke-direct {v5}, Ljava/util/Date;-><init>()V

    invoke-virtual {v4, v5}, Ljava/text/DateFormat;->format(Ljava/util/Date;)Ljava/lang/String;

    move-result-object v4

    new-instance v5, Ljava/lang/StringBuilder;

    invoke-direct {v5}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {v5, p2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string p2, "-"

    invoke-virtual {v5, p2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v5, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string p2, ".mp4"

    invoke-virtual {v5, p2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v5}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p2

    const/4 v4, 0x0

    :try_start_0
    iget-object v5, p0, Lcom/zhenyaclient/client/V0;->a:Landroid/app/Activity;

    invoke-virtual {v5}, Landroid/content/Context;->getContentResolver()Landroid/content/ContentResolver;

    move-result-object v5

    new-instance v6, Landroid/content/ContentValues;

    invoke-direct {v6}, Landroid/content/ContentValues;-><init>()V

    const-string v7, "_display_name"

    invoke-virtual {v6, v7, p2}, Landroid/content/ContentValues;->put(Ljava/lang/String;Ljava/lang/String;)V

    const-string v7, "mime_type"

    const-string v8, "video/mp4"

    invoke-virtual {v6, v7, v8}, Landroid/content/ContentValues;->put(Ljava/lang/String;Ljava/lang/String;)V

    const-string v7, "relative_path"

    sget-object v8, Landroid/os/Environment;->DIRECTORY_MOVIES:Ljava/lang/String;

    new-instance v9, Ljava/lang/StringBuilder;

    invoke-direct {v9}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {v9, v8}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v8, "/ZhenyaClient"

    invoke-virtual {v9, v8}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v9}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v8

    invoke-virtual {v6, v7, v8}, Landroid/content/ContentValues;->put(Ljava/lang/String;Ljava/lang/String;)V

    invoke-static {v1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v7

    invoke-virtual {v6, v2, v7}, Landroid/content/ContentValues;->put(Ljava/lang/String;Ljava/lang/Integer;)V

    sget-object v7, Landroid/provider/MediaStore$Video$Media;->EXTERNAL_CONTENT_URI:Landroid/net/Uri;

    invoke-virtual {v5, v7, v6}, Landroid/content/ContentResolver;->insert(Landroid/net/Uri;Landroid/content/ContentValues;)Landroid/net/Uri;

    move-result-object v6

    if-eqz v6, :cond_3

    new-instance v7, Ljava/io/FileInputStream;

    invoke-direct {v7, p1}, Ljava/io/FileInputStream;-><init>(Ljava/io/File;)V
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_0

    :try_start_1
    invoke-virtual {v5, v6}, Landroid/content/ContentResolver;->openOutputStream(Landroid/net/Uri;)Ljava/io/OutputStream;

    move-result-object v8
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_1

    if-eqz v8, :cond_1

    const/high16 v9, 0x10000

    :try_start_2
    new-array v9, v9, [B

    :goto_0
    invoke-virtual {v7, v9}, Ljava/io/FileInputStream;->read([B)I

    move-result v10

    if-lez v10, :cond_0

    invoke-virtual {v8, v9, v0, v10}, Ljava/io/OutputStream;->write([BII)V
    :try_end_2
    .catchall {:try_start_2 .. :try_end_2} :catchall_0

    goto :goto_0

    :catchall_0
    move-exception v2

    goto :goto_1

    :cond_0
    :try_start_3
    invoke-virtual {v8}, Ljava/io/OutputStream;->close()V
    :try_end_3
    .catchall {:try_start_3 .. :try_end_3} :catchall_1

    :try_start_4
    invoke-virtual {v7}, Ljava/io/FileInputStream;->close()V

    new-instance v7, Landroid/content/ContentValues;

    invoke-direct {v7}, Landroid/content/ContentValues;-><init>()V

    invoke-static {v0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v8

    invoke-virtual {v7, v2, v8}, Landroid/content/ContentValues;->put(Ljava/lang/String;Ljava/lang/Integer;)V

    invoke-virtual {v5, v6, v7, v4, v4}, Landroid/content/ContentResolver;->update(Landroid/net/Uri;Landroid/content/ContentValues;Ljava/lang/String;[Ljava/lang/String;)I

    iput-object v6, p0, Lcom/zhenyaclient/client/V0;->E:Landroid/net/Uri;

    iput-object p2, p0, Lcom/zhenyaclient/client/V0;->F:Ljava/lang/String;

    invoke-virtual {p1}, Ljava/io/File;->length()J

    move-result-wide v5

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    const-string v7, "Saved video to MediaStore: Movies/ZhenyaClient/"

    invoke-virtual {v2, v7}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2, p2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v7, " ("

    invoke-virtual {v2, v7}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2, v5, v6}, Ljava/lang/StringBuilder;->append(J)Ljava/lang/StringBuilder;

    const-string v5, " bytes)"

    invoke-virtual {v2, v5}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v2

    invoke-static {v3, v2}, Landroid/util/Log;->i(Ljava/lang/String;Ljava/lang/String;)I

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    const-string v5, "Movies/ZhenyaClient/"

    invoke-virtual {v2, v5}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2, p2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p0
    :try_end_4
    .catch Ljava/lang/Exception; {:try_start_4 .. :try_end_4} :catch_0

    return-object p0

    :catch_0
    move-exception v2

    goto :goto_5

    :catchall_1
    move-exception v2

    goto :goto_3

    :cond_1
    :try_start_5
    new-instance v2, Ljava/lang/IllegalStateException;

    const-string v5, "null stream"

    invoke-direct {v2, v5}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/String;)V

    throw v2
    :try_end_5
    .catchall {:try_start_5 .. :try_end_5} :catchall_0

    :goto_1
    if-eqz v8, :cond_2

    :try_start_6
    invoke-virtual {v8}, Ljava/io/OutputStream;->close()V
    :try_end_6
    .catchall {:try_start_6 .. :try_end_6} :catchall_2

    goto :goto_2

    :catchall_2
    move-exception v5

    :try_start_7
    invoke-virtual {v2, v5}, Ljava/lang/Throwable;->addSuppressed(Ljava/lang/Throwable;)V

    :cond_2
    :goto_2
    throw v2
    :try_end_7
    .catchall {:try_start_7 .. :try_end_7} :catchall_1

    :goto_3
    :try_start_8
    invoke-virtual {v7}, Ljava/io/FileInputStream;->close()V
    :try_end_8
    .catchall {:try_start_8 .. :try_end_8} :catchall_3

    goto :goto_4

    :catchall_3
    move-exception v5

    :try_start_9
    invoke-virtual {v2, v5}, Ljava/lang/Throwable;->addSuppressed(Ljava/lang/Throwable;)V

    :goto_4
    throw v2
    :try_end_9
    .catch Ljava/lang/Exception; {:try_start_9 .. :try_end_9} :catch_0

    :goto_5
    const-string v5, "MediaStore video save fallback"

    invoke-static {v3, v5, v2}, Landroid/util/Log;->w(Ljava/lang/String;Ljava/lang/String;Ljava/lang/Throwable;)I

    :cond_3
    :try_start_a
    new-instance v2, Ljava/io/File;

    iget-object p0, p0, Lcom/zhenyaclient/client/V0;->a:Landroid/app/Activity;

    sget-object v5, Landroid/os/Environment;->DIRECTORY_MOVIES:Ljava/lang/String;

    invoke-virtual {p0, v5}, Landroid/content/Context;->getExternalFilesDir(Ljava/lang/String;)Ljava/io/File;

    move-result-object p0

    invoke-direct {v2, p0, p2}, Ljava/io/File;-><init>(Ljava/io/File;Ljava/lang/String;)V

    invoke-virtual {v2}, Ljava/io/File;->getParentFile()Ljava/io/File;

    move-result-object p0

    if-eqz p0, :cond_4

    invoke-virtual {v2}, Ljava/io/File;->getParentFile()Ljava/io/File;

    move-result-object p0

    invoke-virtual {p0}, Ljava/io/File;->mkdirs()Z

    goto :goto_6

    :catch_1
    move-exception p0

    goto :goto_7

    :cond_4
    :goto_6
    invoke-virtual {p1}, Ljava/io/File;->toPath()Ljava/nio/file/Path;

    move-result-object p0

    invoke-virtual {v2}, Ljava/io/File;->toPath()Ljava/nio/file/Path;

    move-result-object p1

    new-array p2, v1, [Ljava/nio/file/CopyOption;

    sget-object v1, Ljava/nio/file/StandardCopyOption;->REPLACE_EXISTING:Ljava/nio/file/StandardCopyOption;

    aput-object v1, p2, v0

    invoke-static {p0, p1, p2}, Ljava/nio/file/Files;->copy(Ljava/nio/file/Path;Ljava/nio/file/Path;[Ljava/nio/file/CopyOption;)Ljava/nio/file/Path;

    invoke-virtual {v2}, Ljava/io/File;->getAbsolutePath()Ljava/lang/String;

    move-result-object p0

    new-instance p1, Ljava/lang/StringBuilder;

    invoke-direct {p1}, Ljava/lang/StringBuilder;-><init>()V

    const-string p2, "Saved video to app Movies: "

    invoke-virtual {p1, p2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p1, p0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p0

    invoke-static {v3, p0}, Landroid/util/Log;->i(Ljava/lang/String;Ljava/lang/String;)I

    invoke-virtual {v2}, Ljava/io/File;->getName()Ljava/lang/String;

    move-result-object p0
    :try_end_a
    .catch Ljava/lang/Exception; {:try_start_a .. :try_end_a} :catch_1

    return-object p0

    :goto_7
    const-string p1, "Fallback video save failed"

    invoke-static {v3, p1, p0}, Landroid/util/Log;->w(Ljava/lang/String;Ljava/lang/String;Ljava/lang/Throwable;)I

    return-object v4
.end method

.method public final p()V
    .locals 10

    iget-object v0, p0, Lcom/zhenyaclient/client/V0;->h:Lcom/zhenyaclient/client/U0;

    const/16 v1, 0x1e

    const v2, -0x37dde1d0    # -166008.75f

    if-eqz v0, :cond_1

    iget-boolean v0, p0, Lcom/zhenyaclient/client/V0;->s:Z

    if-eqz v0, :cond_0

    invoke-static {}, Landroid/os/SystemClock;->elapsedRealtime()J

    move-result-wide v3

    iget-wide v5, p0, Lcom/zhenyaclient/client/V0;->u:J

    sub-long/2addr v3, v5

    const-wide/16 v5, 0x3e8

    div-long/2addr v3, v5

    const-wide/16 v5, 0x0

    invoke-static {v5, v6, v3, v4}, Ljava/lang/Math;->max(JJ)J

    move-result-wide v3

    iget-object v0, p0, Lcom/zhenyaclient/client/V0;->h:Lcom/zhenyaclient/client/U0;

    sget-object v5, Ljava/util/Locale;->US:Ljava/util/Locale;

    const-wide/16 v6, 0x3c

    div-long v8, v3, v6

    invoke-static {v8, v9}, Ljava/lang/Long;->valueOf(J)Ljava/lang/Long;

    move-result-object v8

    rem-long/2addr v3, v6

    invoke-static {v3, v4}, Ljava/lang/Long;->valueOf(J)Ljava/lang/Long;

    move-result-object v3

    filled-new-array {v8, v3}, [Ljava/lang/Object;

    move-result-object v3

    const-string v4, "\u25a0 %02d:%02d"

    invoke-static {v5, v4, v3}, Ljava/lang/String;->format(Ljava/util/Locale;Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v3

    const v4, -0x2326d4c6

    const/16 v5, -0x655e

    invoke-virtual {v0, v3, v4, v5}, Lcom/zhenyaclient/client/U0;->b(Ljava/lang/String;II)Z

    move-result v0

    goto :goto_0

    :cond_0
    iget-object v0, p0, Lcom/zhenyaclient/client/V0;->h:Lcom/zhenyaclient/client/U0;

    const-string v3, "\u25cf REC"

    const v4, -0x7f00a394

    invoke-virtual {v0, v3, v2, v4}, Lcom/zhenyaclient/client/U0;->b(Ljava/lang/String;II)Z

    move-result v0

    :goto_0
    if-eqz v0, :cond_1

    iget-object v0, p0, Lcom/zhenyaclient/client/V0;->e:Landroid/widget/PopupWindow;

    if-eqz v0, :cond_1

    invoke-virtual {v0}, Landroid/widget/PopupWindow;->isShowing()Z

    move-result v0

    if-eqz v0, :cond_1

    iget-object v0, p0, Lcom/zhenyaclient/client/V0;->e:Landroid/widget/PopupWindow;

    iget v3, p0, Lcom/zhenyaclient/client/V0;->k:F

    invoke-static {v3}, Ljava/lang/Math;->round(F)I

    move-result v3

    iget v4, p0, Lcom/zhenyaclient/client/V0;->l:F

    invoke-static {v4}, Ljava/lang/Math;->round(F)I

    move-result v4

    iget-object v5, p0, Lcom/zhenyaclient/client/V0;->h:Lcom/zhenyaclient/client/U0;

    invoke-virtual {v5}, Lcom/zhenyaclient/client/U0;->a()I

    move-result v5

    invoke-virtual {p0, v1}, Lcom/zhenyaclient/client/V0;->g(I)I

    move-result v6

    invoke-virtual {v0, v3, v4, v5, v6}, Landroid/widget/PopupWindow;->update(IIII)V

    :cond_1
    iget-object v0, p0, Lcom/zhenyaclient/client/V0;->i:Lcom/zhenyaclient/client/U0;

    if-eqz v0, :cond_3

    iget-boolean v0, p0, Lcom/zhenyaclient/client/V0;->t:Z

    if-eqz v0, :cond_2

    iget-object v0, p0, Lcom/zhenyaclient/client/V0;->i:Lcom/zhenyaclient/client/U0;

    const-string v2, "\u2713 SAVING"

    const-string v3, "\u2713 \u0421\u041e\u0425\u0420."

    invoke-static {v2, v3}, Lcom/zhenyaclient/client/ZhenyaFunctions;->g(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v2

    const v3, -0x23d082ae

    const v4, -0x6a0d42

    invoke-virtual {v0, v2, v3, v4}, Lcom/zhenyaclient/client/U0;->b(Ljava/lang/String;II)Z

    move-result v0

    goto :goto_1

    :cond_2
    iget-object v0, p0, Lcom/zhenyaclient/client/V0;->i:Lcom/zhenyaclient/client/U0;

    sget-object v3, Lcom/zhenyaclient/client/V0;->d0:[Ljava/lang/String;

    invoke-virtual {p0}, Lcom/zhenyaclient/client/V0;->q()I

    move-result v4

    aget-object v3, v3, v4

    new-instance v4, Ljava/lang/StringBuilder;

    const-string v5, "\u21ba "

    invoke-direct {v4, v5}, Ljava/lang/StringBuilder;-><init>(Ljava/lang/String;)V

    invoke-virtual {v4, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v4}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v3

    const v4, -0x7f617f01

    invoke-virtual {v0, v3, v2, v4}, Lcom/zhenyaclient/client/U0;->b(Ljava/lang/String;II)Z

    move-result v0

    :goto_1
    if-eqz v0, :cond_3

    iget-object v0, p0, Lcom/zhenyaclient/client/V0;->f:Landroid/widget/PopupWindow;

    if-eqz v0, :cond_3

    invoke-virtual {v0}, Landroid/widget/PopupWindow;->isShowing()Z

    move-result v0

    if-eqz v0, :cond_3

    iget-object v0, p0, Lcom/zhenyaclient/client/V0;->f:Landroid/widget/PopupWindow;

    iget v2, p0, Lcom/zhenyaclient/client/V0;->m:F

    invoke-static {v2}, Ljava/lang/Math;->round(F)I

    move-result v2

    iget v3, p0, Lcom/zhenyaclient/client/V0;->n:F

    invoke-static {v3}, Ljava/lang/Math;->round(F)I

    move-result v3

    iget-object v4, p0, Lcom/zhenyaclient/client/V0;->i:Lcom/zhenyaclient/client/U0;

    invoke-virtual {v4}, Lcom/zhenyaclient/client/U0;->a()I

    move-result v4

    invoke-virtual {p0, v1}, Lcom/zhenyaclient/client/V0;->g(I)I

    move-result p0

    invoke-virtual {v0, v2, v3, v4, p0}, Landroid/widget/PopupWindow;->update(IIII)V

    :cond_3
    return-void
.end method

.method public final q()I
    .locals 2

    iget-object p0, p0, Lcom/zhenyaclient/client/V0;->c:Landroid/content/SharedPreferences;

    const-string v0, "recReplay"

    const/4 v1, 0x1

    invoke-interface {p0, v0, v1}, Landroid/content/SharedPreferences;->getInt(Ljava/lang/String;I)I

    move-result p0

    if-ltz p0, :cond_0

    const/4 v0, 0x3

    if-ge p0, v0, :cond_0

    move v1, p0

    :cond_0
    return v1
.end method

.method public final r()V
    .locals 3

    :try_start_0
    iget-object p0, p0, Lcom/zhenyaclient/client/V0;->z:Landroid/media/MediaCodec;

    if-eqz p0, :cond_0

    new-instance v0, Landroid/os/Bundle;

    invoke-direct {v0}, Landroid/os/Bundle;-><init>()V

    const-string v1, "request-sync"

    const/4 v2, 0x0

    invoke-virtual {v0, v1, v2}, Landroid/os/BaseBundle;->putInt(Ljava/lang/String;I)V

    invoke-virtual {p0, v0}, Landroid/media/MediaCodec;->setParameters(Landroid/os/Bundle;)V
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_0

    :catch_0
    :cond_0
    return-void
.end method

.method public final s()I
    .locals 2

    iget-object p0, p0, Lcom/zhenyaclient/client/V0;->c:Landroid/content/SharedPreferences;

    const-string v0, "recRes"

    const/4 v1, 0x1

    invoke-interface {p0, v0, v1}, Landroid/content/SharedPreferences;->getInt(Ljava/lang/String;I)I

    move-result p0

    if-ltz p0, :cond_0

    const/4 v0, 0x4

    if-ge p0, v0, :cond_0

    move v1, p0

    :cond_0
    return v1
.end method

.method public final t()V
    .locals 3

    iget-boolean v0, p0, Lcom/zhenyaclient/client/V0;->r:Z

    if-eqz v0, :cond_0

    iget-boolean v0, p0, Lcom/zhenyaclient/client/V0;->s:Z

    if-nez v0, :cond_0

    invoke-virtual {p0}, Lcom/zhenyaclient/client/V0;->j()Z

    move-result v0

    if-eqz v0, :cond_0

    new-instance v0, Ljava/lang/Thread;

    new-instance v1, Lcom/zhenyaclient/client/m0;

    const/16 v2, 0xa

    invoke-direct {v1, p0, v2}, Lcom/zhenyaclient/client/m0;-><init>(Lcom/zhenyaclient/client/V0;I)V

    const-string p0, "zhenya-rec-reconf"

    invoke-direct {v0, v1, p0}, Ljava/lang/Thread;-><init>(Ljava/lang/Runnable;Ljava/lang/String;)V

    invoke-virtual {v0}, Ljava/lang/Thread;->start()V

    :cond_0
    return-void
.end method

.method public final u()V
    .locals 3

    iget-object v0, p0, Lcom/zhenyaclient/client/V0;->E:Landroid/net/Uri;

    if-nez v0, :cond_0

    const-string v0, "No saved video yet"

    const-string v1, "\u041f\u043e\u043a\u0430 \u043d\u0435\u0442 \u0441\u043e\u0445\u0440\u0430\u043d\u0451\u043d\u043d\u043e\u0433\u043e \u0432\u0438\u0434\u0435\u043e"

    invoke-static {v0, v1}, Lcom/zhenyaclient/client/ZhenyaFunctions;->g(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p0, v0}, Lcom/zhenyaclient/client/V0;->y(Ljava/lang/String;)V

    return-void

    :cond_0
    :try_start_0
    new-instance v1, Landroid/content/Intent;

    const-string v2, "android.intent.action.SEND"

    invoke-direct {v1, v2}, Landroid/content/Intent;-><init>(Ljava/lang/String;)V

    const-string v2, "video/mp4"

    invoke-virtual {v1, v2}, Landroid/content/Intent;->setType(Ljava/lang/String;)Landroid/content/Intent;

    const-string v2, "android.intent.extra.STREAM"

    invoke-virtual {v1, v2, v0}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Landroid/os/Parcelable;)Landroid/content/Intent;

    iget-object v0, p0, Lcom/zhenyaclient/client/V0;->F:Ljava/lang/String;

    if-eqz v0, :cond_1

    const-string v0, "android.intent.extra.TITLE"

    iget-object v2, p0, Lcom/zhenyaclient/client/V0;->F:Ljava/lang/String;

    invoke-virtual {v1, v0, v2}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    goto :goto_0

    :catchall_0
    move-exception v0

    goto :goto_1

    :cond_1
    :goto_0
    const/4 v0, 0x1

    invoke-virtual {v1, v0}, Landroid/content/Intent;->addFlags(I)Landroid/content/Intent;

    const-string v0, "Share video"

    const-string v2, "\u041f\u043e\u0434\u0435\u043b\u0438\u0442\u044c\u0441\u044f \u0432\u0438\u0434\u0435\u043e"

    invoke-static {v0, v2}, Lcom/zhenyaclient/client/ZhenyaFunctions;->g(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    invoke-static {v1, v0}, Landroid/content/Intent;->createChooser(Landroid/content/Intent;Ljava/lang/CharSequence;)Landroid/content/Intent;

    move-result-object v0

    const/high16 v1, 0x10000000

    invoke-virtual {v0, v1}, Landroid/content/Intent;->addFlags(I)Landroid/content/Intent;

    iget-object v1, p0, Lcom/zhenyaclient/client/V0;->a:Landroid/app/Activity;

    invoke-virtual {v1, v0}, Landroid/app/Activity;->startActivity(Landroid/content/Intent;)V
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    goto :goto_2

    :goto_1
    const-string v1, "ZhenyaRec"

    const-string v2, "Share video failed"

    invoke-static {v1, v2, v0}, Landroid/util/Log;->w(Ljava/lang/String;Ljava/lang/String;Ljava/lang/Throwable;)I

    const-string v0, "Cannot share video on this device"

    const-string v1, "\u041d\u0435 \u0443\u0434\u0430\u043b\u043e\u0441\u044c \u043f\u043e\u0434\u0435\u043b\u0438\u0442\u044c\u0441\u044f \u0432\u0438\u0434\u0435\u043e"

    invoke-static {v0, v1}, Lcom/zhenyaclient/client/ZhenyaFunctions;->g(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p0, v0}, Lcom/zhenyaclient/client/V0;->y(Ljava/lang/String;)V

    :goto_2
    return-void
.end method

.method public final v()Z
    .locals 16

    move-object/from16 v1, p0

    iget-object v2, v1, Lcom/zhenyaclient/client/V0;->q:Ljava/lang/Object;

    monitor-enter v2

    :try_start_0
    iget-boolean v0, v1, Lcom/zhenyaclient/client/V0;->r:Z

    const/4 v3, 0x1

    if-eqz v0, :cond_0

    monitor-exit v2

    return v3

    :catchall_0
    move-exception v0

    goto/16 :goto_7

    :cond_0
    new-instance v0, Landroid/util/DisplayMetrics;

    invoke-direct {v0}, Landroid/util/DisplayMetrics;-><init>()V

    iget-object v4, v1, Lcom/zhenyaclient/client/V0;->a:Landroid/app/Activity;

    invoke-virtual {v4}, Landroid/app/Activity;->getWindowManager()Landroid/view/WindowManager;

    move-result-object v4

    invoke-interface {v4}, Landroid/view/WindowManager;->getDefaultDisplay()Landroid/view/Display;

    move-result-object v4

    invoke-virtual {v4, v0}, Landroid/view/Display;->getRealMetrics(Landroid/util/DisplayMetrics;)V

    iget v4, v0, Landroid/util/DisplayMetrics;->widthPixels:I

    iget v5, v0, Landroid/util/DisplayMetrics;->heightPixels:I

    invoke-static {v4, v5}, Ljava/lang/Math;->max(II)I

    move-result v4

    iget v5, v0, Landroid/util/DisplayMetrics;->widthPixels:I

    iget v0, v0, Landroid/util/DisplayMetrics;->heightPixels:I

    invoke-static {v5, v0}, Ljava/lang/Math;->min(II)I

    move-result v0

    const/16 v5, 0x780

    const/16 v6, 0xf0

    const/16 v7, 0x140

    const/16 v8, 0x438

    if-lt v4, v7, :cond_1

    if-ge v0, v6, :cond_2

    :cond_1
    move v4, v5

    move v0, v8

    :cond_2
    invoke-virtual/range {p0 .. p0}, Lcom/zhenyaclient/client/V0;->s()I

    move-result v9

    const/16 v10, 0x2d0

    const/4 v11, 0x2

    if-nez v9, :cond_3

    move v9, v10

    goto :goto_0

    :cond_3
    if-ne v9, v3, :cond_4

    move v9, v8

    goto :goto_0

    :cond_4
    if-ne v9, v11, :cond_5

    const/16 v9, 0x5a0

    goto :goto_0

    :cond_5
    move v9, v0

    :goto_0
    int-to-float v4, v4

    int-to-float v12, v9

    mul-float/2addr v4, v12

    int-to-float v0, v0

    div-float/2addr v4, v0

    invoke-static {v4}, Ljava/lang/Math;->round(F)I

    move-result v0

    add-int/lit8 v0, v0, 0x8

    and-int/lit8 v0, v0, -0x10

    invoke-static {v7, v0}, Ljava/lang/Math;->max(II)I

    move-result v0

    add-int/lit8 v9, v9, 0x8

    and-int/lit8 v4, v9, -0x10

    invoke-static {v6, v4}, Ljava/lang/Math;->max(II)I

    move-result v4

    sget-object v6, Lcom/zhenyaclient/client/V0;->a0:[I

    invoke-virtual/range {p0 .. p0}, Lcom/zhenyaclient/client/V0;->i()I

    move-result v7

    aget v6, v6, v7

    sget-object v7, Lcom/zhenyaclient/client/V0;->c0:[I

    invoke-virtual/range {p0 .. p0}, Lcom/zhenyaclient/client/V0;->b()I

    move-result v9

    aget v7, v7, v9

    filled-new-array {v0, v4, v6, v7}, [I

    move-result-object v9

    const/16 v12, 0x3c

    invoke-static {v6, v12}, Ljava/lang/Math;->min(II)I

    move-result v13

    const v14, 0x16e3600

    invoke-static {v7, v14}, Ljava/lang/Math;->min(II)I

    move-result v14

    filled-new-array {v0, v4, v13, v14}, [I

    move-result-object v0

    invoke-static {v6, v12}, Ljava/lang/Math;->min(II)I

    move-result v4

    const v13, 0xf42400

    invoke-static {v7, v13}, Ljava/lang/Math;->min(II)I

    move-result v13

    filled-new-array {v5, v8, v4, v13}, [I

    move-result-object v4

    invoke-static {v6, v12}, Ljava/lang/Math;->min(II)I

    move-result v5

    const v6, 0x989680

    invoke-static {v7, v6}, Ljava/lang/Math;->min(II)I

    move-result v6

    const/16 v7, 0x500

    filled-new-array {v7, v10, v5, v6}, [I

    move-result-object v5

    const v6, 0x5b8d80

    const/16 v8, 0x1e

    filled-new-array {v7, v10, v8, v6}, [I

    move-result-object v6

    filled-new-array {v9, v0, v4, v5, v6}, [[I

    move-result-object v0

    const/4 v4, 0x0

    move v6, v4

    move v9, v6

    move v10, v9

    move v12, v10

    const/4 v7, 0x0

    const/4 v8, 0x0

    :goto_1
    const/4 v13, 0x5

    if-ge v6, v13, :cond_8

    aget-object v13, v0, v6
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    :try_start_1
    const-string v14, "video/avc"

    invoke-static {v14}, Landroid/media/MediaCodec;->createEncoderByType(Ljava/lang/String;)Landroid/media/MediaCodec;

    move-result-object v7

    const-string v14, "video/avc"

    aget v15, v13, v4

    aget v4, v13, v3

    invoke-static {v14, v15, v4}, Landroid/media/MediaFormat;->createVideoFormat(Ljava/lang/String;II)Landroid/media/MediaFormat;

    move-result-object v4

    const-string v14, "color-format"

    const v15, 0x7f000789

    invoke-virtual {v4, v14, v15}, Landroid/media/MediaFormat;->setInteger(Ljava/lang/String;I)V

    const-string v14, "bitrate"

    const/4 v15, 0x3

    aget v5, v13, v15

    invoke-virtual {v4, v14, v5}, Landroid/media/MediaFormat;->setInteger(Ljava/lang/String;I)V

    const-string v5, "frame-rate"

    aget v14, v13, v11

    invoke-virtual {v4, v5, v14}, Landroid/media/MediaFormat;->setInteger(Ljava/lang/String;I)V

    const-string v5, "i-frame-interval"

    invoke-virtual {v4, v5, v3}, Landroid/media/MediaFormat;->setInteger(Ljava/lang/String;I)V

    const/4 v5, 0x0

    invoke-virtual {v7, v4, v5, v5, v3}, Landroid/media/MediaCodec;->configure(Landroid/media/MediaFormat;Landroid/view/Surface;Landroid/media/MediaCrypto;I)V

    invoke-virtual {v7}, Landroid/media/MediaCodec;->createInputSurface()Landroid/view/Surface;

    move-result-object v8

    invoke-virtual {v7}, Landroid/media/MediaCodec;->start()V

    const/4 v4, 0x0

    aget v9, v13, v4

    aget v10, v13, v3

    aget v12, v13, v11

    aget v0, v13, v15
    :try_end_1
    .catch Ljava/lang/Exception; {:try_start_1 .. :try_end_1} :catch_0
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    goto :goto_2

    :catch_0
    if-eqz v8, :cond_6

    :try_start_2
    invoke-virtual {v8}, Landroid/view/Surface;->release()V
    :try_end_2
    .catch Ljava/lang/Exception; {:try_start_2 .. :try_end_2} :catch_1
    .catchall {:try_start_2 .. :try_end_2} :catchall_0

    :catch_1
    const/4 v8, 0x0

    :cond_6
    if-eqz v7, :cond_7

    :try_start_3
    invoke-virtual {v7}, Landroid/media/MediaCodec;->release()V
    :try_end_3
    .catch Ljava/lang/Exception; {:try_start_3 .. :try_end_3} :catch_2
    .catchall {:try_start_3 .. :try_end_3} :catchall_0

    :catch_2
    const/4 v7, 0x0

    :cond_7
    add-int/lit8 v6, v6, 0x1

    const/4 v4, 0x0

    goto :goto_1

    :cond_8
    const/4 v0, 0x0

    :goto_2
    if-eqz v7, :cond_e

    if-nez v8, :cond_9

    goto/16 :goto_6

    :cond_9
    :try_start_4
    iput-object v7, v1, Lcom/zhenyaclient/client/V0;->z:Landroid/media/MediaCodec;

    iput-object v8, v1, Lcom/zhenyaclient/client/V0;->B:Landroid/view/Surface;

    iput v9, v1, Lcom/zhenyaclient/client/V0;->v:I

    iput v10, v1, Lcom/zhenyaclient/client/V0;->w:I

    iput v12, v1, Lcom/zhenyaclient/client/V0;->x:I

    new-instance v4, Ljava/lang/StringBuilder;

    invoke-direct {v4}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {v4, v9}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    const-string v5, "x"

    invoke-virtual {v4, v5}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v4, v10}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    const-string v5, " target_fps="

    invoke-virtual {v4, v5}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v4, v12}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    const-string v5, " target_bps="

    invoke-virtual {v4, v5}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v4, v0}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {v4}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    iput-object v0, v1, Lcom/zhenyaclient/client/V0;->y:Ljava/lang/String;
    :try_end_4
    .catchall {:try_start_4 .. :try_end_4} :catchall_0

    :try_start_5
    iget-object v0, v1, Lcom/zhenyaclient/client/V0;->z:Landroid/media/MediaCodec;

    invoke-virtual {v0}, Landroid/media/MediaCodec;->getCodecInfo()Landroid/media/MediaCodecInfo;

    move-result-object v0

    iget-object v4, v1, Lcom/zhenyaclient/client/V0;->y:Ljava/lang/String;

    invoke-virtual {v0}, Landroid/media/MediaCodecInfo;->getName()Ljava/lang/String;

    move-result-object v5

    invoke-virtual {v0}, Landroid/media/MediaCodecInfo;->isHardwareAccelerated()Z

    move-result v0

    new-instance v6, Ljava/lang/StringBuilder;

    invoke-direct {v6}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {v6, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v4, " codec="

    invoke-virtual {v6, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v6, v5}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v4, " hardware="

    invoke-virtual {v6, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v6, v0}, Ljava/lang/StringBuilder;->append(Z)Ljava/lang/StringBuilder;

    invoke-virtual {v6}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    iput-object v0, v1, Lcom/zhenyaclient/client/V0;->y:Ljava/lang/String;
    :try_end_5
    .catch Ljava/lang/RuntimeException; {:try_start_5 .. :try_end_5} :catch_3
    .catchall {:try_start_5 .. :try_end_5} :catchall_0

    :catch_3
    :try_start_6
    iget-object v4, v1, Lcom/zhenyaclient/client/V0;->G:Ljava/lang/Object;

    monitor-enter v4
    :try_end_6
    .catchall {:try_start_6 .. :try_end_6} :catchall_0

    const/4 v5, 0x0

    :try_start_7
    iput-object v5, v1, Lcom/zhenyaclient/client/V0;->H:Landroid/media/MediaFormat;

    iput-object v5, v1, Lcom/zhenyaclient/client/V0;->I:Landroid/media/MediaFormat;

    invoke-virtual/range {p0 .. p0}, Lcom/zhenyaclient/client/V0;->n()V

    monitor-exit v4
    :try_end_7
    .catchall {:try_start_7 .. :try_end_7} :catchall_1

    :try_start_8
    iput-object v5, v1, Lcom/zhenyaclient/client/V0;->A:Landroid/media/MediaCodec;

    new-array v4, v3, [I

    const-string v0, "recGameAudio"

    iget-object v6, v1, Lcom/zhenyaclient/client/V0;->c:Landroid/content/SharedPreferences;

    const/4 v7, 0x0

    invoke-interface {v6, v0, v7}, Landroid/content/SharedPreferences;->getBoolean(Ljava/lang/String;Z)Z

    move-result v0
    :try_end_8
    .catchall {:try_start_8 .. :try_end_8} :catchall_0

    if-eqz v0, :cond_c

    :try_start_9
    invoke-static {v3, v5, v4}, Lcom/zhenyaclient/client/ZhenyaFunctions;->nativeRecorderAudio(I[S[I)I

    move-result v0

    const/16 v5, 0x1f40

    if-lt v0, v5, :cond_a

    const v5, 0x17700

    if-gt v0, v5, :cond_a

    const-string v5, "audio/mp4a-latm"

    invoke-static {v5}, Landroid/media/MediaCodec;->createEncoderByType(Ljava/lang/String;)Landroid/media/MediaCodec;

    move-result-object v5

    const-string v6, "audio/mp4a-latm"

    invoke-static {v6, v0, v3}, Landroid/media/MediaFormat;->createAudioFormat(Ljava/lang/String;II)Landroid/media/MediaFormat;

    move-result-object v6

    const-string v7, "aac-profile"

    invoke-virtual {v6, v7, v11}, Landroid/media/MediaFormat;->setInteger(Ljava/lang/String;I)V

    const-string v7, "bitrate"

    const v8, 0x1f400

    invoke-virtual {v6, v7, v8}, Landroid/media/MediaFormat;->setInteger(Ljava/lang/String;I)V

    const-string v7, "max-input-size"

    const/16 v8, 0x4000

    invoke-virtual {v6, v7, v8}, Landroid/media/MediaFormat;->setInteger(Ljava/lang/String;I)V

    const/4 v7, 0x0

    invoke-virtual {v5, v6, v7, v7, v3}, Landroid/media/MediaCodec;->configure(Landroid/media/MediaFormat;Landroid/view/Surface;Landroid/media/MediaCrypto;I)V

    invoke-virtual {v5}, Landroid/media/MediaCodec;->start()V

    iput-object v5, v1, Lcom/zhenyaclient/client/V0;->A:Landroid/media/MediaCodec;

    goto :goto_5

    :catch_4
    move-exception v0

    goto :goto_3

    :cond_a
    const/4 v5, 0x0

    const/4 v6, 0x0

    invoke-static {v5, v6, v6}, Lcom/zhenyaclient/client/ZhenyaFunctions;->nativeRecorderAudio(I[S[I)I
    :try_end_9
    .catch Ljava/lang/Exception; {:try_start_9 .. :try_end_9} :catch_4
    .catchall {:try_start_9 .. :try_end_9} :catchall_0

    goto :goto_4

    :goto_3
    :try_start_a
    const-string v5, "ZhenyaRec"

    const-string v6, "Internal FMOD audio encoder unavailable, continuing video-only"

    invoke-static {v5, v6, v0}, Landroid/util/Log;->w(Ljava/lang/String;Ljava/lang/String;Ljava/lang/Throwable;)I

    const/4 v5, 0x0

    const/4 v6, 0x0

    invoke-static {v5, v6, v6}, Lcom/zhenyaclient/client/ZhenyaFunctions;->nativeRecorderAudio(I[S[I)I

    iget-object v0, v1, Lcom/zhenyaclient/client/V0;->A:Landroid/media/MediaCodec;
    :try_end_a
    .catchall {:try_start_a .. :try_end_a} :catchall_0

    if-eqz v0, :cond_b

    :try_start_b
    invoke-virtual {v0}, Landroid/media/MediaCodec;->release()V
    :try_end_b
    .catch Ljava/lang/Exception; {:try_start_b .. :try_end_b} :catch_5
    .catchall {:try_start_b .. :try_end_b} :catchall_0

    :catch_5
    :try_start_c
    iput-object v6, v1, Lcom/zhenyaclient/client/V0;->A:Landroid/media/MediaCodec;

    :cond_b
    :goto_4
    const/4 v0, 0x0

    goto :goto_5

    :cond_c
    move-object v6, v5

    const/4 v5, 0x0

    invoke-static {v5, v6, v6}, Lcom/zhenyaclient/client/ZhenyaFunctions;->nativeRecorderAudio(I[S[I)I

    goto :goto_4

    :goto_5
    iput-boolean v3, v1, Lcom/zhenyaclient/client/V0;->r:Z

    iget v5, v1, Lcom/zhenyaclient/client/V0;->v:I

    iget v6, v1, Lcom/zhenyaclient/client/V0;->w:I

    invoke-static {v5, v6}, Lcom/zhenyaclient/client/V0;->B(II)V

    iget-object v5, v1, Lcom/zhenyaclient/client/V0;->B:Landroid/view/Surface;

    iget v6, v1, Lcom/zhenyaclient/client/V0;->v:I

    iget v7, v1, Lcom/zhenyaclient/client/V0;->w:I

    iget v8, v1, Lcom/zhenyaclient/client/V0;->x:I

    invoke-static {v5, v6, v7, v8}, Lcom/zhenyaclient/client/ZhenyaFunctions;->nativeRecorder(Landroid/view/Surface;III)Z

    const-string v5, "ZhenyaRec"

    iget v6, v1, Lcom/zhenyaclient/client/V0;->v:I

    iget v7, v1, Lcom/zhenyaclient/client/V0;->w:I

    iget v8, v1, Lcom/zhenyaclient/client/V0;->x:I

    new-instance v9, Ljava/lang/StringBuilder;

    invoke-direct {v9}, Ljava/lang/StringBuilder;-><init>()V

    const-string v10, "Recorder pipeline active: "

    invoke-virtual {v9, v10}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v9, v6}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    const-string v6, "x"

    invoke-virtual {v9, v6}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v9, v7}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    const-string v6, " @"

    invoke-virtual {v9, v6}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v9, v8}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    const-string v6, "fps fmodAudio="

    invoke-virtual {v9, v6}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v9, v0}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    const-string v6, "Hz"

    invoke-virtual {v9, v6}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v9}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v6

    invoke-static {v5, v6}, Landroid/util/Log;->i(Ljava/lang/String;Ljava/lang/String;)I

    iget-object v5, v1, Lcom/zhenyaclient/client/V0;->z:Landroid/media/MediaCodec;

    new-instance v6, Ljava/lang/Thread;

    new-instance v7, Lcom/zhenyaclient/client/q;

    const/4 v8, 0x7

    invoke-direct {v7, v1, v5, v8}, Lcom/zhenyaclient/client/q;-><init>(Ljava/lang/Object;Ljava/lang/Object;I)V

    const-string v5, "zhenya-rec-video"

    invoke-direct {v6, v7, v5}, Ljava/lang/Thread;-><init>(Ljava/lang/Runnable;Ljava/lang/String;)V

    iput-object v6, v1, Lcom/zhenyaclient/client/V0;->C:Ljava/lang/Thread;

    invoke-virtual {v6, v3}, Ljava/lang/Thread;->setDaemon(Z)V

    iget-object v5, v1, Lcom/zhenyaclient/client/V0;->C:Ljava/lang/Thread;

    invoke-virtual {v5}, Ljava/lang/Thread;->start()V

    iget-object v5, v1, Lcom/zhenyaclient/client/V0;->A:Landroid/media/MediaCodec;

    if-eqz v5, :cond_d

    if-lez v0, :cond_d

    new-instance v6, Ljava/lang/Thread;

    new-instance v7, Lcom/zhenyaclient/client/Q0;

    invoke-direct {v7, v1, v5, v0, v4}, Lcom/zhenyaclient/client/Q0;-><init>(Lcom/zhenyaclient/client/V0;Landroid/media/MediaCodec;I[I)V

    const-string v0, "zhenya-rec-audio"

    invoke-direct {v6, v7, v0}, Ljava/lang/Thread;-><init>(Ljava/lang/Runnable;Ljava/lang/String;)V

    iput-object v6, v1, Lcom/zhenyaclient/client/V0;->D:Ljava/lang/Thread;

    invoke-virtual {v6, v3}, Ljava/lang/Thread;->setDaemon(Z)V

    iget-object v0, v1, Lcom/zhenyaclient/client/V0;->D:Ljava/lang/Thread;

    invoke-virtual {v0}, Ljava/lang/Thread;->start()V

    :cond_d
    monitor-exit v2
    :try_end_c
    .catchall {:try_start_c .. :try_end_c} :catchall_0

    return v3

    :catchall_1
    move-exception v0

    :try_start_d
    monitor-exit v4
    :try_end_d
    .catchall {:try_start_d .. :try_end_d} :catchall_1

    :try_start_e
    throw v0

    :cond_e
    :goto_6
    monitor-exit v2

    const/4 v1, 0x0

    return v1

    :goto_7
    monitor-exit v2
    :try_end_e
    .catchall {:try_start_e .. :try_end_e} :catchall_0

    throw v0
.end method

.method public final w(Z)V
    .locals 6

    iget-object v0, p0, Lcom/zhenyaclient/client/V0;->q:Ljava/lang/Object;

    monitor-enter v0

    :try_start_0
    iget-boolean v1, p0, Lcom/zhenyaclient/client/V0;->r:Z

    if-nez v1, :cond_0

    monitor-exit v0

    return-void

    :catchall_0
    move-exception p0

    goto/16 :goto_4

    :cond_0
    const/4 v1, 0x0

    iput-boolean v1, p0, Lcom/zhenyaclient/client/V0;->r:Z

    const/4 v2, 0x0

    invoke-static {v2, v1, v1, v1}, Lcom/zhenyaclient/client/ZhenyaFunctions;->nativeRecorder(Landroid/view/Surface;III)Z

    invoke-static {v1, v2, v2}, Lcom/zhenyaclient/client/ZhenyaFunctions;->nativeRecorderAudio(I[S[I)I

    iget-object v3, p0, Lcom/zhenyaclient/client/V0;->C:Ljava/lang/Thread;
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    const-wide/16 v4, 0x4b0

    if-eqz v3, :cond_1

    :try_start_1
    invoke-virtual {v3, v4, v5}, Ljava/lang/Thread;->join(J)V
    :try_end_1
    .catch Ljava/lang/InterruptedException; {:try_start_1 .. :try_end_1} :catch_0
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    :catch_0
    :try_start_2
    iput-object v2, p0, Lcom/zhenyaclient/client/V0;->C:Ljava/lang/Thread;

    :cond_1
    iget-object v3, p0, Lcom/zhenyaclient/client/V0;->D:Ljava/lang/Thread;
    :try_end_2
    .catchall {:try_start_2 .. :try_end_2} :catchall_0

    if-eqz v3, :cond_2

    :try_start_3
    invoke-virtual {v3, v4, v5}, Ljava/lang/Thread;->join(J)V
    :try_end_3
    .catch Ljava/lang/InterruptedException; {:try_start_3 .. :try_end_3} :catch_1
    .catchall {:try_start_3 .. :try_end_3} :catchall_0

    :catch_1
    :try_start_4
    iput-object v2, p0, Lcom/zhenyaclient/client/V0;->D:Ljava/lang/Thread;

    :cond_2
    iget-object v3, p0, Lcom/zhenyaclient/client/V0;->A:Landroid/media/MediaCodec;
    :try_end_4
    .catchall {:try_start_4 .. :try_end_4} :catchall_0

    if-eqz v3, :cond_3

    :try_start_5
    invoke-virtual {v3}, Landroid/media/MediaCodec;->stop()V
    :try_end_5
    .catch Ljava/lang/Exception; {:try_start_5 .. :try_end_5} :catch_2
    .catchall {:try_start_5 .. :try_end_5} :catchall_0

    :catch_2
    :try_start_6
    iget-object v3, p0, Lcom/zhenyaclient/client/V0;->A:Landroid/media/MediaCodec;

    invoke-virtual {v3}, Landroid/media/MediaCodec;->release()V
    :try_end_6
    .catch Ljava/lang/Exception; {:try_start_6 .. :try_end_6} :catch_3
    .catchall {:try_start_6 .. :try_end_6} :catchall_0

    :catch_3
    :try_start_7
    iput-object v2, p0, Lcom/zhenyaclient/client/V0;->A:Landroid/media/MediaCodec;

    :cond_3
    iget-object v3, p0, Lcom/zhenyaclient/client/V0;->z:Landroid/media/MediaCodec;
    :try_end_7
    .catchall {:try_start_7 .. :try_end_7} :catchall_0

    if-eqz v3, :cond_4

    :try_start_8
    invoke-virtual {v3}, Landroid/media/MediaCodec;->stop()V
    :try_end_8
    .catch Ljava/lang/Exception; {:try_start_8 .. :try_end_8} :catch_4
    .catchall {:try_start_8 .. :try_end_8} :catchall_0

    :catch_4
    :try_start_9
    iget-object v3, p0, Lcom/zhenyaclient/client/V0;->z:Landroid/media/MediaCodec;

    invoke-virtual {v3}, Landroid/media/MediaCodec;->release()V
    :try_end_9
    .catch Ljava/lang/Exception; {:try_start_9 .. :try_end_9} :catch_5
    .catchall {:try_start_9 .. :try_end_9} :catchall_0

    :catch_5
    :try_start_a
    iput-object v2, p0, Lcom/zhenyaclient/client/V0;->z:Landroid/media/MediaCodec;

    :cond_4
    iget-object v3, p0, Lcom/zhenyaclient/client/V0;->B:Landroid/view/Surface;
    :try_end_a
    .catchall {:try_start_a .. :try_end_a} :catchall_0

    if-eqz v3, :cond_5

    :try_start_b
    invoke-virtual {v3}, Landroid/view/Surface;->release()V
    :try_end_b
    .catch Ljava/lang/Exception; {:try_start_b .. :try_end_b} :catch_6
    .catchall {:try_start_b .. :try_end_b} :catchall_0

    :catch_6
    :try_start_c
    iput-object v2, p0, Lcom/zhenyaclient/client/V0;->B:Landroid/view/Surface;

    :cond_5
    iget-object v3, p0, Lcom/zhenyaclient/client/V0;->G:Ljava/lang/Object;

    monitor-enter v3
    :try_end_c
    .catchall {:try_start_c .. :try_end_c} :catchall_0

    :try_start_d
    iget-boolean v4, p0, Lcom/zhenyaclient/client/V0;->s:Z

    if-eqz v4, :cond_6

    iput-boolean v1, p0, Lcom/zhenyaclient/client/V0;->s:Z

    invoke-virtual {p0, p1}, Lcom/zhenyaclient/client/V0;->d(Z)Ljava/io/File;

    move-result-object v2

    goto :goto_0

    :catchall_1
    move-exception p0

    goto :goto_3

    :cond_6
    :goto_0
    invoke-virtual {p0}, Lcom/zhenyaclient/client/V0;->e()V

    monitor-exit v3
    :try_end_d
    .catchall {:try_start_d .. :try_end_d} :catchall_1

    :try_start_e
    monitor-exit v0
    :try_end_e
    .catchall {:try_start_e .. :try_end_e} :catchall_0

    if-eqz v2, :cond_7

    invoke-virtual {v2}, Ljava/io/File;->length()J

    move-result-wide v0

    const-wide/16 v3, 0x400

    cmp-long p1, v0, v3

    if-lez p1, :cond_7

    const-string p1, "ZhenyaRec"

    invoke-virtual {p0, v2, p1}, Lcom/zhenyaclient/client/V0;->o(Ljava/io/File;Ljava/lang/String;)Ljava/lang/String;

    :goto_1
    invoke-virtual {v2}, Ljava/io/File;->delete()Z

    goto :goto_2

    :cond_7
    if-eqz v2, :cond_8

    goto :goto_1

    :cond_8
    :goto_2
    return-void

    :goto_3
    :try_start_f
    monitor-exit v3
    :try_end_f
    .catchall {:try_start_f .. :try_end_f} :catchall_1

    :try_start_10
    throw p0

    :goto_4
    monitor-exit v0
    :try_end_10
    .catchall {:try_start_10 .. :try_end_10} :catchall_0

    throw p0
.end method

.method public final x()V
    .locals 3

    iget-object v0, p0, Lcom/zhenyaclient/client/V0;->c:Landroid/content/SharedPreferences;

    const-string v1, "recSharePrompt"

    const/4 v2, 0x1

    invoke-interface {v0, v1, v2}, Landroid/content/SharedPreferences;->getBoolean(Ljava/lang/String;Z)Z

    move-result v0

    if-nez v0, :cond_0

    invoke-virtual {p0}, Lcom/zhenyaclient/client/V0;->f()V

    :cond_0
    iget-boolean v0, p0, Lcom/zhenyaclient/client/V0;->s:Z

    const/4 v1, 0x0

    if-nez v0, :cond_2

    invoke-virtual {p0}, Lcom/zhenyaclient/client/V0;->j()Z

    move-result v0

    if-eqz v0, :cond_1

    goto :goto_0

    :cond_1
    move v2, v1

    :cond_2
    :goto_0
    if-eqz v2, :cond_3

    iget-boolean v0, p0, Lcom/zhenyaclient/client/V0;->r:Z

    if-nez v0, :cond_3

    new-instance v0, Ljava/lang/Thread;

    new-instance v1, Lcom/zhenyaclient/client/m0;

    const/4 v2, 0x4

    invoke-direct {v1, p0, v2}, Lcom/zhenyaclient/client/m0;-><init>(Lcom/zhenyaclient/client/V0;I)V

    const-string v2, "zhenya-rec-init"

    invoke-direct {v0, v1, v2}, Ljava/lang/Thread;-><init>(Ljava/lang/Runnable;Ljava/lang/String;)V

    invoke-virtual {v0}, Ljava/lang/Thread;->start()V

    goto :goto_1

    :cond_3
    if-nez v2, :cond_4

    iget-boolean v0, p0, Lcom/zhenyaclient/client/V0;->r:Z

    if-eqz v0, :cond_4

    new-instance v0, Ljava/lang/Thread;

    new-instance v2, Lcom/zhenyaclient/client/R0;

    invoke-direct {v2, p0, v1}, Lcom/zhenyaclient/client/R0;-><init>(Lcom/zhenyaclient/client/V0;Z)V

    const-string v1, "zhenya-rec-shutdown"

    invoke-direct {v0, v2, v1}, Ljava/lang/Thread;-><init>(Ljava/lang/Runnable;Ljava/lang/String;)V

    invoke-virtual {v0}, Ljava/lang/Thread;->start()V

    :cond_4
    :goto_1
    invoke-virtual {p0}, Lcom/zhenyaclient/client/V0;->p()V

    return-void
.end method

.method public final y(Ljava/lang/String;)V
    .locals 3

    iget-object v0, p0, Lcom/zhenyaclient/client/V0;->d:Landroid/os/Handler;

    new-instance v1, Lcom/zhenyaclient/client/q;

    const/4 v2, 0x6

    invoke-direct {v1, p0, p1, v2}, Lcom/zhenyaclient/client/q;-><init>(Ljava/lang/Object;Ljava/lang/Object;I)V

    invoke-virtual {v0, v1}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    return-void
.end method

.method public final z(J)V
    .locals 5

    sget-object v0, Lcom/zhenyaclient/client/V0;->e0:[I

    invoke-virtual {p0}, Lcom/zhenyaclient/client/V0;->q()I

    move-result v1

    aget v0, v0, v1

    int-to-long v0, v0

    const-wide/32 v2, 0xf4240

    mul-long/2addr v0, v2

    sub-long/2addr p1, v0

    iget-object p0, p0, Lcom/zhenyaclient/client/V0;->J:Ljava/util/ArrayDeque;

    invoke-virtual {p0}, Ljava/util/ArrayDeque;->iterator()Ljava/util/Iterator;

    move-result-object v0

    const/4 v1, 0x0

    :cond_0
    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_1

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Lcom/zhenyaclient/client/T0;

    iget-boolean v3, v2, Lcom/zhenyaclient/client/T0;->a:Z

    if-nez v3, :cond_0

    iget v3, v2, Lcom/zhenyaclient/client/T0;->f:I

    and-int/lit8 v3, v3, 0x1

    if-eqz v3, :cond_0

    iget-wide v3, v2, Lcom/zhenyaclient/client/T0;->e:J

    cmp-long v3, v3, p1

    if-gtz v3, :cond_1

    move-object v1, v2

    goto :goto_0

    :cond_1
    if-nez v1, :cond_2

    return-void

    :cond_2
    :goto_1
    invoke-virtual {p0}, Ljava/util/ArrayDeque;->isEmpty()Z

    move-result p1

    if-nez p1, :cond_3

    invoke-virtual {p0}, Ljava/util/ArrayDeque;->peekFirst()Ljava/lang/Object;

    move-result-object p1

    if-eq p1, v1, :cond_3

    invoke-virtual {p0}, Ljava/util/ArrayDeque;->removeFirst()Ljava/lang/Object;

    goto :goto_1

    :cond_3
    return-void
.end method
