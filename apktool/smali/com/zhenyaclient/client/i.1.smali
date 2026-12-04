.class public abstract Lcom/zhenyaclient/client/i;
.super Ljava/lang/Object;
.source "SourceFile"


# static fields
.field public static final a:[B

.field public static final b:[Lcom/zhenyaclient/client/h;

.field public static final c:[B

.field public static final d:[Lcom/zhenyaclient/client/h;

.field public static final e:[B

.field public static final f:[B

.field public static final g:[B


# direct methods
.method static constructor <clinit>()V
    .locals 4

    const-string v0, "2de9f04389b00e4605464ef752e404464ff000092068d0f8a080cdf80890b36843b16846314602229847f7680397b668029600e00026ed680495cdf81c9014204ef782e3dff88cc0dde90031224afc44c0e90031002102917a44c0e9026705610590cde9072c05aa20460021c047"

    invoke-static {v0}, Lcom/zhenyaclient/client/i;->c(Ljava/lang/String;)[B

    move-result-object v0

    sput-object v0, Lcom/zhenyaclient/client/i;->a:[B

    new-instance v0, Lcom/zhenyaclient/client/h;

    const-string v1, "d0f82081"

    invoke-static {v1}, Lcom/zhenyaclient/client/i;->c(Ljava/lang/String;)[B

    move-result-object v1

    const/16 v2, 0x16

    invoke-direct {v0, v1, v2}, Lcom/zhenyaclient/client/h;-><init>([BI)V

    new-instance v1, Lcom/zhenyaclient/client/h;

    const-string v2, "1146"

    invoke-static {v2}, Lcom/zhenyaclient/client/i;->c(Ljava/lang/String;)[B

    move-result-object v2

    const/16 v3, 0x6a

    invoke-direct {v1, v2, v3}, Lcom/zhenyaclient/client/h;-><init>([BI)V

    filled-new-array {v0, v1}, [Lcom/zhenyaclient/client/h;

    move-result-object v0

    sput-object v0, Lcom/zhenyaclient/client/i;->b:[Lcom/zhenyaclient/client/h;

    const-string v0, "b0b590b00168d1f8a432114600229847014605a804aa63f0e8e901204ff0ff340690079406a805a9083063f0f6e97d487844026802f10c0009900020cde90a04cde90c0005990e90a1f10c00904227d15020eef7d4e305467448784401220023cde900324ff0ff3103682846029106a90022eff7a4e0"

    invoke-static {v0}, Lcom/zhenyaclient/client/i;->c(Ljava/lang/String;)[B

    move-result-object v0

    sput-object v0, Lcom/zhenyaclient/client/i;->c:[B

    new-instance v0, Lcom/zhenyaclient/client/h;

    const-string v1, "5420"

    invoke-static {v1}, Lcom/zhenyaclient/client/i;->c(Ljava/lang/String;)[B

    move-result-object v1

    const/16 v2, 0x50

    invoke-direct {v0, v1, v2}, Lcom/zhenyaclient/client/h;-><init>([BI)V

    filled-new-array {v0}, [Lcom/zhenyaclient/client/h;

    move-result-object v0

    sput-object v0, Lcom/zhenyaclient/client/i;->d:[Lcom/zhenyaclient/client/h;

    const-string v0, "80b509680968d1f8d01101eb02110bf2dfd380bd"

    invoke-static {v0}, Lcom/zhenyaclient/client/i;->c(Ljava/lang/String;)[B

    move-result-object v0

    sput-object v0, Lcom/zhenyaclient/client/i;->e:[B

    const-string v0, "cef6b89b"

    invoke-static {v0}, Lcom/zhenyaclient/client/i;->c(Ljava/lang/String;)[B

    move-result-object v0

    sput-object v0, Lcom/zhenyaclient/client/i;->f:[B

    const-string v0, "09680968d1e9743c03eb0211614528bf1946994238bf1946014b7b44184700bf3fd07301"

    invoke-static {v0}, Lcom/zhenyaclient/client/i;->c(Ljava/lang/String;)[B

    move-result-object v0

    sput-object v0, Lcom/zhenyaclient/client/i;->g:[B

    return-void
.end method

.method public static a(Ljava/io/File;)V
    .locals 7

    const-string v0, "mcpe-arm64"

    const-string v1, "Breakpad allocation: "

    const-string v2, "pause player list bounds: "

    const-string v3, "custom skin picker: "

    new-instance v4, Ljava/io/File;

    const-string v5, "libminecraftpe.so"

    invoke-direct {v4, p0, v5}, Ljava/io/File;-><init>(Ljava/io/File;Ljava/lang/String;)V

    :try_start_0
    const-string p0, "_ZNK20MinecraftScreenModel14pickCustomSkinESt8functionIFvN14SkinRepository20PickCustomSkinResultEEE"

    sget-object v5, Lcom/zhenyaclient/client/i;->a:[B

    sget-object v6, Lcom/zhenyaclient/client/i;->b:[Lcom/zhenyaclient/client/h;

    invoke-static {v4, p0, v5, v6}, Lcom/zhenyaclient/client/i;->d(Ljava/io/File;Ljava/lang/String;[B[Lcom/zhenyaclient/client/h;)Ljava/lang/String;

    move-result-object p0

    new-instance v5, Ljava/lang/StringBuilder;

    invoke-direct {v5, v3}, Ljava/lang/StringBuilder;-><init>(Ljava/lang/String;)V

    invoke-virtual {v5, p0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v5}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p0

    invoke-static {v0, p0}, Landroid/util/Log;->i(Ljava/lang/String;Ljava/lang/String;)I
    :try_end_0
    .catch Ljava/io/IOException; {:try_start_0 .. :try_end_0} :catch_0
    .catch Ljava/lang/RuntimeException; {:try_start_0 .. :try_end_0} :catch_0

    goto :goto_0

    :catch_0
    move-exception p0

    invoke-static {v4}, Ljava/lang/String;->valueOf(Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v3

    const-string v5, "custom skin picker: cannot patch "

    invoke-virtual {v5, v3}, Ljava/lang/String;->concat(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v3

    invoke-static {v0, v3, p0}, Landroid/util/Log;->w(Ljava/lang/String;Ljava/lang/String;Ljava/lang/Throwable;)I

    :goto_0
    :try_start_1
    invoke-static {v4}, Lcom/zhenyaclient/client/i;->e(Ljava/io/File;)Ljava/lang/String;

    move-result-object p0

    invoke-virtual {v2, p0}, Ljava/lang/String;->concat(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    invoke-static {v0, p0}, Landroid/util/Log;->i(Ljava/lang/String;Ljava/lang/String;)I
    :try_end_1
    .catch Ljava/io/IOException; {:try_start_1 .. :try_end_1} :catch_1
    .catch Ljava/lang/RuntimeException; {:try_start_1 .. :try_end_1} :catch_1

    goto :goto_1

    :catch_1
    move-exception p0

    invoke-static {v4}, Ljava/lang/String;->valueOf(Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v2

    const-string v3, "pause player list bounds: cannot patch "

    invoke-virtual {v3, v2}, Ljava/lang/String;->concat(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v2

    invoke-static {v0, v2, p0}, Landroid/util/Log;->w(Ljava/lang/String;Ljava/lang/String;Ljava/lang/Throwable;)I

    :goto_1
    :try_start_2
    const-string p0, "Java_com_mojang_minecraftpe_MainActivity_setUpBreakpad"

    sget-object v2, Lcom/zhenyaclient/client/i;->c:[B

    sget-object v3, Lcom/zhenyaclient/client/i;->d:[Lcom/zhenyaclient/client/h;

    invoke-static {v4, p0, v2, v3}, Lcom/zhenyaclient/client/i;->d(Ljava/io/File;Ljava/lang/String;[B[Lcom/zhenyaclient/client/h;)Ljava/lang/String;

    move-result-object p0

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2, v1}, Ljava/lang/StringBuilder;-><init>(Ljava/lang/String;)V

    invoke-virtual {v2, p0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p0

    invoke-static {v0, p0}, Landroid/util/Log;->i(Ljava/lang/String;Ljava/lang/String;)I
    :try_end_2
    .catch Ljava/io/IOException; {:try_start_2 .. :try_end_2} :catch_2
    .catch Ljava/lang/RuntimeException; {:try_start_2 .. :try_end_2} :catch_2

    goto :goto_2

    :catch_2
    move-exception p0

    invoke-static {v4}, Ljava/lang/String;->valueOf(Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v1

    const-string v2, "Breakpad allocation: cannot patch "

    invoke-virtual {v2, v1}, Ljava/lang/String;->concat(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v1

    invoke-static {v0, v1, p0}, Landroid/util/Log;->w(Ljava/lang/String;Ljava/lang/String;Ljava/lang/Throwable;)I

    :goto_2
    return-void
.end method

.method public static b(Ljava/nio/MappedByteBuffer;I)I
    .locals 6

    const/16 v0, 0x2c

    invoke-virtual {p0, v0}, Ljava/nio/ByteBuffer;->getShort(I)S

    move-result v0

    const v1, 0xffff

    and-int/2addr v0, v1

    const/4 v1, 0x0

    :goto_0
    if-ge v1, v0, :cond_1

    const/16 v2, 0x1c

    invoke-virtual {p0, v2}, Ljava/nio/ByteBuffer;->getInt(I)I

    move-result v2

    mul-int/lit8 v3, v1, 0x20

    add-int/2addr v3, v2

    add-int/lit8 v2, v3, 0x8

    invoke-virtual {p0, v2}, Ljava/nio/ByteBuffer;->getInt(I)I

    move-result v2

    invoke-virtual {p0, v3}, Ljava/nio/ByteBuffer;->getInt(I)I

    move-result v4

    const/4 v5, 0x1

    if-ne v4, v5, :cond_0

    sub-int v2, p1, v2

    if-ltz v2, :cond_0

    add-int/lit8 v4, v3, 0x10

    invoke-virtual {p0, v4}, Ljava/nio/ByteBuffer;->getInt(I)I

    move-result v4

    if-ge v2, v4, :cond_0

    add-int/lit8 v3, v3, 0x4

    invoke-virtual {p0, v3}, Ljava/nio/ByteBuffer;->getInt(I)I

    move-result p0

    add-int/2addr p0, v2

    return p0

    :cond_0
    add-int/lit8 v1, v1, 0x1

    goto :goto_0

    :cond_1
    const/4 p0, -0x1

    return p0
.end method

.method public static c(Ljava/lang/String;)[B
    .locals 5

    invoke-virtual {p0}, Ljava/lang/String;->length()I

    move-result v0

    div-int/lit8 v0, v0, 0x2

    new-array v1, v0, [B

    const/4 v2, 0x0

    :goto_0
    if-ge v2, v0, :cond_0

    mul-int/lit8 v3, v2, 0x2

    add-int/lit8 v4, v3, 0x2

    invoke-virtual {p0, v3, v4}, Ljava/lang/String;->substring(II)Ljava/lang/String;

    move-result-object v3

    const/16 v4, 0x10

    invoke-static {v3, v4}, Ljava/lang/Integer;->parseInt(Ljava/lang/String;I)I

    move-result v3

    int-to-byte v3, v3

    aput-byte v3, v1, v2

    add-int/lit8 v2, v2, 0x1

    goto :goto_0

    :cond_0
    return-object v1
.end method

.method public static d(Ljava/io/File;Ljava/lang/String;[B[Lcom/zhenyaclient/client/h;)Ljava/lang/String;
    .locals 17

    move-object/from16 v1, p0

    move-object/from16 v0, p1

    move-object/from16 v2, p2

    move-object/from16 v3, p3

    const-string v4, " read-only again"

    const-string v5, "mcpe-arm64"

    invoke-virtual/range {p2 .. p2}, [B->clone()Ljava/lang/Object;

    move-result-object v6

    check-cast v6, [B

    array-length v7, v3

    const/4 v8, 0x0

    move v9, v8

    :goto_0
    if-ge v9, v7, :cond_0

    aget-object v10, v3, v9

    iget-object v11, v10, Lcom/zhenyaclient/client/h;->b:[B

    array-length v12, v11

    iget v10, v10, Lcom/zhenyaclient/client/h;->a:I

    invoke-static {v11, v8, v6, v10, v12}, Ljava/lang/System;->arraycopy(Ljava/lang/Object;ILjava/lang/Object;II)V

    add-int/lit8 v9, v9, 0x1

    goto :goto_0

    :cond_0
    const/4 v3, 0x1

    invoke-virtual {v1, v3, v3}, Ljava/io/File;->setWritable(ZZ)Z

    move-result v7

    const-string v9, "cannot make "

    if-eqz v7, :cond_e

    :try_start_0
    new-instance v7, Ljava/io/RandomAccessFile;

    const-string v10, "rw"

    invoke-direct {v7, v1, v10}, Ljava/io/RandomAccessFile;-><init>(Ljava/io/File;Ljava/lang/String;)V
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_1

    :try_start_1
    invoke-virtual {v7}, Ljava/io/RandomAccessFile;->getChannel()Ljava/nio/channels/FileChannel;

    move-result-object v11

    sget-object v12, Ljava/nio/channels/FileChannel$MapMode;->READ_WRITE:Ljava/nio/channels/FileChannel$MapMode;

    invoke-virtual {v7}, Ljava/io/RandomAccessFile;->length()J

    move-result-wide v15

    const-wide/16 v13, 0x0

    invoke-virtual/range {v11 .. v16}, Ljava/nio/channels/FileChannel;->map(Ljava/nio/channels/FileChannel$MapMode;JJ)Ljava/nio/MappedByteBuffer;

    move-result-object v10

    sget-object v11, Ljava/nio/ByteOrder;->LITTLE_ENDIAN:Ljava/nio/ByteOrder;

    invoke-virtual {v10, v11}, Ljava/nio/ByteBuffer;->order(Ljava/nio/ByteOrder;)Ljava/nio/ByteBuffer;

    invoke-static {v10, v0}, Lcom/zhenyaclient/client/i;->f(Ljava/nio/MappedByteBuffer;Ljava/lang/String;)I

    move-result v11

    if-ltz v11, :cond_b

    array-length v12, v2

    add-int/2addr v12, v11

    invoke-virtual {v10}, Ljava/nio/Buffer;->limit()I

    move-result v13

    if-le v12, v13, :cond_1

    goto/16 :goto_5

    :cond_1
    move v13, v3

    move v14, v13

    move v12, v8

    :goto_1
    array-length v15, v2

    if-ge v12, v15, :cond_4

    add-int v15, v11, v12

    invoke-virtual {v10, v15}, Ljava/nio/ByteBuffer;->get(I)B

    move-result v15

    aget-byte v3, v2, v12

    if-ne v15, v3, :cond_2

    const/4 v3, 0x1

    goto :goto_2

    :cond_2
    move v3, v8

    :goto_2
    and-int/2addr v14, v3

    aget-byte v3, v6, v12

    if-ne v15, v3, :cond_3

    const/4 v3, 0x1

    goto :goto_3

    :cond_3
    move v3, v8

    :goto_3
    and-int/2addr v13, v3

    add-int/lit8 v12, v12, 0x1

    const/4 v3, 0x1

    goto :goto_1

    :catchall_0
    move-exception v0

    move-object v2, v0

    goto/16 :goto_6

    :cond_4
    if-eqz v13, :cond_6

    const-string v0, "already patched"
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    :try_start_2
    invoke-virtual {v7}, Ljava/io/RandomAccessFile;->close()V
    :try_end_2
    .catchall {:try_start_2 .. :try_end_2} :catchall_1

    invoke-virtual/range {p0 .. p0}, Ljava/io/File;->setReadOnly()Z

    move-result v2

    if-nez v2, :cond_5

    invoke-static/range {p0 .. p0}, Ljava/lang/String;->valueOf(Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v1

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2, v9}, Ljava/lang/StringBuilder;-><init>(Ljava/lang/String;)V

    invoke-virtual {v2, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-static {v5, v1}, Landroid/util/Log;->w(Ljava/lang/String;Ljava/lang/String;)I

    :cond_5
    return-object v0

    :catchall_1
    move-exception v0

    goto/16 :goto_8

    :cond_6
    if-nez v14, :cond_8

    :try_start_3
    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {v2, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v0, " is not the known build, unchanged"

    invoke-virtual {v2, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0
    :try_end_3
    .catchall {:try_start_3 .. :try_end_3} :catchall_0

    :try_start_4
    invoke-virtual {v7}, Ljava/io/RandomAccessFile;->close()V
    :try_end_4
    .catchall {:try_start_4 .. :try_end_4} :catchall_1

    invoke-virtual/range {p0 .. p0}, Ljava/io/File;->setReadOnly()Z

    move-result v2

    if-nez v2, :cond_7

    invoke-static/range {p0 .. p0}, Ljava/lang/String;->valueOf(Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v1

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2, v9}, Ljava/lang/StringBuilder;-><init>(Ljava/lang/String;)V

    invoke-virtual {v2, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-static {v5, v1}, Landroid/util/Log;->w(Ljava/lang/String;Ljava/lang/String;)I

    :cond_7
    return-object v0

    :cond_8
    :goto_4
    :try_start_5
    array-length v0, v6

    if-ge v8, v0, :cond_9

    add-int v0, v11, v8

    aget-byte v2, v6, v8

    invoke-virtual {v10, v0, v2}, Ljava/nio/ByteBuffer;->put(IB)Ljava/nio/ByteBuffer;

    add-int/lit8 v8, v8, 0x1

    goto :goto_4

    :cond_9
    invoke-virtual {v10}, Ljava/nio/MappedByteBuffer;->force()Ljava/nio/MappedByteBuffer;

    const-string v0, "patched"
    :try_end_5
    .catchall {:try_start_5 .. :try_end_5} :catchall_0

    :try_start_6
    invoke-virtual {v7}, Ljava/io/RandomAccessFile;->close()V
    :try_end_6
    .catchall {:try_start_6 .. :try_end_6} :catchall_1

    invoke-virtual/range {p0 .. p0}, Ljava/io/File;->setReadOnly()Z

    move-result v2

    if-nez v2, :cond_a

    invoke-static/range {p0 .. p0}, Ljava/lang/String;->valueOf(Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v1

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2, v9}, Ljava/lang/StringBuilder;-><init>(Ljava/lang/String;)V

    invoke-virtual {v2, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-static {v5, v1}, Landroid/util/Log;->w(Ljava/lang/String;Ljava/lang/String;)I

    :cond_a
    return-object v0

    :cond_b
    :goto_5
    :try_start_7
    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {v2, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v0, " not found, unchanged"

    invoke-virtual {v2, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0
    :try_end_7
    .catchall {:try_start_7 .. :try_end_7} :catchall_0

    :try_start_8
    invoke-virtual {v7}, Ljava/io/RandomAccessFile;->close()V
    :try_end_8
    .catchall {:try_start_8 .. :try_end_8} :catchall_1

    invoke-virtual/range {p0 .. p0}, Ljava/io/File;->setReadOnly()Z

    move-result v2

    if-nez v2, :cond_c

    invoke-static/range {p0 .. p0}, Ljava/lang/String;->valueOf(Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v1

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2, v9}, Ljava/lang/StringBuilder;-><init>(Ljava/lang/String;)V

    invoke-virtual {v2, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-static {v5, v1}, Landroid/util/Log;->w(Ljava/lang/String;Ljava/lang/String;)I

    :cond_c
    return-object v0

    :goto_6
    :try_start_9
    invoke-virtual {v7}, Ljava/io/RandomAccessFile;->close()V
    :try_end_9
    .catchall {:try_start_9 .. :try_end_9} :catchall_2

    goto :goto_7

    :catchall_2
    move-exception v0

    move-object v3, v0

    :try_start_a
    invoke-virtual {v2, v3}, Ljava/lang/Throwable;->addSuppressed(Ljava/lang/Throwable;)V

    :goto_7
    throw v2
    :try_end_a
    .catchall {:try_start_a .. :try_end_a} :catchall_1

    :goto_8
    invoke-virtual/range {p0 .. p0}, Ljava/io/File;->setReadOnly()Z

    move-result v2

    if-nez v2, :cond_d

    invoke-static/range {p0 .. p0}, Ljava/lang/String;->valueOf(Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v1

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2, v9}, Ljava/lang/StringBuilder;-><init>(Ljava/lang/String;)V

    invoke-virtual {v2, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-static {v5, v1}, Landroid/util/Log;->w(Ljava/lang/String;Ljava/lang/String;)I

    :cond_d
    throw v0

    :cond_e
    new-instance v0, Ljava/io/IOException;

    invoke-static/range {p0 .. p0}, Ljava/lang/String;->valueOf(Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v1

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2, v9}, Ljava/lang/StringBuilder;-><init>(Ljava/lang/String;)V

    invoke-virtual {v2, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v1, " writable"

    invoke-virtual {v2, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-direct {v0, v1}, Ljava/io/IOException;-><init>(Ljava/lang/String;)V

    throw v0
.end method

.method public static e(Ljava/io/File;)Ljava/lang/String;
    .locals 17

    move-object/from16 v1, p0

    sget-object v0, Lcom/zhenyaclient/client/i;->g:[B

    sget-object v2, Lcom/zhenyaclient/client/i;->e:[B

    const-string v3, " read-only again"

    const-string v4, "mcpe-arm64"

    const/4 v5, 0x1

    invoke-virtual {v1, v5, v5}, Ljava/io/File;->setWritable(ZZ)Z

    move-result v6

    const-string v7, "cannot make "

    if-eqz v6, :cond_12

    :try_start_0
    new-instance v6, Ljava/io/RandomAccessFile;

    const-string v8, "rw"

    invoke-direct {v6, v1, v8}, Ljava/io/RandomAccessFile;-><init>(Ljava/io/File;Ljava/lang/String;)V
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    :try_start_1
    invoke-virtual {v6}, Ljava/io/RandomAccessFile;->getChannel()Ljava/nio/channels/FileChannel;

    move-result-object v9

    sget-object v10, Ljava/nio/channels/FileChannel$MapMode;->READ_WRITE:Ljava/nio/channels/FileChannel$MapMode;

    invoke-virtual {v6}, Ljava/io/RandomAccessFile;->length()J

    move-result-wide v13

    const-wide/16 v11, 0x0

    invoke-virtual/range {v9 .. v14}, Ljava/nio/channels/FileChannel;->map(Ljava/nio/channels/FileChannel$MapMode;JJ)Ljava/nio/MappedByteBuffer;

    move-result-object v8

    array-length v9, v2

    const v10, 0x10eeba4

    add-int/2addr v9, v10

    invoke-virtual {v8}, Ljava/nio/Buffer;->limit()I

    move-result v11

    if-le v9, v11, :cond_1

    const-string v0, "library too small, unchanged"
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_1

    :try_start_2
    invoke-virtual {v6}, Ljava/io/RandomAccessFile;->close()V
    :try_end_2
    .catchall {:try_start_2 .. :try_end_2} :catchall_0

    invoke-virtual/range {p0 .. p0}, Ljava/io/File;->setReadOnly()Z

    move-result v2

    if-nez v2, :cond_0

    invoke-static/range {p0 .. p0}, Ljava/lang/String;->valueOf(Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v1

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2, v7}, Ljava/lang/StringBuilder;-><init>(Ljava/lang/String;)V

    invoke-virtual {v2, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-static {v4, v1}, Landroid/util/Log;->w(Ljava/lang/String;Ljava/lang/String;)I

    :cond_0
    return-object v0

    :catchall_0
    move-exception v0

    goto/16 :goto_b

    :catchall_1
    move-exception v0

    move-object v2, v0

    goto/16 :goto_9

    :cond_1
    move v12, v5

    move v13, v12

    const/4 v11, 0x0

    :goto_0
    :try_start_3
    array-length v14, v2
    :try_end_3
    .catchall {:try_start_3 .. :try_end_3} :catchall_1

    sget-object v15, Lcom/zhenyaclient/client/i;->f:[B

    if-ge v11, v14, :cond_5

    add-int v14, v11, v10

    :try_start_4
    invoke-virtual {v8, v14}, Ljava/nio/ByteBuffer;->get(I)B

    move-result v14

    aget-byte v5, v2, v11

    if-ne v14, v5, :cond_2

    const/16 v16, 0x1

    goto :goto_1

    :cond_2
    const/16 v16, 0x0

    :goto_1
    and-int v12, v12, v16

    array-length v9, v15

    if-ge v11, v9, :cond_3

    aget-byte v5, v15, v11

    :cond_3
    if-ne v14, v5, :cond_4

    const/4 v5, 0x1

    goto :goto_2

    :cond_4
    const/4 v5, 0x0

    :goto_2
    and-int/2addr v13, v5

    add-int/lit8 v11, v11, 0x1

    const/4 v5, 0x1

    goto :goto_0

    :cond_5
    const/4 v2, 0x0

    const/4 v5, 0x1

    const/4 v9, 0x1

    :goto_3
    array-length v11, v0

    const v14, 0x7bd318

    if-ge v2, v11, :cond_8

    add-int/2addr v14, v2

    invoke-virtual {v8, v14}, Ljava/nio/ByteBuffer;->get(I)B

    move-result v11

    if-nez v11, :cond_6

    const/4 v14, 0x1

    goto :goto_4

    :cond_6
    const/4 v14, 0x0

    :goto_4
    and-int/2addr v9, v14

    aget-byte v14, v0, v2

    if-ne v11, v14, :cond_7

    const/4 v11, 0x1

    goto :goto_5

    :cond_7
    const/4 v11, 0x0

    :goto_5
    and-int/2addr v5, v11

    add-int/lit8 v2, v2, 0x1

    goto :goto_3

    :cond_8
    if-eqz v13, :cond_a

    if-eqz v5, :cond_a

    const-string v0, "already patched"
    :try_end_4
    .catchall {:try_start_4 .. :try_end_4} :catchall_1

    :try_start_5
    invoke-virtual {v6}, Ljava/io/RandomAccessFile;->close()V
    :try_end_5
    .catchall {:try_start_5 .. :try_end_5} :catchall_0

    invoke-virtual/range {p0 .. p0}, Ljava/io/File;->setReadOnly()Z

    move-result v2

    if-nez v2, :cond_9

    invoke-static/range {p0 .. p0}, Ljava/lang/String;->valueOf(Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v1

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2, v7}, Ljava/lang/StringBuilder;-><init>(Ljava/lang/String;)V

    invoke-virtual {v2, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-static {v4, v1}, Landroid/util/Log;->w(Ljava/lang/String;Ljava/lang/String;)I

    :cond_9
    return-object v0

    :cond_a
    if-eqz v12, :cond_f

    if-nez v9, :cond_b

    if-nez v5, :cond_b

    goto :goto_8

    :cond_b
    const/4 v2, 0x0

    :goto_6
    :try_start_6
    array-length v5, v0

    if-ge v2, v5, :cond_c

    add-int v5, v2, v14

    aget-byte v9, v0, v2

    invoke-virtual {v8, v5, v9}, Ljava/nio/ByteBuffer;->put(IB)Ljava/nio/ByteBuffer;

    add-int/lit8 v2, v2, 0x1

    goto :goto_6

    :cond_c
    const/4 v9, 0x0

    :goto_7
    array-length v0, v15

    if-ge v9, v0, :cond_d

    add-int v0, v9, v10

    aget-byte v2, v15, v9

    invoke-virtual {v8, v0, v2}, Ljava/nio/ByteBuffer;->put(IB)Ljava/nio/ByteBuffer;

    add-int/lit8 v9, v9, 0x1

    goto :goto_7

    :cond_d
    invoke-virtual {v8}, Ljava/nio/MappedByteBuffer;->force()Ljava/nio/MappedByteBuffer;

    const-string v0, "patched"
    :try_end_6
    .catchall {:try_start_6 .. :try_end_6} :catchall_1

    :try_start_7
    invoke-virtual {v6}, Ljava/io/RandomAccessFile;->close()V
    :try_end_7
    .catchall {:try_start_7 .. :try_end_7} :catchall_0

    invoke-virtual/range {p0 .. p0}, Ljava/io/File;->setReadOnly()Z

    move-result v2

    if-nez v2, :cond_e

    invoke-static/range {p0 .. p0}, Ljava/lang/String;->valueOf(Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v1

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2, v7}, Ljava/lang/StringBuilder;-><init>(Ljava/lang/String;)V

    invoke-virtual {v2, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-static {v4, v1}, Landroid/util/Log;->w(Ljava/lang/String;Ljava/lang/String;)I

    :cond_e
    return-object v0

    :cond_f
    :goto_8
    :try_start_8
    const-string v0, "not the known build, unchanged"
    :try_end_8
    .catchall {:try_start_8 .. :try_end_8} :catchall_1

    :try_start_9
    invoke-virtual {v6}, Ljava/io/RandomAccessFile;->close()V
    :try_end_9
    .catchall {:try_start_9 .. :try_end_9} :catchall_0

    invoke-virtual/range {p0 .. p0}, Ljava/io/File;->setReadOnly()Z

    move-result v2

    if-nez v2, :cond_10

    invoke-static/range {p0 .. p0}, Ljava/lang/String;->valueOf(Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v1

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2, v7}, Ljava/lang/StringBuilder;-><init>(Ljava/lang/String;)V

    invoke-virtual {v2, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-static {v4, v1}, Landroid/util/Log;->w(Ljava/lang/String;Ljava/lang/String;)I

    :cond_10
    return-object v0

    :goto_9
    :try_start_a
    invoke-virtual {v6}, Ljava/io/RandomAccessFile;->close()V
    :try_end_a
    .catchall {:try_start_a .. :try_end_a} :catchall_2

    goto :goto_a

    :catchall_2
    move-exception v0

    move-object v5, v0

    :try_start_b
    invoke-virtual {v2, v5}, Ljava/lang/Throwable;->addSuppressed(Ljava/lang/Throwable;)V

    :goto_a
    throw v2
    :try_end_b
    .catchall {:try_start_b .. :try_end_b} :catchall_0

    :goto_b
    invoke-virtual/range {p0 .. p0}, Ljava/io/File;->setReadOnly()Z

    move-result v2

    if-nez v2, :cond_11

    invoke-static/range {p0 .. p0}, Ljava/lang/String;->valueOf(Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v1

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2, v7}, Ljava/lang/StringBuilder;-><init>(Ljava/lang/String;)V

    invoke-virtual {v2, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-static {v4, v1}, Landroid/util/Log;->w(Ljava/lang/String;Ljava/lang/String;)I

    :cond_11
    throw v0

    :cond_12
    new-instance v0, Ljava/io/IOException;

    invoke-static/range {p0 .. p0}, Ljava/lang/String;->valueOf(Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v1

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2, v7}, Ljava/lang/StringBuilder;-><init>(Ljava/lang/String;)V

    invoke-virtual {v2, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v1, " writable"

    invoke-virtual {v2, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-direct {v0, v1}, Ljava/io/IOException;-><init>(Ljava/lang/String;)V

    throw v0
.end method

.method public static f(Ljava/nio/MappedByteBuffer;Ljava/lang/String;)I
    .locals 18

    move-object/from16 v0, p0

    invoke-virtual/range {p0 .. p0}, Ljava/nio/Buffer;->limit()I

    move-result v1

    const/16 v2, 0x34

    if-lt v1, v2, :cond_0

    const/4 v1, 0x0

    invoke-virtual {v0, v1}, Ljava/nio/ByteBuffer;->getInt(I)I

    move-result v2

    const v4, 0x464c457f

    if-ne v2, v4, :cond_0

    const/4 v2, 0x4

    invoke-virtual {v0, v2}, Ljava/nio/ByteBuffer;->get(I)B

    move-result v4

    const/4 v5, 0x1

    if-ne v4, v5, :cond_0

    const/4 v4, 0x5

    invoke-virtual {v0, v4}, Ljava/nio/ByteBuffer;->get(I)B

    move-result v6

    if-eq v6, v5, :cond_1

    :cond_0
    const/4 v1, -0x1

    goto/16 :goto_7

    :cond_1
    const/16 v5, 0x2c

    invoke-virtual {v0, v5}, Ljava/nio/ByteBuffer;->getShort(I)S

    move-result v5

    const v6, 0xffff

    and-int/2addr v5, v6

    move v6, v1

    const/4 v7, -0x1

    const/4 v8, -0x1

    :goto_0
    if-ge v6, v5, :cond_3

    const/16 v9, 0x1c

    invoke-virtual {v0, v9}, Ljava/nio/ByteBuffer;->getInt(I)I

    move-result v9

    mul-int/lit8 v10, v6, 0x20

    add-int/2addr v10, v9

    invoke-virtual {v0, v10}, Ljava/nio/ByteBuffer;->getInt(I)I

    move-result v9

    const/4 v11, 0x2

    if-ne v9, v11, :cond_2

    add-int/lit8 v7, v10, 0x4

    invoke-virtual {v0, v7}, Ljava/nio/ByteBuffer;->getInt(I)I

    move-result v7

    add-int/lit8 v10, v10, 0x10

    invoke-virtual {v0, v10}, Ljava/nio/ByteBuffer;->getInt(I)I

    move-result v8

    add-int/2addr v8, v7

    :cond_2
    add-int/lit8 v6, v6, 0x1

    goto :goto_0

    :cond_3
    const/4 v5, -0x1

    const/4 v6, -0x1

    const/4 v9, -0x1

    :goto_1
    if-ltz v7, :cond_7

    add-int/lit8 v10, v7, 0x8

    if-gt v10, v8, :cond_7

    invoke-virtual {v0, v7}, Ljava/nio/ByteBuffer;->getInt(I)I

    move-result v11

    if-eqz v11, :cond_7

    invoke-virtual {v0, v7}, Ljava/nio/ByteBuffer;->getInt(I)I

    move-result v11

    if-ne v11, v2, :cond_4

    add-int/lit8 v7, v7, 0x4

    invoke-virtual {v0, v7}, Ljava/nio/ByteBuffer;->getInt(I)I

    move-result v5

    invoke-static {v0, v5}, Lcom/zhenyaclient/client/i;->b(Ljava/nio/MappedByteBuffer;I)I

    move-result v5

    goto :goto_2

    :cond_4
    if-ne v11, v4, :cond_5

    add-int/lit8 v7, v7, 0x4

    invoke-virtual {v0, v7}, Ljava/nio/ByteBuffer;->getInt(I)I

    move-result v6

    invoke-static {v0, v6}, Lcom/zhenyaclient/client/i;->b(Ljava/nio/MappedByteBuffer;I)I

    move-result v6

    goto :goto_2

    :cond_5
    const/4 v12, 0x6

    if-ne v11, v12, :cond_6

    add-int/lit8 v7, v7, 0x4

    invoke-virtual {v0, v7}, Ljava/nio/ByteBuffer;->getInt(I)I

    move-result v7

    invoke-static {v0, v7}, Lcom/zhenyaclient/client/i;->b(Ljava/nio/MappedByteBuffer;I)I

    move-result v9

    :cond_6
    :goto_2
    move v7, v10

    goto :goto_1

    :cond_7
    if-ltz v5, :cond_8

    if-ltz v6, :cond_8

    if-gez v9, :cond_9

    :cond_8
    const/4 v1, -0x1

    goto/16 :goto_7

    :cond_9
    sget-object v4, Ljava/nio/charset/StandardCharsets;->US_ASCII:Ljava/nio/charset/Charset;

    move-object/from16 v7, p1

    invoke-virtual {v7, v4}, Ljava/lang/String;->getBytes(Ljava/nio/charset/Charset;)[B

    move-result-object v4

    invoke-virtual {v0, v5}, Ljava/nio/ByteBuffer;->getInt(I)I

    move-result v7

    add-int/lit8 v5, v5, 0x8

    mul-int/lit8 v8, v7, 0x4

    add-int/2addr v8, v5

    array-length v10, v4

    const-wide/16 v11, 0x0

    move v13, v1

    move-wide v14, v11

    :goto_3
    if-ge v13, v10, :cond_b

    aget-byte v1, v4, v13

    shl-long/2addr v14, v2

    and-int/lit16 v1, v1, 0xff

    move-object/from16 p1, v4

    int-to-long v3, v1

    add-long/2addr v14, v3

    const-wide v3, 0xf0000000L

    and-long/2addr v3, v14

    cmp-long v1, v3, v11

    if-eqz v1, :cond_a

    const/16 v1, 0x18

    ushr-long v16, v3, v1

    xor-long v14, v14, v16

    :cond_a
    not-long v3, v3

    and-long/2addr v14, v3

    add-int/lit8 v13, v13, 0x1

    move-object/from16 v4, p1

    const/4 v1, 0x0

    goto :goto_3

    :cond_b
    move-object/from16 p1, v4

    int-to-long v3, v7

    rem-long/2addr v14, v3

    long-to-int v1, v14

    mul-int/2addr v1, v2

    add-int/2addr v1, v5

    invoke-virtual {v0, v1}, Ljava/nio/ByteBuffer;->getInt(I)I

    move-result v1

    :goto_4
    if-eqz v1, :cond_10

    mul-int/lit8 v3, v1, 0x10

    add-int/2addr v3, v9

    invoke-virtual {v0, v3}, Ljava/nio/ByteBuffer;->getInt(I)I

    move-result v4

    add-int/2addr v4, v6

    move-object/from16 v5, p1

    if-ltz v4, :cond_f

    array-length v7, v5

    add-int/2addr v7, v4

    invoke-virtual/range {p0 .. p0}, Ljava/nio/Buffer;->limit()I

    move-result v10

    if-lt v7, v10, :cond_c

    goto :goto_6

    :cond_c
    const/4 v7, 0x0

    :goto_5
    array-length v10, v5

    if-ge v7, v10, :cond_e

    add-int v10, v4, v7

    invoke-virtual {v0, v10}, Ljava/nio/ByteBuffer;->get(I)B

    move-result v10

    aget-byte v11, v5, v7

    if-eq v10, v11, :cond_d

    goto :goto_6

    :cond_d
    add-int/lit8 v7, v7, 0x1

    goto :goto_5

    :cond_e
    array-length v7, v5

    add-int/2addr v4, v7

    invoke-virtual {v0, v4}, Ljava/nio/ByteBuffer;->get(I)B

    move-result v4

    if-nez v4, :cond_f

    add-int/2addr v3, v2

    invoke-virtual {v0, v3}, Ljava/nio/ByteBuffer;->getInt(I)I

    move-result v1

    and-int/lit8 v1, v1, -0x2

    invoke-static {v0, v1}, Lcom/zhenyaclient/client/i;->b(Ljava/nio/MappedByteBuffer;I)I

    move-result v0

    return v0

    :cond_f
    :goto_6
    mul-int/lit8 v1, v1, 0x4

    add-int/2addr v1, v8

    invoke-virtual {v0, v1}, Ljava/nio/ByteBuffer;->getInt(I)I

    move-result v1

    move-object/from16 p1, v5

    goto :goto_4

    :cond_10
    const/4 v1, -0x1

    :goto_7
    return v1
.end method
