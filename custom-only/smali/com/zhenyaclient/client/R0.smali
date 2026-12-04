.class public final synthetic Lcom/zhenyaclient/client/R0;
.super Ljava/lang/Object;
.source "SourceFile"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic a:Lcom/zhenyaclient/client/V0;

.field public final synthetic b:Z


# direct methods
.method public synthetic constructor <init>(Lcom/zhenyaclient/client/V0;Z)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcom/zhenyaclient/client/R0;->a:Lcom/zhenyaclient/client/V0;

    iput-boolean p2, p0, Lcom/zhenyaclient/client/R0;->b:Z

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 3

    iget-object v0, p0, Lcom/zhenyaclient/client/R0;->a:Lcom/zhenyaclient/client/V0;

    iget-boolean p0, p0, Lcom/zhenyaclient/client/R0;->b:Z

    invoke-virtual {v0, p0}, Lcom/zhenyaclient/client/V0;->w(Z)V

    iget-object p0, v0, Lcom/zhenyaclient/client/V0;->d:Landroid/os/Handler;

    new-instance v1, Lcom/zhenyaclient/client/m0;

    const/16 v2, 0xb

    invoke-direct {v1, v0, v2}, Lcom/zhenyaclient/client/m0;-><init>(Lcom/zhenyaclient/client/V0;I)V

    invoke-virtual {p0, v1}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    return-void
.end method
