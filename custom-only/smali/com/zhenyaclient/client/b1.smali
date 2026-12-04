.class public final synthetic Lcom/zhenyaclient/client/b1;
.super Ljava/lang/Object;
.source "SourceFile"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic a:I

.field public final synthetic b:Ljava/lang/String;

.field public final synthetic c:Ljava/lang/String;

.field public final synthetic d:Ljava/lang/String;

.field public final synthetic e:J


# direct methods
.method public synthetic constructor <init>(ILjava/lang/String;Ljava/lang/String;Ljava/lang/String;J)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput p1, p0, Lcom/zhenyaclient/client/b1;->a:I

    iput-object p2, p0, Lcom/zhenyaclient/client/b1;->b:Ljava/lang/String;

    iput-object p3, p0, Lcom/zhenyaclient/client/b1;->c:Ljava/lang/String;

    iput-object p4, p0, Lcom/zhenyaclient/client/b1;->d:Ljava/lang/String;

    iput-wide p5, p0, Lcom/zhenyaclient/client/b1;->e:J

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 2

    iget v0, p0, Lcom/zhenyaclient/client/b1;->a:I

    sput v0, Lcom/zhenyaclient/client/c1;->k:I

    iget-object v0, p0, Lcom/zhenyaclient/client/b1;->b:Ljava/lang/String;

    sput-object v0, Lcom/zhenyaclient/client/c1;->b:Ljava/lang/String;

    iget-object v0, p0, Lcom/zhenyaclient/client/b1;->c:Ljava/lang/String;

    sput-object v0, Lcom/zhenyaclient/client/c1;->a:Ljava/lang/String;

    iget-object v0, p0, Lcom/zhenyaclient/client/b1;->d:Ljava/lang/String;

    sput-object v0, Lcom/zhenyaclient/client/c1;->c:Ljava/lang/String;

    iget-wide v0, p0, Lcom/zhenyaclient/client/b1;->e:J

    sput-wide v0, Lcom/zhenyaclient/client/c1;->d:J

    const/4 p0, 0x1

    sput-boolean p0, Lcom/zhenyaclient/client/c1;->h:Z

    const/4 p0, 0x0

    sput-boolean p0, Lcom/zhenyaclient/client/c1;->f:Z

    return-void
.end method
