.class public final synthetic Lcom/zhenyaclient/client/u0;
.super Ljava/lang/Object;
.source "SourceFile"

# interfaces
.implements Ljava/util/function/Supplier;


# instance fields
.field public final synthetic a:Lcom/zhenyaclient/client/ZhenyaFunctions;

.field public final synthetic b:[Ljava/lang/String;


# direct methods
.method public synthetic constructor <init>(Lcom/zhenyaclient/client/ZhenyaFunctions;[Ljava/lang/String;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcom/zhenyaclient/client/u0;->a:Lcom/zhenyaclient/client/ZhenyaFunctions;

    iput-object p2, p0, Lcom/zhenyaclient/client/u0;->b:[Ljava/lang/String;

    return-void
.end method


# virtual methods
.method public final get()Ljava/lang/Object;
    .locals 1

    sget-object v0, Lcom/zhenyaclient/client/ZhenyaFunctions;->B0:Ljava/util/WeakHashMap;

    iget-object v0, p0, Lcom/zhenyaclient/client/u0;->a:Lcom/zhenyaclient/client/ZhenyaFunctions;

    invoke-virtual {v0}, Lcom/zhenyaclient/client/ZhenyaFunctions;->E()I

    move-result v0

    iget-object p0, p0, Lcom/zhenyaclient/client/u0;->b:[Ljava/lang/String;

    aget-object p0, p0, v0

    return-object p0
.end method
