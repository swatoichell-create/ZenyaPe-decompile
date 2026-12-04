.class public final synthetic Lcom/zhenyaclient/client/t0;
.super Ljava/lang/Object;
.source "SourceFile"

# interfaces
.implements Ljava/util/function/Consumer;


# instance fields
.field public final synthetic a:Lcom/zhenyaclient/client/ZhenyaFunctions;

.field public final synthetic b:Ljava/util/concurrent/CompletableFuture;

.field public final synthetic c:Landroid/app/Dialog;

.field public final synthetic d:Landroid/widget/LinearLayout;


# direct methods
.method public synthetic constructor <init>(Lcom/zhenyaclient/client/ZhenyaFunctions;Ljava/util/concurrent/CompletableFuture;Landroid/app/Dialog;Landroid/widget/LinearLayout;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcom/zhenyaclient/client/t0;->a:Lcom/zhenyaclient/client/ZhenyaFunctions;

    iput-object p2, p0, Lcom/zhenyaclient/client/t0;->b:Ljava/util/concurrent/CompletableFuture;

    iput-object p3, p0, Lcom/zhenyaclient/client/t0;->c:Landroid/app/Dialog;

    iput-object p4, p0, Lcom/zhenyaclient/client/t0;->d:Landroid/widget/LinearLayout;

    return-void
.end method


# virtual methods
.method public final accept(Ljava/lang/Object;)V
    .locals 7

    move-object v5, p1

    check-cast v5, Lcom/zhenyaclient/client/W0;

    iget-object v1, p0, Lcom/zhenyaclient/client/t0;->a:Lcom/zhenyaclient/client/ZhenyaFunctions;

    iget-object p1, v1, Lcom/zhenyaclient/client/ZhenyaFunctions;->e:Landroid/os/Handler;

    new-instance v6, Lcom/zhenyaclient/client/r;

    iget-object v2, p0, Lcom/zhenyaclient/client/t0;->b:Ljava/util/concurrent/CompletableFuture;

    iget-object v3, p0, Lcom/zhenyaclient/client/t0;->c:Landroid/app/Dialog;

    iget-object v4, p0, Lcom/zhenyaclient/client/t0;->d:Landroid/widget/LinearLayout;

    move-object v0, v6

    invoke-direct/range {v0 .. v5}, Lcom/zhenyaclient/client/r;-><init>(Lcom/zhenyaclient/client/ZhenyaFunctions;Ljava/util/concurrent/CompletableFuture;Landroid/app/Dialog;Landroid/widget/LinearLayout;Lcom/zhenyaclient/client/W0;)V

    invoke-virtual {p1, v6}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    return-void
.end method
