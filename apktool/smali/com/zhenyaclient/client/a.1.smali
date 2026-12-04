.class public final Lcom/zhenyaclient/client/a;
.super Ljava/lang/Object;
.source "SourceFile"


# instance fields
.field public final a:Z

.field public final b:I

.field public final c:[B


# direct methods
.method public constructor <init>(ZI[B)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-boolean p1, p0, Lcom/zhenyaclient/client/a;->a:Z

    iput p2, p0, Lcom/zhenyaclient/client/a;->b:I

    iput-object p3, p0, Lcom/zhenyaclient/client/a;->c:[B

    return-void
.end method

.method public static a(Ljava/lang/Object;Ljava/lang/Object;Ljava/lang/Object;[Ljava/lang/Object;I)Lcom/zhenyaclient/client/a;
    .locals 6

    sget-object v0, Ljava/lang/Boolean;->TRUE:Ljava/lang/Boolean;

    invoke-virtual {v0, p1}, Ljava/lang/Boolean;->equals(Ljava/lang/Object;)Z

    move-result p1

    const/4 v1, 0x1

    const/4 v2, 0x0

    const/4 v3, 0x0

    if-eqz p1, :cond_0

    new-instance p0, Lcom/zhenyaclient/client/a;

    invoke-direct {p0, v1, v2, v3}, Lcom/zhenyaclient/client/a;-><init>(ZI[B)V

    return-object p0

    :cond_0
    invoke-virtual {v0, p0}, Ljava/lang/Boolean;->equals(Ljava/lang/Object;)Z

    move-result p0

    if-eqz p0, :cond_b

    instance-of p0, p2, Ljava/lang/Number;

    if-nez p0, :cond_1

    goto/16 :goto_2

    :cond_1
    check-cast p2, Ljava/lang/Number;

    invoke-virtual {p2}, Ljava/lang/Number;->doubleValue()D

    move-result-wide p0

    const-wide/high16 v4, 0x3ff0000000000000L    # 1.0

    cmpl-double p2, p0, v4

    if-ltz p2, :cond_b

    const-wide v4, 0x41dfffffffc00000L    # 2.147483647E9

    cmpg-double p2, p0, v4

    if-gtz p2, :cond_b

    invoke-static {p0, p1}, Ljava/lang/Math;->floor(D)D

    move-result-wide v4

    cmpl-double p2, p0, v4

    if-eqz p2, :cond_2

    goto :goto_2

    :cond_2
    double-to-int p0, p0

    if-nez p3, :cond_4

    if-ne p0, p4, :cond_3

    new-instance p1, Lcom/zhenyaclient/client/a;

    invoke-direct {p1, v2, p0, v3}, Lcom/zhenyaclient/client/a;-><init>(ZI[B)V

    move-object v3, p1

    :cond_3
    return-object v3

    :cond_4
    array-length p1, p3

    const/16 p2, 0x4e20

    if-le p1, p2, :cond_5

    return-object v3

    :cond_5
    new-instance p1, Ljava/io/ByteArrayOutputStream;

    invoke-direct {p1}, Ljava/io/ByteArrayOutputStream;-><init>()V

    array-length p2, p3

    move p4, v2

    :goto_0
    if-ge p4, p2, :cond_a

    aget-object v0, p3, p4

    instance-of v4, v0, Ljava/lang/String;

    if-nez v4, :cond_6

    return-object v3

    :cond_6
    check-cast v0, Ljava/lang/String;

    sget-object v4, Ljava/util/Locale;->ROOT:Ljava/util/Locale;

    invoke-virtual {v0, v4}, Ljava/lang/String;->toLowerCase(Ljava/util/Locale;)Ljava/lang/String;

    move-result-object v0

    const-string v4, "[a-z0-9_ ]{3,32}"

    invoke-virtual {v0, v4}, Ljava/lang/String;->matches(Ljava/lang/String;)Z

    move-result v4

    if-nez v4, :cond_7

    return-object v3

    :cond_7
    sget-object v4, Ljava/nio/charset/StandardCharsets;->US_ASCII:Ljava/nio/charset/Charset;

    invoke-virtual {v0, v4}, Ljava/lang/String;->getBytes(Ljava/nio/charset/Charset;)[B

    move-result-object v0

    invoke-virtual {p1}, Ljava/io/ByteArrayOutputStream;->size()I

    move-result v4

    array-length v5, v0

    add-int/2addr v4, v5

    add-int/2addr v4, v1

    const/16 v5, 0x7fff

    if-lt v4, v5, :cond_8

    goto :goto_1

    :cond_8
    invoke-virtual {p1}, Ljava/io/ByteArrayOutputStream;->size()I

    move-result v4

    if-lez v4, :cond_9

    const/16 v4, 0xa

    invoke-virtual {p1, v4}, Ljava/io/ByteArrayOutputStream;->write(I)V

    :cond_9
    array-length v4, v0

    invoke-virtual {p1, v0, v2, v4}, Ljava/io/ByteArrayOutputStream;->write([BII)V

    :goto_1
    add-int/lit8 p4, p4, 0x1

    goto :goto_0

    :cond_a
    new-instance p2, Lcom/zhenyaclient/client/a;

    invoke-virtual {p1}, Ljava/io/ByteArrayOutputStream;->toByteArray()[B

    move-result-object p1

    invoke-direct {p2, v2, p0, p1}, Lcom/zhenyaclient/client/a;-><init>(ZI[B)V

    return-object p2

    :cond_b
    :goto_2
    return-object v3
.end method
