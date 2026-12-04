.class public final synthetic Lcom/zhenyaclient/client/n;
.super Ljava/lang/Object;
.source "SourceFile"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic a:Z

.field public final synthetic b:Z

.field public final synthetic c:Z

.field public final synthetic d:J

.field public final synthetic e:Lcom/zhenyaclient/client/a;


# direct methods
.method public synthetic constructor <init>(ZZZJLcom/zhenyaclient/client/a;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-boolean p1, p0, Lcom/zhenyaclient/client/n;->a:Z

    iput-boolean p2, p0, Lcom/zhenyaclient/client/n;->b:Z

    iput-boolean p3, p0, Lcom/zhenyaclient/client/n;->c:Z

    iput-wide p4, p0, Lcom/zhenyaclient/client/n;->d:J

    iput-object p6, p0, Lcom/zhenyaclient/client/n;->e:Lcom/zhenyaclient/client/a;

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 6

    iget-boolean v0, p0, Lcom/zhenyaclient/client/n;->a:Z

    iget-boolean v1, p0, Lcom/zhenyaclient/client/n;->b:Z

    iget-boolean v2, p0, Lcom/zhenyaclient/client/n;->c:Z

    iget-wide v3, p0, Lcom/zhenyaclient/client/n;->d:J

    iget-object p0, p0, Lcom/zhenyaclient/client/n;->e:Lcom/zhenyaclient/client/a;

    const/4 v5, 0x0

    sput-boolean v5, Lcom/zhenyaclient/client/c;->q:Z

    if-nez v0, :cond_0

    if-nez v1, :cond_5

    goto :goto_0

    :cond_0
    if-eqz v2, :cond_5

    sput-wide v3, Lcom/zhenyaclient/client/c;->o:J

    if-nez p0, :cond_1

    :goto_0
    invoke-static {}, Lcom/zhenyaclient/client/c;->c()V

    goto :goto_1

    :cond_1
    iget-boolean v0, p0, Lcom/zhenyaclient/client/a;->a:Z

    if-eqz v0, :cond_3

    invoke-static {}, Lcom/zhenyaclient/client/c;->c()V

    sget-boolean p0, Lcom/zhenyaclient/client/c1;->m:Z

    if-eqz p0, :cond_2

    goto :goto_1

    :cond_2
    const/4 p0, 0x1

    sput-boolean p0, Lcom/zhenyaclient/client/c1;->m:Z

    invoke-static {v5}, Lcom/zhenyaclient/client/c1;->a(Z)V

    goto :goto_1

    :cond_3
    iget-object v0, p0, Lcom/zhenyaclient/client/a;->c:[B

    if-eqz v0, :cond_4

    :try_start_0
    invoke-static {v0}, Lcom/zhenyaclient/client/ZhenyaFunctions;->nativeBadges([B)V
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    :catchall_0
    sput-boolean v5, Lcom/zhenyaclient/client/c;->r:Z

    :cond_4
    iget p0, p0, Lcom/zhenyaclient/client/a;->b:I

    sput p0, Lcom/zhenyaclient/client/c;->s:I

    invoke-static {}, Landroid/os/SystemClock;->elapsedRealtime()J

    move-result-wide v0

    sput-wide v0, Lcom/zhenyaclient/client/c;->p:J

    :cond_5
    :goto_1
    return-void
.end method
