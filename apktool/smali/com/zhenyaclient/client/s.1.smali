.class public final synthetic Lcom/zhenyaclient/client/s;
.super Ljava/lang/Object;
.source "SourceFile"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic a:Landroid/app/Activity;

.field public final synthetic b:Ljava/lang/String;

.field public final synthetic c:Ljava/lang/Runnable;

.field public final synthetic d:Ljava/lang/Runnable;


# direct methods
.method public synthetic constructor <init>(Landroid/app/Activity;Ljava/lang/String;Lcom/zhenyaclient/client/Z0;Lcom/zhenyaclient/client/Z0;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcom/zhenyaclient/client/s;->a:Landroid/app/Activity;

    iput-object p2, p0, Lcom/zhenyaclient/client/s;->b:Ljava/lang/String;

    iput-object p3, p0, Lcom/zhenyaclient/client/s;->c:Ljava/lang/Runnable;

    iput-object p4, p0, Lcom/zhenyaclient/client/s;->d:Ljava/lang/Runnable;

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 3

    iget-object v0, p0, Lcom/zhenyaclient/client/s;->c:Ljava/lang/Runnable;

    check-cast v0, Lcom/zhenyaclient/client/Z0;

    iget-object v1, p0, Lcom/zhenyaclient/client/s;->d:Ljava/lang/Runnable;

    check-cast v1, Lcom/zhenyaclient/client/Z0;

    iget-object v2, p0, Lcom/zhenyaclient/client/s;->a:Landroid/app/Activity;

    iget-object p0, p0, Lcom/zhenyaclient/client/s;->b:Ljava/lang/String;

    invoke-static {v2, p0, v0, v1}, Lcom/zhenyaclient/client/u;->d(Landroid/app/Activity;Ljava/lang/String;Lcom/zhenyaclient/client/Z0;Lcom/zhenyaclient/client/Z0;)V

    return-void
.end method
