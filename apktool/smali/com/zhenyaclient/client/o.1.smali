.class public final synthetic Lcom/zhenyaclient/client/o;
.super Ljava/lang/Object;
.source "SourceFile"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic a:I


# direct methods
.method public synthetic constructor <init>(I)V
    .locals 0

    iput p1, p0, Lcom/zhenyaclient/client/o;->a:I

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 16

    const/4 v1, 0x1

    move-object/from16 v0, p0

    iget v0, v0, Lcom/zhenyaclient/client/o;->a:I

    packed-switch v0, :pswitch_data_0

    invoke-static {}, Landroid/os/Process;->myPid()I

    move-result v0

    invoke-static {v0}, Landroid/os/Process;->killProcess(I)V

    return-void

    :pswitch_0
    const-string v0, "https://presence.zhenyape.ru/android/catalog.json"

    const-string v2, "https://downloads-eu.zhenyape.ru/android/catalog.json"

    filled-new-array {v2, v0}, [Ljava/lang/String;

    move-result-object v2

    const/4 v3, 0x0

    const-string v4, ""

    move v7, v3

    move v8, v7

    move-object v9, v4

    move-object v10, v9

    const-wide/16 v11, 0x0

    :goto_0
    const/4 v0, 0x2

    if-ge v7, v0, :cond_b

    aget-object v13, v2, v7

    const/4 v14, 0x0

    :try_start_0
    new-instance v0, Ljava/net/URL;

    invoke-direct {v0, v13}, Ljava/net/URL;-><init>(Ljava/lang/String;)V

    invoke-virtual {v0}, Ljava/net/URL;->openConnection()Ljava/net/URLConnection;

    move-result-object v0

    move-object v15, v0

    check-cast v15, Ljava/net/HttpURLConnection;
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_2
    .catchall {:try_start_0 .. :try_end_0} :catchall_4

    const/16 v0, 0x1388

    :try_start_1
    invoke-virtual {v15, v0}, Ljava/net/URLConnection;->setConnectTimeout(I)V

    invoke-virtual {v15, v0}, Ljava/net/URLConnection;->setReadTimeout(I)V

    invoke-virtual {v15, v3}, Ljava/net/URLConnection;->setUseCaches(Z)V

    invoke-virtual {v15, v3}, Ljava/net/HttpURLConnection;->setInstanceFollowRedirects(Z)V

    const-string v0, "Cache-Control"

    const-string v14, "no-cache"

    invoke-virtual {v15, v0, v14}, Ljava/net/URLConnection;->setRequestProperty(Ljava/lang/String;Ljava/lang/String;)V

    invoke-virtual {v15}, Ljava/net/HttpURLConnection;->getResponseCode()I

    move-result v0

    const/16 v14, 0xc8

    if-ne v0, v14, :cond_6

    invoke-virtual {v15}, Ljava/net/URLConnection;->getURL()Ljava/net/URL;

    move-result-object v0

    invoke-virtual {v0}, Ljava/net/URL;->toString()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {v13, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_6

    new-instance v0, Ljava/io/ByteArrayOutputStream;

    invoke-direct {v0}, Ljava/io/ByteArrayOutputStream;-><init>()V

    invoke-virtual {v15}, Ljava/net/URLConnection;->getInputStream()Ljava/io/InputStream;

    move-result-object v14
    :try_end_1
    .catch Ljava/lang/Exception; {:try_start_1 .. :try_end_1} :catch_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_1

    const/16 v5, 0x1000

    :try_start_2
    new-array v5, v5, [B

    :goto_1
    invoke-virtual {v14, v5}, Ljava/io/InputStream;->read([B)I

    move-result v6
    :try_end_2
    .catchall {:try_start_2 .. :try_end_2} :catchall_2

    if-lez v6, :cond_1

    :try_start_3
    invoke-virtual {v0, v5, v3, v6}, Ljava/io/ByteArrayOutputStream;->write([BII)V

    invoke-virtual {v0}, Ljava/io/ByteArrayOutputStream;->size()I

    move-result v6

    const/16 v3, 0x4000

    if-gt v6, v3, :cond_0

    const/4 v3, 0x0

    goto :goto_1

    :cond_0
    new-instance v0, Ljava/io/IOException;

    const-string v3, "Catalog too large"

    invoke-direct {v0, v3}, Ljava/io/IOException;-><init>(Ljava/lang/String;)V

    throw v0
    :try_end_3
    .catchall {:try_start_3 .. :try_end_3} :catchall_0

    :catchall_0
    move-exception v0

    move-object v3, v0

    const-wide/16 v5, 0x0

    goto/16 :goto_6

    :cond_1
    :try_start_4
    invoke-virtual {v14}, Ljava/io/InputStream;->close()V

    new-instance v3, Lorg/json/JSONObject;

    const-string v5, "UTF-8"

    invoke-virtual {v0, v5}, Ljava/io/ByteArrayOutputStream;->toString(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    invoke-direct {v3, v0}, Lorg/json/JSONObject;-><init>(Ljava/lang/String;)V

    const-string v0, "schema"

    invoke-virtual {v3, v0}, Lorg/json/JSONObject;->opt(Ljava/lang/String;)Ljava/lang/Object;

    move-result-object v0

    invoke-static {v0}, Lcom/zhenyaclient/client/c1;->c(Ljava/lang/Object;)I

    move-result v0

    if-ne v0, v1, :cond_6

    const-string v0, "pe115"

    invoke-virtual {v3, v0}, Lorg/json/JSONObject;->optJSONObject(Ljava/lang/String;)Lorg/json/JSONObject;

    move-result-object v0

    if-nez v0, :cond_2

    const/4 v8, 0x0

    goto :goto_2

    :cond_2
    const-string v3, "build"

    invoke-virtual {v0, v3}, Lorg/json/JSONObject;->opt(Ljava/lang/String;)Ljava/lang/Object;

    move-result-object v3

    invoke-static {v3}, Lcom/zhenyaclient/client/c1;->c(Ljava/lang/Object;)I

    move-result v3

    move v8, v3

    :goto_2
    if-nez v0, :cond_3

    move-object v9, v4

    goto :goto_3

    :cond_3
    const-string v3, "version"

    invoke-virtual {v0, v3, v4}, Lorg/json/JSONObject;->optString(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v3

    move-object v9, v3

    :goto_3
    if-nez v0, :cond_4

    move-object v10, v4

    goto :goto_4

    :cond_4
    const-string v3, "sha256"

    invoke-virtual {v0, v3, v4}, Lorg/json/JSONObject;->optString(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v3

    move-object v10, v3

    :goto_4
    if-nez v0, :cond_5

    const-wide/16 v5, 0x0

    const-wide/16 v11, 0x0

    goto :goto_8

    :cond_5
    const-string v3, "size"
    :try_end_4
    .catch Ljava/lang/Exception; {:try_start_4 .. :try_end_4} :catch_1
    .catchall {:try_start_4 .. :try_end_4} :catchall_1

    const-wide/16 v5, 0x0

    :try_start_5
    invoke-virtual {v0, v3, v5, v6}, Lorg/json/JSONObject;->optLong(Ljava/lang/String;J)J

    move-result-wide v11
    :try_end_5
    .catch Ljava/lang/Exception; {:try_start_5 .. :try_end_5} :catch_0
    .catchall {:try_start_5 .. :try_end_5} :catchall_1

    goto :goto_8

    :catchall_1
    move-exception v0

    move-object v14, v15

    goto :goto_9

    :catch_0
    :goto_5
    move-object v14, v15

    goto :goto_a

    :catch_1
    const-wide/16 v5, 0x0

    goto :goto_5

    :cond_6
    const-wide/16 v5, 0x0

    goto :goto_8

    :catchall_2
    move-exception v0

    const-wide/16 v5, 0x0

    move-object v3, v0

    :goto_6
    if-eqz v14, :cond_7

    :try_start_6
    invoke-virtual {v14}, Ljava/io/InputStream;->close()V
    :try_end_6
    .catchall {:try_start_6 .. :try_end_6} :catchall_3

    goto :goto_7

    :catchall_3
    move-exception v0

    move-object v14, v0

    :try_start_7
    invoke-virtual {v3, v14}, Ljava/lang/Throwable;->addSuppressed(Ljava/lang/Throwable;)V

    :cond_7
    :goto_7
    throw v3
    :try_end_7
    .catch Ljava/lang/Exception; {:try_start_7 .. :try_end_7} :catch_0
    .catchall {:try_start_7 .. :try_end_7} :catchall_1

    :goto_8
    invoke-virtual {v15}, Ljava/net/HttpURLConnection;->disconnect()V

    goto :goto_b

    :catchall_4
    move-exception v0

    goto :goto_9

    :catch_2
    const-wide/16 v5, 0x0

    goto :goto_a

    :goto_9
    if-eqz v14, :cond_8

    invoke-virtual {v14}, Ljava/net/HttpURLConnection;->disconnect()V

    :cond_8
    throw v0

    :goto_a
    if-eqz v14, :cond_9

    invoke-virtual {v14}, Ljava/net/HttpURLConnection;->disconnect()V

    :cond_9
    :goto_b
    if-lez v8, :cond_a

    const-string v0, "/android/"

    invoke-virtual {v13, v0}, Ljava/lang/String;->indexOf(Ljava/lang/String;)I

    move-result v0

    const/4 v3, 0x0

    invoke-virtual {v13, v3, v0}, Ljava/lang/String;->substring(II)Ljava/lang/String;

    move-result-object v0

    :goto_c
    move-object v4, v0

    move v2, v8

    move-object v3, v9

    move-object v5, v10

    move-wide v6, v11

    goto :goto_d

    :cond_a
    const/4 v3, 0x0

    add-int/2addr v7, v1

    goto/16 :goto_0

    :cond_b
    const-string v0, "https://downloads-eu.zhenyape.ru"

    goto :goto_c

    :goto_d
    sget-object v0, Lcom/zhenyaclient/client/c1;->e:Landroid/os/Handler;

    new-instance v8, Lcom/zhenyaclient/client/b1;

    move-object v1, v8

    invoke-direct/range {v1 .. v7}, Lcom/zhenyaclient/client/b1;-><init>(ILjava/lang/String;Ljava/lang/String;Ljava/lang/String;J)V

    invoke-virtual {v0, v8}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    return-void

    :pswitch_1
    sget-object v0, Lcom/zhenyaclient/client/ZhenyaFunctions;->B0:Ljava/util/WeakHashMap;

    invoke-static {v1}, Lcom/zhenyaclient/client/c1;->a(Z)V

    return-void

    :pswitch_2
    sput-boolean v1, Lcom/zhenyaclient/client/u;->c:Z

    return-void

    nop

    :pswitch_data_0
    .packed-switch 0x0
        :pswitch_2
        :pswitch_1
        :pswitch_0
    .end packed-switch
.end method
