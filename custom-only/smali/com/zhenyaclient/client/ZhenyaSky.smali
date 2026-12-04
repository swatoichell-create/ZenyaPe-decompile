.class final Lcom/zhenyaclient/client/ZhenyaSky;
.super Ljava/lang/Object;
.source "SourceFile"


# static fields
.field public static final a:[Ljava/lang/String;

.field public static final b:[Ljava/lang/String;

.field public static final c:Ljava/util/concurrent/ExecutorService;

.field public static volatile d:Ljava/lang/String;

.field public static volatile e:Z

.field public static f:Z

.field public static g:Z

.field public static h:J

.field public static i:J

.field public static j:Ljava/lang/String;

.field public static k:I


# direct methods
.method static constructor <clinit>()V
    .locals 12

    const-string v9, "09-space"

    const-string v10, "10-mountains"

    const/4 v0, 0x0

    const-string v1, "01-day"

    const-string v2, "02-clouds"

    const-string v3, "03-soft"

    const-string v4, "04-aqua"

    const-string v5, "05-sunset"

    const-string v6, "06-pink"

    const-string v7, "07-fire"

    const-string v8, "08-storm"

    filled-new-array/range {v0 .. v10}, [Ljava/lang/String;

    move-result-object v0

    sput-object v0, Lcom/zhenyaclient/client/ZhenyaSky;->a:[Ljava/lang/String;

    const-string v10, "Space"

    const-string v11, "Mountains"

    const-string v1, "Pack"

    const-string v2, "Day"

    const-string v3, "Clouds"

    const-string v4, "Soft"

    const-string v5, "Aqua"

    const-string v6, "Sunset"

    const-string v7, "Pink"

    const-string v8, "Fire"

    const-string v9, "Storm"

    filled-new-array/range {v1 .. v11}, [Ljava/lang/String;

    move-result-object v0

    sput-object v0, Lcom/zhenyaclient/client/ZhenyaSky;->b:[Ljava/lang/String;

    new-instance v0, Lcom/zhenyaclient/client/X0;

    invoke-direct {v0}, Ljava/lang/Object;-><init>()V

    invoke-static {v0}, Ljava/util/concurrent/Executors;->newSingleThreadExecutor(Ljava/util/concurrent/ThreadFactory;)Ljava/util/concurrent/ExecutorService;

    move-result-object v0

    sput-object v0, Lcom/zhenyaclient/client/ZhenyaSky;->c:Ljava/util/concurrent/ExecutorService;

    const/4 v0, 0x1

    sput-boolean v0, Lcom/zhenyaclient/client/ZhenyaSky;->g:Z

    const/4 v0, -0x1

    sput v0, Lcom/zhenyaclient/client/ZhenyaSky;->k:I

    return-void
.end method

.method public static a(Landroid/content/Context;I)Lcom/zhenyaclient/client/I0;
    .locals 7

    const/4 v0, 0x0

    if-lez p1, :cond_4

    const/16 v1, 0xb

    if-lt p1, v1, :cond_0

    goto :goto_1

    :cond_0
    sget-object v1, Lcom/zhenyaclient/client/ZhenyaSky;->a:[Ljava/lang/String;

    aget-object v1, v1, p1

    new-instance v2, Ljava/lang/StringBuilder;

    const-string v3, "skies/"

    invoke-direct {v2, v3}, Ljava/lang/StringBuilder;-><init>(Ljava/lang/String;)V

    invoke-virtual {v2, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    :try_start_0
    invoke-static {p0}, Lcom/zhenyaclient/client/c;->h(Landroid/content/Context;)Landroid/content/Context;

    move-result-object p0

    invoke-virtual {p0}, Landroid/content/Context;->getAssets()Landroid/content/res/AssetManager;

    move-result-object p0

    invoke-virtual {p0, v1}, Landroid/content/res/AssetManager;->list(Ljava/lang/String;)[Ljava/lang/String;

    move-result-object p0

    const/4 v2, 0x0

    if-eqz p0, :cond_3

    array-length v3, p0

    move v4, v2

    :goto_0
    if-ge v2, v3, :cond_2

    aget-object v5, p0, v2

    const-string v6, "cubemap_[0-5]\\.jpg"

    invoke-virtual {v5, v6}, Ljava/lang/String;->matches(Ljava/lang/String;)Z

    move-result v5

    if-eqz v5, :cond_1

    add-int/lit8 v4, v4, 0x1

    :cond_1
    add-int/lit8 v2, v2, 0x1

    goto :goto_0

    :cond_2
    move v2, v4

    :cond_3
    const/4 p0, 0x6

    if-ne v2, p0, :cond_4

    new-instance p0, Lcom/zhenyaclient/client/I0;

    sget-object v2, Lcom/zhenyaclient/client/ZhenyaSky;->b:[Ljava/lang/String;

    aget-object p1, v2, p1

    invoke-direct {p0, v0, v1, p1}, Lcom/zhenyaclient/client/I0;-><init>(Ljava/io/File;Ljava/lang/String;Ljava/lang/String;)V
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_0

    move-object v0, p0

    :catch_0
    :cond_4
    :goto_1
    return-object v0
.end method

.method public static b(Ljava/io/File;)Z
    .locals 6

    const/4 v0, 0x0

    move v1, v0

    :goto_0
    const/4 v2, 0x6

    if-ge v1, v2, :cond_1

    new-instance v2, Ljava/io/File;

    new-instance v3, Ljava/lang/StringBuilder;

    const-string v4, "cubemap_"

    invoke-direct {v3, v4}, Ljava/lang/StringBuilder;-><init>(Ljava/lang/String;)V

    invoke-virtual {v3, v1}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    const-string v5, ".png"

    invoke-virtual {v3, v5}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v3

    invoke-direct {v2, p0, v3}, Ljava/io/File;-><init>(Ljava/io/File;Ljava/lang/String;)V

    invoke-virtual {v2}, Ljava/io/File;->isFile()Z

    move-result v2

    if-nez v2, :cond_0

    new-instance v2, Ljava/io/File;

    new-instance v3, Ljava/lang/StringBuilder;

    invoke-direct {v3, v4}, Ljava/lang/StringBuilder;-><init>(Ljava/lang/String;)V

    invoke-virtual {v3, v1}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    const-string v4, ".jpg"

    invoke-virtual {v3, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v3

    invoke-direct {v2, p0, v3}, Ljava/io/File;-><init>(Ljava/io/File;Ljava/lang/String;)V

    invoke-virtual {v2}, Ljava/io/File;->isFile()Z

    move-result v2

    if-nez v2, :cond_0

    return v0

    :cond_0
    add-int/lit8 v1, v1, 0x1

    goto :goto_0

    :cond_1
    const/4 p0, 0x1

    return p0
.end method

.method public static c(Ljava/lang/Object;)Z
    .locals 3

    instance-of v0, p0, Ljava/lang/String;

    const/4 v1, 0x0

    if-nez v0, :cond_0

    return v1

    :cond_0
    check-cast p0, Ljava/lang/String;

    invoke-virtual {p0}, Ljava/lang/String;->isEmpty()Z

    move-result v0

    if-nez v0, :cond_1

    invoke-virtual {p0}, Ljava/lang/String;->length()I

    move-result v0

    const/16 v2, 0xb4

    if-gt v0, v2, :cond_1

    const-string v0, "/"

    invoke-virtual {p0, v0}, Ljava/lang/String;->contains(Ljava/lang/CharSequence;)Z

    move-result v0

    if-nez v0, :cond_1

    const-string v0, "\\"

    invoke-virtual {p0, v0}, Ljava/lang/String;->contains(Ljava/lang/CharSequence;)Z

    move-result v0

    if-nez v0, :cond_1

    const-string v0, ":"

    invoke-virtual {p0, v0}, Ljava/lang/String;->contains(Ljava/lang/CharSequence;)Z

    move-result v0

    if-nez v0, :cond_1

    const-string v0, "."

    invoke-virtual {p0, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_1

    const-string v0, ".."

    invoke-virtual {p0, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p0

    if-nez p0, :cond_1

    const/4 v1, 0x1

    :cond_1
    return v1
.end method

.method public static d(Ljava/io/File;)Ljava/io/File;
    .locals 6

    new-instance v0, Ljava/io/File;

    const-string v1, "textures/environment/overworld_cubemap"

    invoke-direct {v0, p0, v1}, Ljava/io/File;-><init>(Ljava/io/File;Ljava/lang/String;)V

    invoke-static {v0}, Lcom/zhenyaclient/client/ZhenyaSky;->b(Ljava/io/File;)Z

    move-result p0

    if-eqz p0, :cond_0

    return-object v0

    :cond_0
    invoke-virtual {v0}, Ljava/io/File;->list()[Ljava/lang/String;

    move-result-object p0

    const/4 v1, 0x0

    if-eqz p0, :cond_5

    const/4 v2, 0x0

    move-object v3, v1

    :goto_0
    array-length v4, p0

    if-ge v2, v4, :cond_4

    const/16 v4, 0x20

    if-ge v2, v4, :cond_4

    aget-object v4, p0, v2

    invoke-static {v4}, Lcom/zhenyaclient/client/ZhenyaSky;->c(Ljava/lang/Object;)Z

    move-result v4

    if-nez v4, :cond_1

    goto :goto_1

    :cond_1
    new-instance v4, Ljava/io/File;

    aget-object v5, p0, v2

    invoke-direct {v4, v0, v5}, Ljava/io/File;-><init>(Ljava/io/File;Ljava/lang/String;)V

    invoke-static {v4}, Lcom/zhenyaclient/client/ZhenyaSky;->b(Ljava/io/File;)Z

    move-result v5

    if-eqz v5, :cond_3

    if-eqz v3, :cond_2

    return-object v1

    :cond_2
    move-object v3, v4

    :cond_3
    :goto_1
    add-int/lit8 v2, v2, 0x1

    goto :goto_0

    :cond_4
    move-object v1, v3

    :cond_5
    return-object v1
.end method

.method public static e(Ljava/io/File;Ljava/lang/String;I[I)Ljava/io/File;
    .locals 5

    const/4 v0, 0x0

    aget v1, p3, v0

    add-int/lit8 v2, v1, -0x1

    aput v2, p3, v0

    const/4 v2, 0x0

    if-gtz v1, :cond_0

    return-object v2

    :cond_0
    new-instance v1, Ljava/io/File;

    const-string v3, "manifest.json"

    invoke-direct {v1, p0, v3}, Ljava/io/File;-><init>(Ljava/io/File;Ljava/lang/String;)V

    invoke-virtual {v1}, Ljava/io/File;->isFile()Z

    move-result v3

    if-nez v3, :cond_1

    new-instance v1, Ljava/io/File;

    const-string v3, "pack_manifest.json"

    invoke-direct {v1, p0, v3}, Ljava/io/File;-><init>(Ljava/io/File;Ljava/lang/String;)V

    :cond_1
    invoke-virtual {v1}, Ljava/io/File;->isFile()Z

    move-result v3

    if-eqz v3, :cond_6

    invoke-static {v1}, Lcom/zhenyaclient/client/c;->r(Ljava/io/File;)Lorg/json/JSONObject;

    move-result-object p2

    if-nez p2, :cond_2

    move-object p2, v2

    goto :goto_0

    :cond_2
    const-string p3, "header"

    invoke-virtual {p2, p3}, Lorg/json/JSONObject;->optJSONObject(Ljava/lang/String;)Lorg/json/JSONObject;

    move-result-object p2

    :goto_0
    if-nez p2, :cond_3

    move-object p2, v2

    goto :goto_2

    :cond_3
    const-string p3, "uuid"

    invoke-virtual {p2, p3}, Lorg/json/JSONObject;->has(Ljava/lang/String;)Z

    move-result v0

    if-eqz v0, :cond_4

    :goto_1
    invoke-virtual {p2, p3}, Lorg/json/JSONObject;->opt(Ljava/lang/String;)Ljava/lang/Object;

    move-result-object p2

    goto :goto_2

    :cond_4
    const-string p3, "pack_id"

    goto :goto_1

    :goto_2
    instance-of p3, p2, Ljava/lang/String;

    if-eqz p3, :cond_5

    check-cast p2, Ljava/lang/String;

    sget-object p3, Ljava/util/Locale;->ROOT:Ljava/util/Locale;

    invoke-virtual {p2, p3}, Ljava/lang/String;->toLowerCase(Ljava/util/Locale;)Ljava/lang/String;

    move-result-object p2

    invoke-virtual {p2, p1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p1

    if-eqz p1, :cond_5

    goto :goto_3

    :cond_5
    move-object p0, v2

    :goto_3
    return-object p0

    :cond_6
    if-nez p2, :cond_7

    return-object v2

    :cond_7
    invoke-virtual {p0}, Ljava/io/File;->list()[Ljava/lang/String;

    move-result-object v1

    if-nez v1, :cond_8

    return-object v2

    :cond_8
    :goto_4
    array-length v3, v1

    if-ge v0, v3, :cond_b

    const/16 v3, 0x200

    if-ge v0, v3, :cond_b

    aget-object v3, v1, v0

    invoke-static {v3}, Lcom/zhenyaclient/client/ZhenyaSky;->c(Ljava/lang/Object;)Z

    move-result v3

    if-nez v3, :cond_9

    goto :goto_5

    :cond_9
    new-instance v3, Ljava/io/File;

    aget-object v4, v1, v0

    invoke-direct {v3, p0, v4}, Ljava/io/File;-><init>(Ljava/io/File;Ljava/lang/String;)V

    add-int/lit8 v4, p2, -0x1

    invoke-static {v3, p1, v4, p3}, Lcom/zhenyaclient/client/ZhenyaSky;->e(Ljava/io/File;Ljava/lang/String;I[I)Ljava/io/File;

    move-result-object v3

    if-eqz v3, :cond_a

    return-object v3

    :cond_a
    :goto_5
    add-int/lit8 v0, v0, 0x1

    goto :goto_4

    :cond_b
    return-object v2
.end method

.method public static f(Landroid/content/Context;I)V
    .locals 13

    const/4 v0, 0x1

    const/4 v1, 0x0

    const/4 v2, 0x0

    if-lez p1, :cond_0

    const/16 v3, 0xb

    if-ge p1, v3, :cond_0

    invoke-static {p0, p1}, Lcom/zhenyaclient/client/ZhenyaSky;->a(Landroid/content/Context;I)Lcom/zhenyaclient/client/I0;

    move-result-object p1

    goto/16 :goto_c

    :cond_0
    new-array p1, v0, [Ljava/io/File;

    aput-object v1, p1, v2

    invoke-static {p0}, Lcom/zhenyaclient/client/c;->f(Landroid/content/Context;)Ljava/util/ArrayList;

    move-result-object v3

    invoke-virtual {v3}, Ljava/util/ArrayList;->iterator()Ljava/util/Iterator;

    move-result-object v3

    move-object v4, v1

    :cond_1
    :goto_0
    invoke-interface {v3}, Ljava/util/Iterator;->hasNext()Z

    move-result v5

    if-eqz v5, :cond_3

    invoke-interface {v3}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v5

    check-cast v5, Ljava/io/File;

    new-instance v6, Ljava/io/File;

    const-string v7, "minecraftpe/global_resource_packs.json"

    invoke-direct {v6, v5, v7}, Ljava/io/File;-><init>(Ljava/io/File;Ljava/lang/String;)V

    invoke-virtual {v6}, Ljava/io/File;->isFile()Z

    move-result v7

    if-eqz v7, :cond_1

    if-eqz v4, :cond_2

    invoke-virtual {v6}, Ljava/io/File;->lastModified()J

    move-result-wide v7

    invoke-virtual {v4}, Ljava/io/File;->lastModified()J

    move-result-wide v9

    cmp-long v7, v7, v9

    if-lez v7, :cond_1

    :cond_2
    aput-object v5, p1, v2

    move-object v4, v6

    goto :goto_0

    :cond_3
    if-nez v4, :cond_5

    :catch_0
    :cond_4
    :goto_1
    move-object v10, v1

    goto/16 :goto_b

    :cond_5
    :try_start_0
    invoke-virtual {v4}, Ljava/io/File;->toPath()Ljava/nio/file/Path;

    move-result-object v3

    invoke-static {v3}, Ljava/nio/file/Files;->readAllBytes(Ljava/nio/file/Path;)[B

    move-result-object v3

    invoke-static {v3}, Lcom/zhenyaclient/client/c;->o([B)Ljava/lang/Object;

    move-result-object v3
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_0

    instance-of v4, v3, Lorg/json/JSONArray;

    if-nez v4, :cond_6

    goto :goto_1

    :cond_6
    check-cast v3, Lorg/json/JSONArray;

    aget-object p1, p1, v2

    move v4, v2

    :goto_2
    invoke-virtual {v3}, Lorg/json/JSONArray;->length()I

    move-result v5

    if-ge v4, v5, :cond_4

    const/16 v5, 0x80

    if-ge v4, v5, :cond_4

    invoke-virtual {v3, v4}, Lorg/json/JSONArray;->optJSONObject(I)Lorg/json/JSONObject;

    move-result-object v5

    if-nez v5, :cond_7

    goto/16 :goto_a

    :cond_7
    const-string v6, "pack_id"

    invoke-virtual {v5, v6}, Lorg/json/JSONObject;->has(Ljava/lang/String;)Z

    move-result v7

    if-eqz v7, :cond_8

    :goto_3
    invoke-virtual {v5, v6}, Lorg/json/JSONObject;->opt(Ljava/lang/String;)Ljava/lang/Object;

    move-result-object v6

    goto :goto_4

    :cond_8
    const-string v6, "uuid"

    goto :goto_3

    :goto_4
    instance-of v7, v6, Ljava/lang/String;

    if-nez v7, :cond_9

    goto/16 :goto_a

    :cond_9
    check-cast v6, Ljava/lang/String;

    sget-object v7, Ljava/util/Locale;->ROOT:Ljava/util/Locale;

    invoke-virtual {v6, v7}, Ljava/lang/String;->toLowerCase(Ljava/util/Locale;)Ljava/lang/String;

    move-result-object v6

    const-string v7, "version"

    invoke-virtual {v5, v7}, Lorg/json/JSONObject;->optJSONArray(Ljava/lang/String;)Lorg/json/JSONArray;

    move-result-object v7

    invoke-static {p0, v6, v7}, Lcom/zhenyaclient/client/c;->A(Landroid/content/Context;Ljava/lang/String;Lorg/json/JSONArray;)Ljava/io/File;

    move-result-object v8

    const/16 v9, 0x200

    filled-new-array {v9}, [I

    move-result-object v9

    const/4 v10, 0x3

    if-nez v8, :cond_a

    new-instance v8, Ljava/io/File;

    const-string v11, "resource_packs"

    invoke-direct {v8, p1, v11}, Ljava/io/File;-><init>(Ljava/io/File;Ljava/lang/String;)V

    invoke-static {v8, v6, v10, v9}, Lcom/zhenyaclient/client/ZhenyaSky;->e(Ljava/io/File;Ljava/lang/String;I[I)Ljava/io/File;

    move-result-object v8

    :cond_a
    if-nez v8, :cond_b

    new-instance v8, Ljava/io/File;

    const-string v11, "development_resource_packs"

    invoke-direct {v8, p1, v11}, Ljava/io/File;-><init>(Ljava/io/File;Ljava/lang/String;)V

    invoke-static {v8, v6, v10, v9}, Lcom/zhenyaclient/client/ZhenyaSky;->e(Ljava/io/File;Ljava/lang/String;I[I)Ljava/io/File;

    move-result-object v8

    :cond_b
    if-nez v8, :cond_c

    invoke-static {p0, v6, v7}, Lcom/zhenyaclient/client/ZhenyaSky;->g(Landroid/content/Context;Ljava/lang/String;Lorg/json/JSONArray;)Ljava/io/File;

    move-result-object v8

    move v9, v0

    goto :goto_5

    :cond_c
    move v9, v2

    :goto_5
    if-nez v8, :cond_d

    goto :goto_a

    :cond_d
    const-string v10, "subpack"

    invoke-virtual {v5, v10}, Lorg/json/JSONObject;->opt(Ljava/lang/String;)Ljava/lang/Object;

    move-result-object v5

    invoke-static {v5}, Lcom/zhenyaclient/client/ZhenyaSky;->c(Ljava/lang/Object;)Z

    move-result v10

    if-eqz v10, :cond_e

    new-instance v10, Ljava/io/File;

    new-instance v11, Ljava/io/File;

    const-string v12, "subpacks"

    invoke-direct {v11, v8, v12}, Ljava/io/File;-><init>(Ljava/io/File;Ljava/lang/String;)V

    check-cast v5, Ljava/lang/String;

    invoke-direct {v10, v11, v5}, Ljava/io/File;-><init>(Ljava/io/File;Ljava/lang/String;)V

    goto :goto_6

    :cond_e
    move-object v10, v1

    :goto_6
    filled-new-array {v10, v8}, [Ljava/io/File;

    move-result-object v5

    move v8, v2

    :goto_7
    const/4 v10, 0x2

    if-ge v8, v10, :cond_11

    aget-object v10, v5, v8

    if-nez v10, :cond_f

    goto :goto_8

    :cond_f
    invoke-static {v10}, Lcom/zhenyaclient/client/ZhenyaSky;->d(Ljava/io/File;)Ljava/io/File;

    move-result-object v10

    if-eqz v10, :cond_10

    goto :goto_b

    :cond_10
    :goto_8
    add-int/lit8 v8, v8, 0x1

    goto :goto_7

    :cond_11
    if-nez v9, :cond_13

    invoke-static {p0, v6, v7}, Lcom/zhenyaclient/client/ZhenyaSky;->g(Landroid/content/Context;Ljava/lang/String;Lorg/json/JSONArray;)Ljava/io/File;

    move-result-object v5

    if-nez v5, :cond_12

    move-object v10, v1

    goto :goto_9

    :cond_12
    invoke-static {v5}, Lcom/zhenyaclient/client/ZhenyaSky;->d(Ljava/io/File;)Ljava/io/File;

    move-result-object v5

    move-object v10, v5

    :goto_9
    if-eqz v10, :cond_13

    goto :goto_b

    :cond_13
    :goto_a
    add-int/lit8 v4, v4, 0x1

    goto/16 :goto_2

    :goto_b
    if-eqz v10, :cond_14

    new-instance p1, Lcom/zhenyaclient/client/I0;

    const-string v3, "pack"

    invoke-direct {p1, v10, v1, v3}, Lcom/zhenyaclient/client/I0;-><init>(Ljava/io/File;Ljava/lang/String;Ljava/lang/String;)V

    goto :goto_c

    :cond_14
    invoke-static {p0, v0}, Lcom/zhenyaclient/client/ZhenyaSky;->a(Landroid/content/Context;I)Lcom/zhenyaclient/client/I0;

    move-result-object p1

    :goto_c
    if-nez p1, :cond_15

    const-string v3, "none"

    goto :goto_d

    :cond_15
    iget-object v3, p1, Lcom/zhenyaclient/client/I0;->b:Ljava/lang/Object;

    check-cast v3, Ljava/lang/String;

    if-eqz v3, :cond_16

    const-string v4, "asset:"

    invoke-virtual {v4, v3}, Ljava/lang/String;->concat(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v3

    goto :goto_d

    :cond_16
    new-instance v3, Ljava/io/File;

    iget-object v4, p1, Lcom/zhenyaclient/client/I0;->a:Ljava/lang/Object;

    check-cast v4, Ljava/io/File;

    const-string v5, "cubemap_0.png"

    invoke-direct {v3, v4, v5}, Ljava/io/File;-><init>(Ljava/io/File;Ljava/lang/String;)V

    invoke-virtual {v3}, Ljava/io/File;->isFile()Z

    move-result v5

    if-nez v5, :cond_17

    new-instance v3, Ljava/io/File;

    const-string v5, "cubemap_0.jpg"

    invoke-direct {v3, v4, v5}, Ljava/io/File;-><init>(Ljava/io/File;Ljava/lang/String;)V

    :cond_17
    invoke-virtual {v4}, Ljava/io/File;->getAbsolutePath()Ljava/lang/String;

    move-result-object v4

    invoke-virtual {v3}, Ljava/io/File;->length()J

    move-result-wide v5

    invoke-virtual {v3}, Ljava/io/File;->lastModified()J

    move-result-wide v7

    new-instance v3, Ljava/lang/StringBuilder;

    invoke-direct {v3}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {v3, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v4, ":"

    invoke-virtual {v3, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3, v5, v6}, Ljava/lang/StringBuilder;->append(J)Ljava/lang/StringBuilder;

    invoke-virtual {v3, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3, v7, v8}, Ljava/lang/StringBuilder;->append(J)Ljava/lang/StringBuilder;

    invoke-virtual {v3}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v3

    :goto_d
    sget-object v4, Lcom/zhenyaclient/client/ZhenyaSky;->d:Ljava/lang/String;

    invoke-virtual {v3, v4}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v4

    if-eqz v4, :cond_18

    return-void

    :cond_18
    if-eqz p1, :cond_28

    const/4 v4, 0x6

    new-array v5, v4, [Landroid/graphics/Bitmap;

    move v6, v2

    :goto_e
    if-ge v6, v4, :cond_1a

    :try_start_1
    invoke-virtual {p1, p0, v6}, Lcom/zhenyaclient/client/I0;->a(Landroid/content/Context;I)Landroid/graphics/Bitmap;

    move-result-object v7

    aput-object v7, v5, v6

    if-eqz v7, :cond_19

    invoke-virtual {v7}, Landroid/graphics/Bitmap;->getWidth()I

    move-result v7

    const/16 v8, 0x1000

    if-gt v7, v8, :cond_19

    aget-object v7, v5, v6

    invoke-virtual {v7}, Landroid/graphics/Bitmap;->getHeight()I

    move-result v7

    if-gt v7, v8, :cond_19

    add-int/lit8 v6, v6, 0x1

    goto :goto_e

    :catchall_0
    move-exception p0

    goto/16 :goto_15

    :cond_19
    new-instance p0, Ljava/io/IOException;

    new-instance p1, Ljava/lang/StringBuilder;

    invoke-direct {p1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v0, "Bad sky face "

    invoke-virtual {p1, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p1, v6}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {p1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-direct {p0, p1}, Ljava/io/IOException;-><init>(Ljava/lang/String;)V

    throw p0

    :cond_1a
    aget-object p0, v5, v2

    invoke-virtual {p0}, Landroid/graphics/Bitmap;->getWidth()I

    move-result p0

    aget-object v6, v5, v2

    invoke-virtual {v6}, Landroid/graphics/Bitmap;->getHeight()I

    move-result v6

    invoke-static {p0, v6}, Ljava/lang/Math;->max(II)I

    move-result p0

    const/16 v6, 0x400

    invoke-static {v6, p0}, Ljava/lang/Math;->min(II)I

    move-result p0

    mul-int/lit8 v6, p0, 0x6

    mul-int/2addr v6, p0

    mul-int/lit8 v6, v6, 0x4

    new-array v6, v6, [B

    invoke-static {v6}, Ljava/nio/ByteBuffer;->wrap([B)Ljava/nio/ByteBuffer;

    move-result-object v7

    move v8, v2

    :goto_f
    if-ge v8, v4, :cond_23

    aget-object v9, v5, v8
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    :try_start_2
    invoke-virtual {v9}, Landroid/graphics/Bitmap;->getConfig()Landroid/graphics/Bitmap$Config;

    move-result-object v10

    sget-object v11, Landroid/graphics/Bitmap$Config;->ARGB_8888:Landroid/graphics/Bitmap$Config;

    if-eq v10, v11, :cond_1c

    invoke-virtual {v9, v11, v2}, Landroid/graphics/Bitmap;->copy(Landroid/graphics/Bitmap$Config;Z)Landroid/graphics/Bitmap;

    move-result-object v10
    :try_end_2
    .catchall {:try_start_2 .. :try_end_2} :catchall_2

    if-eqz v10, :cond_1b

    move-object v11, v10

    goto :goto_10

    :cond_1b
    :try_start_3
    new-instance p0, Ljava/io/IOException;

    new-instance p1, Ljava/lang/StringBuilder;

    invoke-direct {p1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v0, "Sky face copy failed "

    invoke-virtual {p1, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p1, v8}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {p1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-direct {p0, p1}, Ljava/io/IOException;-><init>(Ljava/lang/String;)V

    throw p0
    :try_end_3
    .catchall {:try_start_3 .. :try_end_3} :catchall_1

    :catchall_1
    move-exception p0

    goto :goto_13

    :catchall_2
    move-exception p0

    move-object v10, v1

    goto :goto_13

    :cond_1c
    move-object v11, v1

    move-object v10, v9

    :goto_10
    :try_start_4
    invoke-virtual {v10}, Landroid/graphics/Bitmap;->getWidth()I

    move-result v12

    if-ne v12, p0, :cond_1e

    invoke-virtual {v10}, Landroid/graphics/Bitmap;->getHeight()I

    move-result v12

    if-eq v12, p0, :cond_1d

    goto :goto_11

    :cond_1d
    move-object v12, v1

    goto :goto_12

    :catchall_3
    move-exception p0

    move-object v10, v11

    goto :goto_13

    :cond_1e
    :goto_11
    invoke-static {v10, p0, p0, v0}, Landroid/graphics/Bitmap;->createScaledBitmap(Landroid/graphics/Bitmap;IIZ)Landroid/graphics/Bitmap;

    move-result-object v10
    :try_end_4
    .catchall {:try_start_4 .. :try_end_4} :catchall_3

    move-object v12, v10

    :goto_12
    :try_start_5
    invoke-virtual {v10, v7}, Landroid/graphics/Bitmap;->copyPixelsToBuffer(Ljava/nio/Buffer;)V
    :try_end_5
    .catchall {:try_start_5 .. :try_end_5} :catchall_4

    if-eqz v12, :cond_1f

    if-eq v12, v11, :cond_1f

    if-eq v12, v9, :cond_1f

    :try_start_6
    invoke-virtual {v12}, Landroid/graphics/Bitmap;->recycle()V

    :cond_1f
    if-eqz v11, :cond_20

    if-eq v11, v9, :cond_20

    invoke-virtual {v11}, Landroid/graphics/Bitmap;->recycle()V

    :cond_20
    add-int/lit8 v8, v8, 0x1

    goto :goto_f

    :catchall_4
    move-exception p0

    move-object v10, v11

    move-object v1, v12

    :goto_13
    if-eqz v1, :cond_21

    if-eq v1, v10, :cond_21

    if-eq v1, v9, :cond_21

    invoke-virtual {v1}, Landroid/graphics/Bitmap;->recycle()V

    :cond_21
    if-eqz v10, :cond_22

    if-eq v10, v9, :cond_22

    invoke-virtual {v10}, Landroid/graphics/Bitmap;->recycle()V

    :cond_22
    throw p0
    :try_end_6
    .catchall {:try_start_6 .. :try_end_6} :catchall_0

    :cond_23
    :goto_14
    if-ge v2, v4, :cond_25

    aget-object v1, v5, v2

    if-eqz v1, :cond_24

    invoke-virtual {v1}, Landroid/graphics/Bitmap;->recycle()V

    :cond_24
    add-int/lit8 v2, v2, 0x1

    goto :goto_14

    :cond_25
    move v2, p0

    move-object v1, v6

    goto :goto_16

    :goto_15
    if-ge v2, v4, :cond_27

    aget-object p1, v5, v2

    if-eqz p1, :cond_26

    invoke-virtual {p1}, Landroid/graphics/Bitmap;->recycle()V

    :cond_26
    add-int/lit8 v2, v2, 0x1

    goto :goto_15

    :cond_27
    throw p0

    :cond_28
    :goto_16
    invoke-static {v1, v2}, Lcom/zhenyaclient/client/ZhenyaSky;->nativeSkyUpload([BI)Z

    move-result p0

    if-eqz p0, :cond_2a

    sput-object v3, Lcom/zhenyaclient/client/ZhenyaSky;->d:Ljava/lang/String;

    if-nez p1, :cond_29

    const-string p0, "native"

    goto :goto_17

    :cond_29
    iget-object p0, p1, Lcom/zhenyaclient/client/I0;->c:Ljava/lang/Object;

    check-cast p0, Ljava/lang/String;

    :goto_17
    new-instance p1, Ljava/lang/StringBuilder;

    const-string v0, "Sky "

    invoke-direct {p1, v0}, Ljava/lang/StringBuilder;-><init>(Ljava/lang/String;)V

    invoke-virtual {p1, p0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string p0, " edge="

    invoke-virtual {p1, p0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p1, v2}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {p1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p0

    const-string p1, "ZhenyaClient"

    invoke-static {p1, p0}, Landroid/util/Log;->i(Ljava/lang/String;Ljava/lang/String;)I

    goto :goto_18

    :cond_2a
    sput-boolean v0, Lcom/zhenyaclient/client/ZhenyaSky;->g:Z

    :goto_18
    return-void
.end method

.method public static g(Landroid/content/Context;Ljava/lang/String;Lorg/json/JSONArray;)Ljava/io/File;
    .locals 11

    invoke-static {p0}, Lcom/zhenyaclient/client/c;->f(Landroid/content/Context;)Ljava/util/ArrayList;

    move-result-object v0

    invoke-virtual {v0}, Ljava/util/ArrayList;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :cond_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_5

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/io/File;

    const-string v2, "resourcepacks"

    const-string v3, "resource_packs"

    filled-new-array {v2, v3}, [Ljava/lang/String;

    move-result-object v2

    const/4 v3, 0x0

    move v4, v3

    :goto_0
    const/4 v5, 0x2

    if-ge v4, v5, :cond_0

    aget-object v5, v2, v4

    new-instance v6, Ljava/io/File;

    invoke-direct {v6, v1, v5}, Ljava/io/File;-><init>(Ljava/io/File;Ljava/lang/String;)V

    invoke-virtual {v6}, Ljava/io/File;->list()[Ljava/lang/String;

    move-result-object v6

    if-nez v6, :cond_1

    goto :goto_3

    :cond_1
    move v7, v3

    :goto_1
    array-length v8, v6

    if-ge v7, v8, :cond_4

    const/16 v8, 0x80

    if-ge v7, v8, :cond_4

    aget-object v8, v6, v7

    sget-object v9, Ljava/util/Locale;->ROOT:Ljava/util/Locale;

    invoke-virtual {v8, v9}, Ljava/lang/String;->toLowerCase(Ljava/util/Locale;)Ljava/lang/String;

    move-result-object v8

    const-string v9, ".mcpack"

    invoke-virtual {v8, v9}, Ljava/lang/String;->endsWith(Ljava/lang/String;)Z

    move-result v8

    if-nez v8, :cond_2

    goto :goto_2

    :cond_2
    new-instance v8, Ljava/io/File;

    new-instance v9, Ljava/io/File;

    invoke-direct {v9, v1, v5}, Ljava/io/File;-><init>(Ljava/io/File;Ljava/lang/String;)V

    aget-object v10, v6, v7

    invoke-direct {v8, v9, v10}, Ljava/io/File;-><init>(Ljava/io/File;Ljava/lang/String;)V

    invoke-static {p0, v8, p1, p2}, Lcom/zhenyaclient/client/c;->a(Landroid/content/Context;Ljava/io/File;Ljava/lang/String;Lorg/json/JSONArray;)Ljava/io/File;

    move-result-object v8

    if-eqz v8, :cond_3

    return-object v8

    :cond_3
    :goto_2
    add-int/lit8 v7, v7, 0x1

    goto :goto_1

    :cond_4
    :goto_3
    add-int/lit8 v4, v4, 0x1

    goto :goto_0

    :cond_5
    const/4 p0, 0x0

    return-object p0
.end method

.method public static native nativeSkyState()[I
.end method

.method private static native nativeSkyUpload([BI)Z
.end method
