.class public abstract La/a;
.super Ljava/lang/Object;
.source "SourceFile"


# static fields
.field public static volatile a:[B

.field public static volatile b:Z


# direct methods
.method public static a(Ljava/nio/file/Path;Ljava/nio/file/Path;Ljava/nio/file/Path;)V
    .locals 16

    move-object/from16 v0, p2

    const/4 v2, 0x0

    new-array v3, v2, [Ljava/nio/file/LinkOption;

    invoke-static {v0, v3}, Ljava/nio/file/Files;->isRegularFile(Ljava/nio/file/Path;[Ljava/nio/file/LinkOption;)Z

    move-result v3

    if-eqz v3, :cond_0

    return-void

    :cond_0
    const-string v3, "games"

    const-string v4, "files/games"

    const-string v5, "shared_prefs"

    filled-new-array {v3, v4, v5}, [Ljava/lang/String;

    move-result-object v3

    move v4, v2

    :goto_0
    const/4 v6, 0x3

    if-ge v4, v6, :cond_8

    aget-object v6, v3, v4

    move-object/from16 v7, p0

    invoke-interface {v7, v6}, Ljava/nio/file/Path;->resolve(Ljava/lang/String;)Ljava/nio/file/Path;

    move-result-object v8

    move-object/from16 v9, p1

    invoke-interface {v9, v6}, Ljava/nio/file/Path;->resolve(Ljava/lang/String;)Ljava/nio/file/Path;

    move-result-object v10

    new-array v11, v2, [Ljava/nio/file/LinkOption;

    invoke-static {v8, v11}, Ljava/nio/file/Files;->isDirectory(Ljava/nio/file/Path;[Ljava/nio/file/LinkOption;)Z

    move-result v11

    if-nez v11, :cond_1

    :goto_1
    const/4 v1, 0x1

    goto/16 :goto_3

    :cond_1
    new-array v11, v2, [Ljava/nio/file/FileVisitOption;

    invoke-static {v8, v11}, Ljava/nio/file/Files;->walk(Ljava/nio/file/Path;[Ljava/nio/file/FileVisitOption;)Ljava/util/stream/Stream;

    move-result-object v11

    :try_start_0
    invoke-static {v11}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    new-instance v12, La/e;

    invoke-direct {v12, v11}, La/e;-><init>(Ljava/util/stream/Stream;)V

    invoke-virtual {v12}, La/e;->iterator()Ljava/util/Iterator;

    move-result-object v12

    :cond_2
    :goto_2
    invoke-interface {v12}, Ljava/util/Iterator;->hasNext()Z

    move-result v13

    if-eqz v13, :cond_6

    invoke-interface {v12}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v13

    check-cast v13, Ljava/nio/file/Path;

    invoke-static {v13}, Ljava/nio/file/Files;->isSymbolicLink(Ljava/nio/file/Path;)Z

    move-result v14

    if-eqz v14, :cond_3

    goto :goto_2

    :cond_3
    invoke-interface {v8, v13}, Ljava/nio/file/Path;->relativize(Ljava/nio/file/Path;)Ljava/nio/file/Path;

    move-result-object v14

    invoke-interface {v14}, Ljava/nio/file/Path;->toString()Ljava/lang/String;

    move-result-object v14

    invoke-interface {v10, v14}, Ljava/nio/file/Path;->resolve(Ljava/lang/String;)Ljava/nio/file/Path;

    move-result-object v14

    new-array v15, v2, [Ljava/nio/file/LinkOption;

    invoke-static {v13, v15}, Ljava/nio/file/Files;->isDirectory(Ljava/nio/file/Path;[Ljava/nio/file/LinkOption;)Z

    move-result v15

    if-eqz v15, :cond_4

    new-array v13, v2, [Ljava/nio/file/attribute/FileAttribute;

    invoke-static {v14, v13}, Ljava/nio/file/Files;->createDirectories(Ljava/nio/file/Path;[Ljava/nio/file/attribute/FileAttribute;)Ljava/nio/file/Path;

    goto :goto_2

    :catchall_0
    move-exception v0

    move-object v1, v0

    goto :goto_4

    :cond_4
    new-array v15, v2, [Ljava/nio/file/LinkOption;

    invoke-static {v14, v15}, Ljava/nio/file/Files;->exists(Ljava/nio/file/Path;[Ljava/nio/file/LinkOption;)Z

    move-result v15

    if-nez v15, :cond_2

    invoke-virtual {v6, v5}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v15

    if-eqz v15, :cond_5

    invoke-interface {v13}, Ljava/nio/file/Path;->getFileName()Ljava/nio/file/Path;

    move-result-object v15

    invoke-interface {v15}, Ljava/nio/file/Path;->toString()Ljava/lang/String;

    move-result-object v15

    const-string v1, ".xml"

    invoke-virtual {v15, v1}, Ljava/lang/String;->endsWith(Ljava/lang/String;)Z

    move-result v1

    if-nez v1, :cond_5

    goto :goto_2

    :cond_5
    new-array v1, v2, [Ljava/nio/file/CopyOption;

    invoke-static {v13, v14, v1}, Ljava/nio/file/Files;->copy(Ljava/nio/file/Path;Ljava/nio/file/Path;[Ljava/nio/file/CopyOption;)Ljava/nio/file/Path;
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    goto :goto_2

    :cond_6
    invoke-interface {v11}, Ljava/util/stream/BaseStream;->close()V

    goto :goto_1

    :goto_3
    add-int/2addr v4, v1

    goto/16 :goto_0

    :goto_4
    if-eqz v11, :cond_7

    :try_start_1
    invoke-interface {v11}, Ljava/util/stream/BaseStream;->close()V
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_1

    goto :goto_5

    :catchall_1
    move-exception v0

    move-object v2, v0

    invoke-virtual {v1, v2}, Ljava/lang/Throwable;->addSuppressed(Ljava/lang/Throwable;)V

    :cond_7
    :goto_5
    throw v1

    :cond_8
    invoke-interface/range {p2 .. p2}, Ljava/nio/file/Path;->getParent()Ljava/nio/file/Path;

    move-result-object v1

    new-array v3, v2, [Ljava/nio/file/attribute/FileAttribute;

    invoke-static {v1, v3}, Ljava/nio/file/Files;->createDirectories(Ljava/nio/file/Path;[Ljava/nio/file/attribute/FileAttribute;)Ljava/nio/file/Path;

    const/4 v1, 0x1

    new-array v1, v1, [B

    const/16 v3, 0x31

    aput-byte v3, v1, v2

    new-array v2, v2, [Ljava/nio/file/OpenOption;

    invoke-static {v0, v1, v2}, Ljava/nio/file/Files;->write(Ljava/nio/file/Path;[B[Ljava/nio/file/OpenOption;)Ljava/nio/file/Path;

    return-void
.end method

.method public static b(Ljava/io/InputStream;Ljava/io/FileOutputStream;J)Ljava/lang/String;
    .locals 9

    :try_start_0
    const-string v0, "SHA-256"

    invoke-static {v0}, Ljava/security/MessageDigest;->getInstance(Ljava/lang/String;)Ljava/security/MessageDigest;

    move-result-object v0
    :try_end_0
    .catch Ljava/security/NoSuchAlgorithmException; {:try_start_0 .. :try_end_0} :catch_0

    const/high16 v1, 0x10000

    new-array v1, v1, [B

    const-wide/16 v2, 0x0

    :cond_0
    :goto_0
    invoke-virtual {p0, v1}, Ljava/io/InputStream;->read([B)I

    move-result v4

    const/4 v5, -0x1

    const/4 v6, 0x0

    if-eq v4, v5, :cond_2

    int-to-long v7, v4

    add-long/2addr v2, v7

    cmp-long v5, v2, p2

    if-gtz v5, :cond_1

    invoke-virtual {v0, v1, v6, v4}, Ljava/security/MessageDigest;->update([BII)V

    if-eqz p1, :cond_0

    invoke-virtual {p1, v1, v6, v4}, Ljava/io/FileOutputStream;->write([BII)V

    goto :goto_0

    :cond_1
    new-instance p0, Ljava/io/IOException;

    const-string p1, "Client asset exceeds declared size"

    invoke-direct {p0, p1}, Ljava/io/IOException;-><init>(Ljava/lang/String;)V

    throw p0

    :cond_2
    cmp-long p0, v2, p2

    if-nez p0, :cond_4

    new-instance p0, Ljava/lang/StringBuilder;

    const/16 p1, 0x40

    invoke-direct {p0, p1}, Ljava/lang/StringBuilder;-><init>(I)V

    invoke-virtual {v0}, Ljava/security/MessageDigest;->digest()[B

    move-result-object p1

    array-length p2, p1

    :goto_1
    if-ge v6, p2, :cond_3

    aget-byte p3, p1, v6

    ushr-int/lit8 v0, p3, 0x4

    and-int/lit8 v0, v0, 0xf

    const/16 v1, 0x10

    invoke-static {v0, v1}, Ljava/lang/Character;->forDigit(II)C

    move-result v0

    invoke-virtual {p0, v0}, Ljava/lang/StringBuilder;->append(C)Ljava/lang/StringBuilder;

    and-int/lit8 p3, p3, 0xf

    invoke-static {p3, v1}, Ljava/lang/Character;->forDigit(II)C

    move-result p3

    invoke-virtual {p0, p3}, Ljava/lang/StringBuilder;->append(C)Ljava/lang/StringBuilder;

    add-int/lit8 v6, v6, 0x1

    goto :goto_1

    :cond_3
    invoke-virtual {p0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p0

    return-object p0

    :cond_4
    new-instance p0, Ljava/io/IOException;

    const-string p1, "Client asset is truncated"

    invoke-direct {p0, p1}, Ljava/io/IOException;-><init>(Ljava/lang/String;)V

    throw p0

    :catch_0
    move-exception p0

    new-instance p1, Ljava/lang/AssertionError;

    invoke-direct {p1, p0}, Ljava/lang/AssertionError;-><init>(Ljava/lang/Object;)V

    throw p1
.end method

.method public static c(Ljava/lang/Throwable;)Z
    .locals 7

    :goto_0
    const/4 v0, 0x0

    if-eqz p0, :cond_4

    invoke-virtual {p0}, Ljava/lang/Throwable;->getStackTrace()[Ljava/lang/StackTraceElement;

    move-result-object v1

    instance-of v2, p0, Ljava/lang/IllegalStateException;

    const/4 v3, 0x1

    if-eqz v2, :cond_1

    array-length v2, v1

    move v4, v0

    :goto_1
    if-ge v4, v2, :cond_1

    aget-object v5, v1, v4

    invoke-virtual {v5}, Ljava/lang/StackTraceElement;->getClassName()Ljava/lang/String;

    move-result-object v5

    const-string v6, "com.googleplay.util.IabHelper"

    invoke-virtual {v5, v6}, Ljava/lang/String;->startsWith(Ljava/lang/String;)Z

    move-result v5

    if-eqz v5, :cond_0

    return v3

    :cond_0
    add-int/lit8 v4, v4, 0x1

    goto :goto_1

    :cond_1
    instance-of v2, p0, Ljava/lang/NullPointerException;

    if-eqz v2, :cond_3

    array-length v2, v1

    if-lez v2, :cond_3

    aget-object v0, v1, v0

    invoke-virtual {v0}, Ljava/lang/StackTraceElement;->getClassName()Ljava/lang/String;

    move-result-object v0

    const-string v2, "java.util.Locale"

    invoke-virtual {v2, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_3

    move v0, v3

    :goto_2
    array-length v2, v1

    const/4 v4, 0x4

    invoke-static {v2, v4}, Ljava/lang/Math;->min(II)I

    move-result v2

    if-ge v0, v2, :cond_3

    aget-object v2, v1, v0

    invoke-virtual {v2}, Ljava/lang/StackTraceElement;->getClassName()Ljava/lang/String;

    move-result-object v2

    const-string v4, "com.mojang.minecraftpe.MainActivity$"

    invoke-virtual {v2, v4}, Ljava/lang/String;->startsWith(Ljava/lang/String;)Z

    move-result v2

    if-eqz v2, :cond_2

    return v3

    :cond_2
    add-int/lit8 v0, v0, 0x1

    goto :goto_2

    :cond_3
    invoke-virtual {p0}, Ljava/lang/Throwable;->getCause()Ljava/lang/Throwable;

    move-result-object p0

    goto :goto_0

    :cond_4
    return v0
.end method

.method public static d(Landroid/content/Context;Ljava/util/Properties;Ljava/lang/String;Ljava/io/File;)V
    .locals 11

    const/16 v0, 0x14

    const/16 v1, 0x5d

    const/4 v2, 0x0

    const/4 v3, 0x1

    const/16 v4, 0x20

    const/4 v5, 0x2

    new-array v6, v4, [B

    const/16 v7, 0x64

    aput-byte v7, v6, v2

    aput-byte v1, v6, v3

    const/16 v1, 0x41

    aput-byte v1, v6, v5

    const/4 v1, 0x3

    aput-byte v0, v6, v1

    const/4 v1, 0x4

    const/16 v7, -0x19

    aput-byte v7, v6, v1

    const/4 v1, 0x5

    const/16 v8, -0x5e

    aput-byte v8, v6, v1

    const/16 v1, -0x46

    const/4 v8, 0x6

    aput-byte v1, v6, v8

    const/4 v1, 0x7

    const/16 v9, 0x4e

    aput-byte v9, v6, v1

    const/16 v1, 0x8

    const/16 v9, 0x39

    aput-byte v9, v6, v1

    const/16 v1, 0x9

    const/16 v9, -0x61

    aput-byte v9, v6, v1

    const/16 v1, 0xa

    const/16 v9, 0x10

    aput-byte v9, v6, v1

    const/16 v1, 0xb

    const/16 v10, 0x53

    aput-byte v10, v6, v1

    const/16 v1, 0xc

    aput-byte v8, v6, v1

    const/16 v1, 0xd

    const/16 v10, -0x5d

    aput-byte v10, v6, v1

    const/16 v1, 0xe

    aput-byte v8, v6, v1

    const/16 v1, 0xf

    const/16 v8, 0x15

    aput-byte v8, v6, v1

    const/16 v1, -0x4c

    aput-byte v1, v6, v9

    const/16 v9, 0x11

    const/16 v10, -0x11

    aput-byte v10, v6, v9

    const/16 v9, 0x12

    const/16 v10, -0x4a

    aput-byte v10, v6, v9

    const/16 v9, 0x13

    aput-byte v1, v6, v9

    const/16 v1, 0x62

    aput-byte v1, v6, v0

    const/16 v0, -0x7e

    aput-byte v0, v6, v8

    const/16 v0, 0x16

    const/16 v1, -0x65

    aput-byte v1, v6, v0

    const/16 v0, 0x17

    const/16 v8, 0x1b

    aput-byte v8, v6, v0

    const/16 v0, 0x18

    const/4 v9, -0x7

    aput-byte v9, v6, v0

    const/16 v0, 0x19

    const/16 v9, -0xe

    aput-byte v9, v6, v0

    const/16 v0, 0x1a

    const/16 v9, 0x3a

    aput-byte v9, v6, v0

    aput-byte v7, v6, v8

    const/16 v0, 0x1c

    const/16 v7, 0x69

    aput-byte v7, v6, v0

    const/16 v0, 0x1d

    aput-byte v1, v6, v0

    const/16 v0, 0x1e

    const/16 v1, -0x77

    aput-byte v1, v6, v0

    const/16 v0, 0x1f

    const/16 v1, 0x6d

    aput-byte v1, v6, v0

    invoke-static {p0}, La/a;->f(Landroid/content/Context;)[B

    move-result-object v0

    new-array v1, v4, [B

    fill-array-data v1, :array_0

    invoke-static {v0, v1}, Ljava/security/MessageDigest;->isEqual([B[B)Z

    move-result v1

    if-eqz v1, :cond_6

    move v1, v2

    :goto_0
    if-ge v1, v4, :cond_0

    aget-byte v7, v6, v1

    rem-int/lit8 v8, v1, 0x20

    aget-byte v8, v0, v8

    xor-int/2addr v7, v8

    int-to-byte v7, v7

    aput-byte v7, v6, v1

    add-int/2addr v1, v3

    goto :goto_0

    :cond_0
    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {v0, p2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v1, ".sha256"

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p1, v0}, Ljava/util/Properties;->getProperty(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {v1, p2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v4, ".bytes"

    invoke-virtual {v1, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    const-string v4, "0"

    invoke-virtual {p1, v1, v4}, Ljava/util/Properties;->getProperty(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    invoke-static {p1}, Ljava/lang/Long;->parseLong(Ljava/lang/String;)J

    move-result-wide v7

    new-instance p1, La/f;

    invoke-direct {p1, p0, p2, v6}, La/f;-><init>(Landroid/content/Context;Ljava/lang/String;[B)V

    if-eqz v0, :cond_5

    const-string p0, "[0-9a-f]{64}"

    invoke-virtual {v0, p0}, Ljava/lang/String;->matches(Ljava/lang/String;)Z

    move-result p0

    if-eqz p0, :cond_5

    const-wide/16 v9, 0x0

    cmp-long p0, v7, v9

    if-lez p0, :cond_5

    const-wide/32 v9, 0x1000000

    cmp-long p0, v7, v9

    if-gtz p0, :cond_5

    invoke-virtual {p3}, Ljava/io/File;->isFile()Z

    move-result p0

    if-eqz p0, :cond_3

    invoke-virtual {p3}, Ljava/io/File;->length()J

    move-result-wide v9

    cmp-long p0, v9, v7

    if-nez p0, :cond_3

    :try_start_0
    invoke-virtual {p3}, Ljava/io/File;->toPath()Ljava/nio/file/Path;

    move-result-object p0

    new-array v1, v2, [Ljava/nio/file/OpenOption;

    invoke-static {p0, v1}, Ljava/nio/file/Files;->newInputStream(Ljava/nio/file/Path;[Ljava/nio/file/OpenOption;)Ljava/io/InputStream;

    move-result-object p0
    :try_end_0
    .catch Ljava/io/IOException; {:try_start_0 .. :try_end_0} :catch_0

    const/4 v1, 0x0

    :try_start_1
    invoke-static {p0, v1, v7, v8}, La/a;->b(Ljava/io/InputStream;Ljava/io/FileOutputStream;J)Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v1
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    if-eqz v1, :cond_1

    :try_start_2
    invoke-virtual {p0}, Ljava/io/InputStream;->close()V

    goto :goto_3

    :cond_1
    invoke-virtual {p0}, Ljava/io/InputStream;->close()V
    :try_end_2
    .catch Ljava/io/IOException; {:try_start_2 .. :try_end_2} :catch_0

    goto :goto_2

    :catchall_0
    move-exception v1

    if-eqz p0, :cond_2

    :try_start_3
    invoke-virtual {p0}, Ljava/io/InputStream;->close()V
    :try_end_3
    .catchall {:try_start_3 .. :try_end_3} :catchall_1

    goto :goto_1

    :catchall_1
    move-exception p0

    :try_start_4
    invoke-virtual {v1, p0}, Ljava/lang/Throwable;->addSuppressed(Ljava/lang/Throwable;)V

    :cond_2
    :goto_1
    throw v1
    :try_end_4
    .catch Ljava/io/IOException; {:try_start_4 .. :try_end_4} :catch_0

    :catch_0
    :cond_3
    :goto_2
    invoke-virtual {p3}, Ljava/io/File;->toPath()Ljava/nio/file/Path;

    move-result-object p0

    invoke-interface {p0}, Ljava/nio/file/Path;->toAbsolutePath()Ljava/nio/file/Path;

    move-result-object p0

    invoke-interface {p0}, Ljava/nio/file/Path;->getParent()Ljava/nio/file/Path;

    move-result-object p0

    new-array v1, v2, [Ljava/nio/file/attribute/FileAttribute;

    invoke-static {p0, v1}, Ljava/nio/file/Files;->createDirectories(Ljava/nio/file/Path;[Ljava/nio/file/attribute/FileAttribute;)Ljava/nio/file/Path;

    new-array v1, v2, [Ljava/nio/file/attribute/FileAttribute;

    const-string v4, ".runtime-"

    const-string v6, ".part"

    invoke-static {p0, v4, v6, v1}, Ljava/nio/file/Files;->createTempFile(Ljava/nio/file/Path;Ljava/lang/String;Ljava/lang/String;[Ljava/nio/file/attribute/FileAttribute;)Ljava/nio/file/Path;

    move-result-object p0

    :try_start_5
    invoke-virtual {p1}, La/f;->a()Ljavax/crypto/CipherInputStream;

    move-result-object p1
    :try_end_5
    .catchall {:try_start_5 .. :try_end_5} :catchall_2

    :try_start_6
    new-instance v1, Ljava/io/FileOutputStream;

    invoke-interface {p0}, Ljava/nio/file/Path;->toFile()Ljava/io/File;

    move-result-object v4

    invoke-direct {v1, v4}, Ljava/io/FileOutputStream;-><init>(Ljava/io/File;)V
    :try_end_6
    .catchall {:try_start_6 .. :try_end_6} :catchall_3

    :try_start_7
    invoke-static {p1, v1, v7, v8}, La/a;->b(Ljava/io/InputStream;Ljava/io/FileOutputStream;J)Ljava/lang/String;

    move-result-object v4

    invoke-virtual {v1}, Ljava/io/FileOutputStream;->getFD()Ljava/io/FileDescriptor;

    move-result-object v6

    invoke-virtual {v6}, Ljava/io/FileDescriptor;->sync()V
    :try_end_7
    .catchall {:try_start_7 .. :try_end_7} :catchall_4

    :try_start_8
    invoke-virtual {v1}, Ljava/io/FileOutputStream;->close()V
    :try_end_8
    .catchall {:try_start_8 .. :try_end_8} :catchall_3

    :try_start_9
    invoke-virtual {p1}, Ljava/io/InputStream;->close()V

    invoke-virtual {v0, v4}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p1

    if-eqz p1, :cond_4

    invoke-virtual {p3}, Ljava/io/File;->toPath()Ljava/nio/file/Path;

    move-result-object p1

    new-array p3, v5, [Ljava/nio/file/CopyOption;

    sget-object v0, Ljava/nio/file/StandardCopyOption;->ATOMIC_MOVE:Ljava/nio/file/StandardCopyOption;

    aput-object v0, p3, v2

    sget-object v0, Ljava/nio/file/StandardCopyOption;->REPLACE_EXISTING:Ljava/nio/file/StandardCopyOption;

    aput-object v0, p3, v3

    invoke-static {p0, p1, p3}, Ljava/nio/file/Files;->move(Ljava/nio/file/Path;Ljava/nio/file/Path;[Ljava/nio/file/CopyOption;)Ljava/nio/file/Path;
    :try_end_9
    .catchall {:try_start_9 .. :try_end_9} :catchall_2

    invoke-static {p0}, Ljava/nio/file/Files;->deleteIfExists(Ljava/nio/file/Path;)Z

    move v2, v3

    :goto_3
    new-instance p0, Ljava/lang/StringBuilder;

    const-string p1, "runtime asset "

    invoke-direct {p0, p1}, Ljava/lang/StringBuilder;-><init>(Ljava/lang/String;)V

    invoke-virtual {p0, p2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string p1, " replaced="

    invoke-virtual {p0, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p0, v2}, Ljava/lang/StringBuilder;->append(Z)Ljava/lang/StringBuilder;

    invoke-virtual {p0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p0

    const-string p1, "ZhenyaHost"

    invoke-static {p1, p0}, Landroid/util/Log;->i(Ljava/lang/String;Ljava/lang/String;)I

    return-void

    :catchall_2
    move-exception p1

    goto :goto_7

    :cond_4
    :try_start_a
    new-instance p1, Ljava/io/IOException;

    const-string p2, "Client asset checksum mismatch"

    invoke-direct {p1, p2}, Ljava/io/IOException;-><init>(Ljava/lang/String;)V

    throw p1
    :try_end_a
    .catchall {:try_start_a .. :try_end_a} :catchall_2

    :catchall_3
    move-exception p2

    goto :goto_5

    :catchall_4
    move-exception p2

    :try_start_b
    invoke-virtual {v1}, Ljava/io/FileOutputStream;->close()V
    :try_end_b
    .catchall {:try_start_b .. :try_end_b} :catchall_5

    goto :goto_4

    :catchall_5
    move-exception p3

    :try_start_c
    invoke-virtual {p2, p3}, Ljava/lang/Throwable;->addSuppressed(Ljava/lang/Throwable;)V

    :goto_4
    throw p2
    :try_end_c
    .catchall {:try_start_c .. :try_end_c} :catchall_3

    :goto_5
    :try_start_d
    invoke-virtual {p1}, Ljava/io/InputStream;->close()V
    :try_end_d
    .catchall {:try_start_d .. :try_end_d} :catchall_6

    goto :goto_6

    :catchall_6
    move-exception p1

    :try_start_e
    invoke-virtual {p2, p1}, Ljava/lang/Throwable;->addSuppressed(Ljava/lang/Throwable;)V

    :goto_6
    throw p2
    :try_end_e
    .catchall {:try_start_e .. :try_end_e} :catchall_2

    :goto_7
    invoke-static {p0}, Ljava/nio/file/Files;->deleteIfExists(Ljava/nio/file/Path;)Z

    throw p1

    :cond_5
    new-instance p0, Ljava/io/IOException;

    const-string p1, "Invalid client asset metadata"

    invoke-direct {p0, p1}, Ljava/io/IOException;-><init>(Ljava/lang/String;)V

    throw p0

    :cond_6
    new-instance p0, Ljava/lang/SecurityException;

    const-string p1, "Install ZhenyaClient from zhenyape.ru"

    invoke-direct {p0, p1}, Ljava/lang/SecurityException;-><init>(Ljava/lang/String;)V

    throw p0

    nop

    :array_0
    .array-data 1
        -0x14t
        -0x78t
        -0x3et
        -0x59t
        0x7at
        0x33t
        0x5ft
        -0x31t
        -0x76t
        0x7ct
        -0x44t
        0x2dt
        0x6ft
        0x54t
        0x5dt
        0x77t
        -0x78t
        0x76t
        0x2t
        0x14t
        -0x29t
        -0x64t
        0x5et
        0x2t
        -0x69t
        0x72t
        -0x44t
        0x2et
        -0x14t
        -0x54t
        0x2bt
        -0x2ct
    .end array-data
.end method

.method public static e(Ljava/io/File;)Ljava/io/File;
    .locals 2

    new-instance v0, Ljava/io/File;

    invoke-static {p0}, La/a;->k(Ljava/io/File;)Ljava/io/File;

    move-result-object p0

    const-string v1, "lib"

    invoke-direct {v0, p0, v1}, Ljava/io/File;-><init>(Ljava/io/File;Ljava/lang/String;)V

    return-object v0
.end method

.method public static f(Landroid/content/Context;)[B
    .locals 18

    invoke-virtual/range {p0 .. p0}, Landroid/content/Context;->getApplicationInfo()Landroid/content/pm/ApplicationInfo;

    move-result-object v0

    if-eqz v0, :cond_1

    iget-object v1, v0, Landroid/content/pm/ApplicationInfo;->className:Ljava/lang/String;

    if-eqz v1, :cond_1

    const-string v2, "com.zhenyaclient.host.ZhenyaHostApplication"

    invoke-virtual {v1, v2}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v1

    if-eqz v1, :cond_0

    goto :goto_0

    :cond_0
    new-instance v0, Ljava/lang/SecurityException;

    const-string v1, "modified application wrapper"

    invoke-direct {v0, v1}, Ljava/lang/SecurityException;-><init>(Ljava/lang/String;)V

    throw v0

    :cond_1
    :goto_0
    invoke-virtual/range {p0 .. p0}, Landroid/content/Context;->getPackageManager()Landroid/content/pm/PackageManager;

    move-result-object v1

    invoke-virtual/range {p0 .. p0}, Landroid/content/Context;->getPackageName()Ljava/lang/String;

    move-result-object v2

    const/high16 v3, 0x8000000

    invoke-virtual {v1, v2, v3}, Landroid/content/pm/PackageManager;->getPackageInfo(Ljava/lang/String;I)Landroid/content/pm/PackageInfo;

    move-result-object v1

    iget-object v1, v1, Landroid/content/pm/PackageInfo;->signingInfo:Landroid/content/pm/SigningInfo;

    if-nez v1, :cond_2

    const/4 v1, 0x0

    goto :goto_1

    :cond_2
    invoke-virtual {v1}, Landroid/content/pm/SigningInfo;->getApkContentsSigners()[Landroid/content/pm/Signature;

    move-result-object v1

    :goto_1
    if-eqz v1, :cond_1f

    array-length v3, v1

    const/4 v4, 0x1

    if-ne v3, v4, :cond_1f

    const-string v3, "SHA-256"

    invoke-static {v3}, Ljava/security/MessageDigest;->getInstance(Ljava/lang/String;)Ljava/security/MessageDigest;

    move-result-object v4

    const/4 v5, 0x0

    aget-object v1, v1, v5

    invoke-virtual {v1}, Landroid/content/pm/Signature;->toByteArray()[B

    move-result-object v1

    invoke-virtual {v4, v1}, Ljava/security/MessageDigest;->digest([B)[B

    move-result-object v1

    if-eqz v0, :cond_1c

    iget-object v4, v0, Landroid/content/pm/ApplicationInfo;->sourceDir:Ljava/lang/String;

    if-eqz v4, :cond_1c

    new-instance v4, Ljava/io/File;

    iget-object v0, v0, Landroid/content/pm/ApplicationInfo;->sourceDir:Ljava/lang/String;

    invoke-direct {v4, v0}, Ljava/io/File;-><init>(Ljava/lang/String;)V

    new-instance v6, Ljava/io/RandomAccessFile;

    const-string v0, "r"

    invoke-direct {v6, v4, v0}, Ljava/io/RandomAccessFile;-><init>(Ljava/io/File;Ljava/lang/String;)V

    :try_start_0
    invoke-virtual {v6}, Ljava/io/RandomAccessFile;->length()J

    move-result-wide v7

    const-wide/16 v9, 0x40

    cmp-long v0, v7, v9

    if-ltz v0, :cond_1b

    const-wide/32 v9, 0x10015

    invoke-static {v7, v8, v9, v10}, Ljava/lang/Math;->min(JJ)J

    move-result-wide v9

    long-to-int v0, v9

    new-array v4, v0, [B

    int-to-long v9, v0

    sub-long v9, v7, v9

    invoke-virtual {v6, v9, v10}, Ljava/io/RandomAccessFile;->seek(J)V

    invoke-virtual {v6, v4}, Ljava/io/RandomAccessFile;->readFully([B)V

    add-int/lit8 v9, v0, -0x16

    :goto_2
    const/16 v10, 0x8

    if-ltz v9, :cond_4

    aget-byte v11, v4, v9

    const/16 v12, 0x50

    if-ne v11, v12, :cond_3

    add-int/lit8 v11, v9, 0x1

    aget-byte v11, v4, v11

    const/16 v12, 0x4b

    if-ne v11, v12, :cond_3

    add-int/lit8 v11, v9, 0x2

    aget-byte v11, v4, v11

    const/4 v12, 0x5

    if-ne v11, v12, :cond_3

    add-int/lit8 v11, v9, 0x3

    aget-byte v11, v4, v11

    const/4 v12, 0x6

    if-ne v11, v12, :cond_3

    add-int/lit8 v11, v9, 0x14

    aget-byte v11, v4, v11

    and-int/lit16 v11, v11, 0xff

    add-int/lit8 v12, v9, 0x15

    aget-byte v12, v4, v12

    and-int/lit16 v12, v12, 0xff

    shl-int/2addr v12, v10

    or-int/2addr v11, v12

    add-int/lit8 v12, v9, 0x16

    add-int/2addr v12, v11

    if-ne v12, v0, :cond_3

    goto :goto_3

    :catchall_0
    move-exception v0

    move-object v1, v0

    goto/16 :goto_b

    :cond_3
    add-int/lit8 v9, v9, -0x1

    goto :goto_2

    :cond_4
    const/4 v9, -0x1

    :goto_3
    if-ltz v9, :cond_1a

    const/16 v0, 0x10

    add-int/2addr v9, v0

    const/4 v11, 0x4

    invoke-static {v4, v9, v11}, Ljava/nio/ByteBuffer;->wrap([BII)Ljava/nio/ByteBuffer;

    move-result-object v4

    sget-object v9, Ljava/nio/ByteOrder;->LITTLE_ENDIAN:Ljava/nio/ByteOrder;

    invoke-virtual {v4, v9}, Ljava/nio/ByteBuffer;->order(Ljava/nio/ByteOrder;)Ljava/nio/ByteBuffer;

    move-result-object v4

    invoke-virtual {v4}, Ljava/nio/ByteBuffer;->getInt()I

    move-result v4

    int-to-long v12, v4

    const-wide v14, 0xffffffffL

    and-long/2addr v12, v14

    const-wide/16 v14, 0x20

    cmp-long v4, v12, v14

    if-ltz v4, :cond_19

    const-wide/16 v14, 0x16

    sub-long/2addr v7, v14

    cmp-long v4, v12, v7

    if-gtz v4, :cond_19

    const/16 v4, 0x18

    new-array v7, v4, [B

    const-wide/16 v14, 0x18

    move-object v8, v3

    sub-long v2, v12, v14

    invoke-virtual {v6, v2, v3}, Ljava/io/RandomAccessFile;->seek(J)V

    invoke-virtual {v6, v7}, Ljava/io/RandomAccessFile;->readFully([B)V

    new-instance v2, Ljava/lang/String;

    sget-object v3, Ljava/nio/charset/StandardCharsets;->US_ASCII:Ljava/nio/charset/Charset;

    invoke-direct {v2, v7, v10, v0, v3}, Ljava/lang/String;-><init>([BIILjava/nio/charset/Charset;)V

    const-string v3, "APK Sig Block 42"

    invoke-virtual {v3, v2}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v2

    if-eqz v2, :cond_18

    invoke-static {v7, v5, v10}, Ljava/nio/ByteBuffer;->wrap([BII)Ljava/nio/ByteBuffer;

    move-result-object v2

    invoke-virtual {v2, v9}, Ljava/nio/ByteBuffer;->order(Ljava/nio/ByteOrder;)Ljava/nio/ByteBuffer;

    move-result-object v2

    invoke-virtual {v2}, Ljava/nio/ByteBuffer;->getLong()J

    move-result-wide v2

    cmp-long v7, v2, v14

    if-ltz v7, :cond_17

    const-wide/32 v14, 0x1000000

    cmp-long v7, v2, v14

    if-gtz v7, :cond_17

    const-wide/16 v14, 0x8

    sub-long/2addr v12, v14

    sub-long/2addr v12, v2

    const-wide/16 v16, 0x0

    cmp-long v7, v12, v16

    if-ltz v7, :cond_17

    add-long/2addr v14, v2

    long-to-int v7, v14

    new-array v14, v7, [B

    invoke-virtual {v6, v12, v13}, Ljava/io/RandomAccessFile;->seek(J)V

    invoke-virtual {v6, v14}, Ljava/io/RandomAccessFile;->readFully([B)V

    invoke-static {v14}, Ljava/nio/ByteBuffer;->wrap([B)Ljava/nio/ByteBuffer;

    move-result-object v12

    invoke-virtual {v12, v9}, Ljava/nio/ByteBuffer;->order(Ljava/nio/ByteOrder;)Ljava/nio/ByteBuffer;

    move-result-object v9

    invoke-virtual {v9, v5}, Ljava/nio/ByteBuffer;->getLong(I)J

    move-result-wide v12

    cmp-long v2, v12, v2

    if-nez v2, :cond_16

    sub-int/2addr v7, v4

    move v2, v10

    const/4 v3, 0x0

    :goto_4
    add-int/lit8 v4, v2, 0xc

    if-gt v4, v7, :cond_13

    invoke-virtual {v9, v2}, Ljava/nio/ByteBuffer;->getLong(I)J

    move-result-wide v12

    add-int/lit8 v5, v2, 0x8

    const-wide/16 v14, 0x4

    cmp-long v16, v12, v14

    if-ltz v16, :cond_13

    sub-int v11, v7, v5

    int-to-long v10, v11

    cmp-long v10, v12, v10

    if-lez v10, :cond_5

    goto/16 :goto_a

    :cond_5
    invoke-virtual {v9, v5}, Ljava/nio/ByteBuffer;->getInt(I)I

    move-result v10

    const v11, 0x7109871a

    if-eq v10, v11, :cond_7

    const v11, -0xfac9740

    if-ne v10, v11, :cond_6

    if-nez v3, :cond_6

    goto :goto_5

    :cond_6
    const/16 v14, 0x8

    const/4 v15, 0x4

    goto/16 :goto_9

    :cond_7
    :goto_5
    sub-long v14, v12, v14

    long-to-int v3, v14

    if-ge v3, v0, :cond_8

    const v2, 0x7109871a

    const/4 v3, 0x0

    const/16 v14, 0x8

    const/4 v15, 0x4

    goto/16 :goto_8

    :cond_8
    add-int/2addr v3, v4

    invoke-virtual {v9, v4}, Ljava/nio/ByteBuffer;->getInt(I)I

    move-result v4

    add-int/lit8 v11, v2, 0x10

    const/16 v14, 0xc

    if-lt v4, v14, :cond_9

    add-int/2addr v4, v11

    if-le v4, v3, :cond_a

    :cond_9
    const/16 v14, 0x8

    goto :goto_6

    :cond_a
    invoke-virtual {v9, v11}, Ljava/nio/ByteBuffer;->getInt(I)I

    move-result v4

    add-int/lit8 v11, v2, 0x14

    const/16 v14, 0x8

    if-lt v4, v14, :cond_d

    add-int/2addr v4, v11

    if-le v4, v3, :cond_b

    goto :goto_6

    :cond_b
    invoke-virtual {v9, v11}, Ljava/nio/ByteBuffer;->getInt(I)I

    move-result v4

    add-int/lit8 v11, v2, 0x18

    if-lt v4, v14, :cond_d

    add-int/2addr v4, v11

    if-le v4, v3, :cond_c

    goto :goto_6

    :cond_c
    invoke-virtual {v9, v11}, Ljava/nio/ByteBuffer;->getInt(I)I

    move-result v3

    add-int/lit8 v2, v2, 0x1c

    if-ltz v3, :cond_d

    add-int/2addr v2, v3

    add-int/lit8 v3, v2, 0x4

    if-le v3, v4, :cond_e

    :cond_d
    :goto_6
    const/4 v15, 0x4

    goto :goto_7

    :cond_e
    invoke-virtual {v9, v2}, Ljava/nio/ByteBuffer;->getInt(I)I

    move-result v11

    const/4 v15, 0x4

    if-lt v11, v15, :cond_11

    add-int/2addr v11, v3

    if-le v11, v4, :cond_f

    goto :goto_7

    :cond_f
    invoke-virtual {v9, v3}, Ljava/nio/ByteBuffer;->getInt(I)I

    move-result v3

    add-int/lit8 v2, v2, 0x8

    if-lez v3, :cond_11

    add-int v11, v2, v3

    if-le v11, v4, :cond_10

    goto :goto_7

    :cond_10
    new-array v3, v3, [B

    invoke-virtual {v9}, Ljava/nio/Buffer;->position()I

    move-result v4

    invoke-virtual {v9, v2}, Ljava/nio/ByteBuffer;->position(I)Ljava/nio/ByteBuffer;

    invoke-virtual {v9, v3}, Ljava/nio/ByteBuffer;->get([B)Ljava/nio/ByteBuffer;

    invoke-virtual {v9, v4}, Ljava/nio/ByteBuffer;->position(I)Ljava/nio/ByteBuffer;

    const v2, 0x7109871a

    goto :goto_8

    :cond_11
    :goto_7
    const v2, 0x7109871a

    const/4 v3, 0x0

    :goto_8
    if-ne v10, v2, :cond_12

    if-eqz v3, :cond_12

    goto :goto_a

    :cond_12
    :goto_9
    long-to-int v2, v12

    add-int/2addr v2, v5

    move v10, v14

    move v11, v15

    goto/16 :goto_4

    :cond_13
    :goto_a
    if-eqz v3, :cond_15

    array-length v0, v3

    if-eqz v0, :cond_15

    invoke-static {v8}, Ljava/security/MessageDigest;->getInstance(Ljava/lang/String;)Ljava/security/MessageDigest;

    move-result-object v0

    invoke-virtual {v0, v3}, Ljava/security/MessageDigest;->digest([B)[B

    move-result-object v0
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    invoke-virtual {v6}, Ljava/io/RandomAccessFile;->close()V

    invoke-static {v1, v0}, Ljava/security/MessageDigest;->isEqual([B[B)Z

    move-result v0

    if-eqz v0, :cond_14

    goto :goto_d

    :cond_14
    new-instance v0, Ljava/lang/SecurityException;

    const-string v1, "APK signature mismatch"

    invoke-direct {v0, v1}, Ljava/lang/SecurityException;-><init>(Ljava/lang/String;)V

    throw v0

    :cond_15
    :try_start_1
    new-instance v0, Ljava/lang/SecurityException;

    const-string v1, "no v2/v3 signer cert"

    invoke-direct {v0, v1}, Ljava/lang/SecurityException;-><init>(Ljava/lang/String;)V

    throw v0

    :cond_16
    new-instance v0, Ljava/lang/SecurityException;

    const-string v1, "signing block header mismatch"

    invoke-direct {v0, v1}, Ljava/lang/SecurityException;-><init>(Ljava/lang/String;)V

    throw v0

    :cond_17
    new-instance v0, Ljava/lang/SecurityException;

    const-string v1, "invalid signing block size"

    invoke-direct {v0, v1}, Ljava/lang/SecurityException;-><init>(Ljava/lang/String;)V

    throw v0

    :cond_18
    new-instance v0, Ljava/lang/SecurityException;

    const-string v1, "missing v2/v3 signing block"

    invoke-direct {v0, v1}, Ljava/lang/SecurityException;-><init>(Ljava/lang/String;)V

    throw v0

    :cond_19
    new-instance v0, Ljava/lang/SecurityException;

    const-string v1, "bad CD offset"

    invoke-direct {v0, v1}, Ljava/lang/SecurityException;-><init>(Ljava/lang/String;)V

    throw v0

    :cond_1a
    new-instance v0, Ljava/lang/SecurityException;

    const-string v1, "no ZIP EOCD"

    invoke-direct {v0, v1}, Ljava/lang/SecurityException;-><init>(Ljava/lang/String;)V

    throw v0

    :cond_1b
    new-instance v0, Ljava/lang/SecurityException;

    const-string v1, "truncated APK"

    invoke-direct {v0, v1}, Ljava/lang/SecurityException;-><init>(Ljava/lang/String;)V

    throw v0
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    :goto_b
    :try_start_2
    invoke-virtual {v6}, Ljava/io/RandomAccessFile;->close()V
    :try_end_2
    .catchall {:try_start_2 .. :try_end_2} :catchall_1

    goto :goto_c

    :catchall_1
    move-exception v0

    move-object v2, v0

    invoke-virtual {v1, v2}, Ljava/lang/Throwable;->addSuppressed(Ljava/lang/Throwable;)V

    :goto_c
    throw v1

    :cond_1c
    :goto_d
    sget-object v0, La/a;->a:[B

    if-nez v0, :cond_1d

    invoke-virtual {v1}, [B->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [B

    sput-object v0, La/a;->a:[B

    goto :goto_e

    :cond_1d
    sget-object v0, La/a;->a:[B

    invoke-static {v0, v1}, Ljava/security/MessageDigest;->isEqual([B[B)Z

    move-result v0

    if-eqz v0, :cond_1e

    :goto_e
    return-object v1

    :cond_1e
    new-instance v0, Ljava/lang/SecurityException;

    const-string v1, "runtime signature changed"

    invoke-direct {v0, v1}, Ljava/lang/SecurityException;-><init>(Ljava/lang/String;)V

    throw v0

    :cond_1f
    new-instance v0, Ljava/lang/SecurityException;

    const-string v1, "unsupported signing identity"

    invoke-direct {v0, v1}, Ljava/lang/SecurityException;-><init>(Ljava/lang/String;)V

    throw v0
.end method

.method public static g(Ljava/io/File;Z)Ljava/io/File;
    .locals 1

    new-instance v0, Ljava/io/File;

    invoke-static {p0}, La/a;->k(Ljava/io/File;)Ljava/io/File;

    move-result-object p0

    if-eqz p1, :cond_0

    const-string p1, "runtime-libs/libzrgame.so"

    goto :goto_0

    :cond_0
    const-string p1, "runtime-libs/libzhenyahost.so"

    :goto_0
    invoke-direct {v0, p0, p1}, Ljava/io/File;-><init>(Ljava/io/File;Ljava/lang/String;)V

    return-object v0
.end method

.method public static h(Landroid/content/Context;Z)V
    .locals 4

    new-instance v0, Ljava/util/Properties;

    invoke-direct {v0}, Ljava/util/Properties;-><init>()V

    invoke-virtual {p0}, Landroid/content/Context;->getAssets()Landroid/content/res/AssetManager;

    move-result-object v1

    const-string v2, "client-runtime/index.properties"

    invoke-virtual {v1, v2}, Landroid/content/res/AssetManager;->open(Ljava/lang/String;)Ljava/io/InputStream;

    move-result-object v1

    :try_start_0
    invoke-virtual {v0, v1}, Ljava/util/Properties;->load(Ljava/io/InputStream;)V
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    if-eqz v1, :cond_0

    invoke-virtual {v1}, Ljava/io/InputStream;->close()V

    :cond_0
    const-string v1, "os.arch"

    invoke-static {v1}, Ljava/lang/System;->getProperty(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v1

    invoke-static {v1}, Ljava/lang/String;->valueOf(Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v1

    sget-object v2, Ljava/util/Locale;->ROOT:Ljava/util/Locale;

    invoke-virtual {v1, v2}, Ljava/lang/String;->toLowerCase(Ljava/util/Locale;)Ljava/lang/String;

    move-result-object v1

    const-string v2, "x86_64"

    invoke-virtual {v1, v2}, Ljava/lang/String;->contains(Ljava/lang/CharSequence;)Z

    move-result v3

    if-nez v3, :cond_2

    const-string v3, "amd64"

    invoke-virtual {v1, v3}, Ljava/lang/String;->contains(Ljava/lang/CharSequence;)Z

    move-result v1

    if-eqz v1, :cond_1

    goto :goto_0

    :cond_1
    const/4 v1, 0x0

    goto :goto_1

    :cond_2
    :goto_0
    const/4 v1, 0x1

    :goto_1
    if-eqz p1, :cond_4

    if-eqz v1, :cond_3

    const-string v1, "host-x86_64.sha256"

    invoke-virtual {v0, v1}, Ljava/util/Properties;->getProperty(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v1

    if-eqz v1, :cond_3

    goto :goto_2

    :cond_3
    const-string v2, "arm64-v8a"

    goto :goto_2

    :cond_4
    const-string v2, "armeabi-v7a"

    :goto_2
    const-string v1, "host-"

    invoke-virtual {v1, v2}, Ljava/lang/String;->concat(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v1

    invoke-virtual {p0}, Landroid/content/Context;->getFilesDir()Ljava/io/File;

    move-result-object v2

    invoke-static {v2, p1}, La/a;->g(Ljava/io/File;Z)Ljava/io/File;

    move-result-object v2

    invoke-static {p0, v0, v1, v2}, La/a;->d(Landroid/content/Context;Ljava/util/Properties;Ljava/lang/String;Ljava/io/File;)V

    if-eqz p1, :cond_5

    invoke-virtual {p0}, Landroid/content/Context;->getFilesDir()Ljava/io/File;

    move-result-object p1

    new-instance v1, Ljava/io/File;

    invoke-static {p1}, La/a;->k(Ljava/io/File;)Ljava/io/File;

    move-result-object p1

    const-string v2, "zr/libzhenyafeatures.so"

    invoke-direct {v1, p1, v2}, Ljava/io/File;-><init>(Ljava/io/File;Ljava/lang/String;)V

    const-string p1, "features"

    invoke-static {p0, v0, p1, v1}, La/a;->d(Landroid/content/Context;Ljava/util/Properties;Ljava/lang/String;Ljava/io/File;)V

    :cond_5
    return-void

    :catchall_0
    move-exception p0

    if-eqz v1, :cond_6

    :try_start_1
    invoke-virtual {v1}, Ljava/io/InputStream;->close()V
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_1

    goto :goto_3

    :catchall_1
    move-exception p1

    invoke-virtual {p0, p1}, Ljava/lang/Throwable;->addSuppressed(Ljava/lang/Throwable;)V

    :cond_6
    :goto_3
    throw p0
.end method

.method public static i()Ljava/lang/String;
    .locals 6

    invoke-static {}, Landroid/app/Application;->getProcessName()Ljava/lang/String;

    move-result-object v0

    if-eqz v0, :cond_0

    invoke-virtual {v0}, Ljava/lang/String;->isEmpty()Z

    move-result v1

    if-nez v1, :cond_0

    return-object v0

    :cond_0
    :try_start_0
    new-instance v0, Ljava/io/FileInputStream;

    const-string v1, "/proc/self/cmdline"

    invoke-direct {v0, v1}, Ljava/io/FileInputStream;-><init>(Ljava/lang/String;)V
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_0

    const/16 v1, 0x100

    :try_start_1
    new-array v1, v1, [B

    invoke-virtual {v0, v1}, Ljava/io/FileInputStream;->read([B)I

    move-result v2

    const/4 v3, 0x0

    move v4, v3

    :goto_0
    if-ge v4, v2, :cond_1

    aget-byte v5, v1, v4

    if-eqz v5, :cond_1

    add-int/lit8 v4, v4, 0x1

    goto :goto_0

    :catchall_0
    move-exception v1

    goto :goto_1

    :cond_1
    new-instance v2, Ljava/lang/String;

    invoke-static {v3, v4}, Ljava/lang/Math;->max(II)I

    move-result v4

    sget-object v5, Ljava/nio/charset/StandardCharsets;->UTF_8:Ljava/nio/charset/Charset;

    invoke-direct {v2, v1, v3, v4, v5}, Ljava/lang/String;-><init>([BIILjava/nio/charset/Charset;)V
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    :try_start_2
    invoke-virtual {v0}, Ljava/io/FileInputStream;->close()V
    :try_end_2
    .catch Ljava/lang/Exception; {:try_start_2 .. :try_end_2} :catch_0

    return-object v2

    :goto_1
    :try_start_3
    invoke-virtual {v0}, Ljava/io/FileInputStream;->close()V
    :try_end_3
    .catchall {:try_start_3 .. :try_end_3} :catchall_1

    goto :goto_2

    :catchall_1
    move-exception v0

    :try_start_4
    invoke-virtual {v1, v0}, Ljava/lang/Throwable;->addSuppressed(Ljava/lang/Throwable;)V

    :goto_2
    throw v1
    :try_end_4
    .catch Ljava/lang/Exception; {:try_start_4 .. :try_end_4} :catch_0

    :catch_0
    const-string v0, ""

    return-object v0
.end method

.method public static j(Ljava/io/File;)Z
    .locals 3

    new-instance v0, Ljava/io/File;

    invoke-static {p0}, La/a;->k(Ljava/io/File;)Ljava/io/File;

    move-result-object v1

    const-string v2, "ready"

    invoke-direct {v0, v1, v2}, Ljava/io/File;-><init>(Ljava/io/File;Ljava/lang/String;)V

    invoke-virtual {v0}, Ljava/io/File;->isFile()Z

    move-result v0

    if-eqz v0, :cond_0

    new-instance v0, Ljava/io/File;

    invoke-static {p0}, La/a;->k(Ljava/io/File;)Ljava/io/File;

    move-result-object v1

    const-string v2, "base.apk"

    invoke-direct {v0, v1, v2}, Ljava/io/File;-><init>(Ljava/io/File;Ljava/lang/String;)V

    invoke-virtual {v0}, Ljava/io/File;->isFile()Z

    move-result v0

    if-eqz v0, :cond_0

    new-instance v0, Ljava/io/File;

    invoke-static {p0}, La/a;->e(Ljava/io/File;)Ljava/io/File;

    move-result-object p0

    const-string v1, "libminecraftpe.so"

    invoke-direct {v0, p0, v1}, Ljava/io/File;-><init>(Ljava/io/File;Ljava/lang/String;)V

    invoke-virtual {v0}, Ljava/io/File;->isFile()Z

    move-result p0

    if-eqz p0, :cond_0

    const/4 p0, 0x1

    goto :goto_0

    :cond_0
    const/4 p0, 0x0

    :goto_0
    return p0
.end method

.method public static k(Ljava/io/File;)Ljava/io/File;
    .locals 2

    new-instance v0, Ljava/io/File;

    const-string v1, "zhenya-host"

    invoke-direct {v0, p0, v1}, Ljava/io/File;-><init>(Ljava/io/File;Ljava/lang/String;)V

    return-object v0
.end method
