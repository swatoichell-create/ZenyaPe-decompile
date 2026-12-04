.class public final Lcom/zhenyaclient/client/t;
.super Landroid/content/BroadcastReceiver;
.source "SourceFile"


# instance fields
.field public final synthetic a:Landroid/app/Activity;

.field public final synthetic b:Landroid/content/Context;

.field public final synthetic c:Ljava/io/File;

.field public final synthetic d:Ljava/lang/Runnable;

.field public final synthetic e:Ljava/lang/Runnable;


# direct methods
.method public constructor <init>(Landroid/app/Activity;Landroid/content/Context;Ljava/io/File;Lcom/zhenyaclient/client/Z0;Lcom/zhenyaclient/client/Z0;)V
    .locals 0

    iput-object p1, p0, Lcom/zhenyaclient/client/t;->a:Landroid/app/Activity;

    iput-object p2, p0, Lcom/zhenyaclient/client/t;->b:Landroid/content/Context;

    iput-object p3, p0, Lcom/zhenyaclient/client/t;->c:Ljava/io/File;

    iput-object p4, p0, Lcom/zhenyaclient/client/t;->d:Ljava/lang/Runnable;

    iput-object p5, p0, Lcom/zhenyaclient/client/t;->e:Ljava/lang/Runnable;

    invoke-direct {p0}, Landroid/content/BroadcastReceiver;-><init>()V

    return-void
.end method


# virtual methods
.method public final onReceive(Landroid/content/Context;Landroid/content/Intent;)V
    .locals 3

    const-string p1, "android.content.pm.extra.STATUS"

    const/4 v0, 0x1

    invoke-virtual {p2, p1, v0}, Landroid/content/Intent;->getIntExtra(Ljava/lang/String;I)I

    move-result p1

    const/4 v0, -0x1

    iget-object v1, p0, Lcom/zhenyaclient/client/t;->a:Landroid/app/Activity;

    if-ne p1, v0, :cond_1

    const-string p0, "android.intent.extra.INTENT"

    invoke-virtual {p2, p0}, Landroid/content/Intent;->getParcelableExtra(Ljava/lang/String;)Landroid/os/Parcelable;

    move-result-object p0

    check-cast p0, Landroid/content/Intent;

    if-eqz p0, :cond_0

    const/high16 p1, 0x10000000

    :try_start_0
    invoke-virtual {p0, p1}, Landroid/content/Intent;->addFlags(I)Landroid/content/Intent;

    move-result-object p0

    invoke-virtual {v1, p0}, Landroid/app/Activity;->startActivity(Landroid/content/Intent;)V
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_0

    :catch_0
    :cond_0
    return-void

    :cond_1
    :try_start_1
    iget-object v0, p0, Lcom/zhenyaclient/client/t;->b:Landroid/content/Context;

    invoke-virtual {v0, p0}, Landroid/content/Context;->unregisterReceiver(Landroid/content/BroadcastReceiver;)V
    :try_end_1
    .catch Ljava/lang/Exception; {:try_start_1 .. :try_end_1} :catch_1

    :catch_1
    if-nez p1, :cond_2

    iget-object p0, p0, Lcom/zhenyaclient/client/t;->c:Ljava/io/File;

    invoke-virtual {p0}, Ljava/io/File;->delete()Z

    return-void

    :cond_2
    const/4 v0, 0x3

    if-ne p1, v0, :cond_3

    const-string p1, "installation cancelled"

    const-string p2, "\u0443\u0441\u0442\u0430\u043d\u043e\u0432\u043a\u0430 \u043e\u0442\u043c\u0435\u043d\u0435\u043d\u0430"

    invoke-static {p1, p2}, Lcom/zhenyaclient/client/ZhenyaFunctions;->g(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    goto :goto_0

    :cond_3
    const-string p1, "android.content.pm.extra.STATUS_MESSAGE"

    invoke-virtual {p2, p1}, Landroid/content/Intent;->getStringExtra(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    invoke-static {p1}, Ljava/lang/String;->valueOf(Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    :goto_0
    sget-object p2, Lcom/zhenyaclient/client/u;->a:Landroid/os/Handler;

    new-instance v0, Lcom/zhenyaclient/client/s;

    iget-object v2, p0, Lcom/zhenyaclient/client/t;->d:Ljava/lang/Runnable;

    check-cast v2, Lcom/zhenyaclient/client/Z0;

    iget-object p0, p0, Lcom/zhenyaclient/client/t;->e:Ljava/lang/Runnable;

    check-cast p0, Lcom/zhenyaclient/client/Z0;

    invoke-direct {v0, v1, p1, v2, p0}, Lcom/zhenyaclient/client/s;-><init>(Landroid/app/Activity;Ljava/lang/String;Lcom/zhenyaclient/client/Z0;Lcom/zhenyaclient/client/Z0;)V

    invoke-virtual {p2, v0}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    return-void
.end method
