.class public final enum Lcom/zhenyaclient/client/W0;
.super Ljava/lang/Enum;
.source "SourceFile"


# static fields
.field public static final enum a:Lcom/zhenyaclient/client/W0;

.field public static final enum b:Lcom/zhenyaclient/client/W0;

.field public static final enum c:Lcom/zhenyaclient/client/W0;

.field public static final enum d:Lcom/zhenyaclient/client/W0;


# direct methods
.method static constructor <clinit>()V
    .locals 3

    new-instance v0, Lcom/zhenyaclient/client/W0;

    const-string v1, "GRANTED"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcom/zhenyaclient/client/W0;->a:Lcom/zhenyaclient/client/W0;

    new-instance v0, Lcom/zhenyaclient/client/W0;

    const-string v1, "MISSING"

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcom/zhenyaclient/client/W0;->b:Lcom/zhenyaclient/client/W0;

    new-instance v0, Lcom/zhenyaclient/client/W0;

    const-string v1, "DENIED"

    const/4 v2, 0x2

    invoke-direct {v0, v1, v2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcom/zhenyaclient/client/W0;->c:Lcom/zhenyaclient/client/W0;

    new-instance v0, Lcom/zhenyaclient/client/W0;

    const-string v1, "TIMEOUT"

    const/4 v2, 0x3

    invoke-direct {v0, v1, v2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcom/zhenyaclient/client/W0;->d:Lcom/zhenyaclient/client/W0;

    return-void
.end method
