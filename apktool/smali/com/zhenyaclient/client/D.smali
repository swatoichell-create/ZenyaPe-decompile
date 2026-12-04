.class public final synthetic Lcom/zhenyaclient/client/D;
.super Ljava/lang/Object;
.source "SourceFile"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic a:Lcom/zhenyaclient/client/ZhenyaFunctions;

.field public final synthetic b:I

.field public final synthetic c:Z


# direct methods
.method public synthetic constructor <init>(Lcom/zhenyaclient/client/ZhenyaFunctions;IZ)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcom/zhenyaclient/client/D;->a:Lcom/zhenyaclient/client/ZhenyaFunctions;

    iput p2, p0, Lcom/zhenyaclient/client/D;->b:I

    iput-boolean p3, p0, Lcom/zhenyaclient/client/D;->c:Z

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 14

    iget-object v0, p0, Lcom/zhenyaclient/client/D;->a:Lcom/zhenyaclient/client/ZhenyaFunctions;

    iget-boolean v1, v0, Lcom/zhenyaclient/client/ZhenyaFunctions;->D:Z

    if-nez v1, :cond_4

    iget-object v1, v0, Lcom/zhenyaclient/client/ZhenyaFunctions;->a:Landroid/app/Activity;

    invoke-virtual {v1}, Landroid/app/Activity;->isFinishing()Z

    move-result v2

    if-eqz v2, :cond_0

    goto :goto_3

    :cond_0
    iget v2, p0, Lcom/zhenyaclient/client/D;->b:I

    const/4 v3, 0x1

    if-nez v2, :cond_1

    const-string p0, "The last game session crashed. A report was sent to the developer."

    const-string v0, "\u041f\u0440\u043e\u0448\u043b\u0430\u044f \u0438\u0433\u0440\u0430 \u0437\u0430\u0432\u0435\u0440\u0448\u0438\u043b\u0430\u0441\u044c \u0432\u044b\u043b\u0435\u0442\u043e\u043c. \u041e\u0442\u0447\u0451\u0442 \u043e\u0442\u043f\u0440\u0430\u0432\u043b\u0435\u043d \u0440\u0430\u0437\u0440\u0430\u0431\u043e\u0442\u0447\u0438\u043a\u0443."

    :goto_0
    invoke-static {p0, v0}, Lcom/zhenyaclient/client/ZhenyaFunctions;->g(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    invoke-static {v1, p0, v3}, Landroid/widget/Toast;->makeText(Landroid/content/Context;Ljava/lang/CharSequence;I)Landroid/widget/Toast;

    move-result-object p0

    invoke-virtual {p0}, Landroid/widget/Toast;->show()V

    goto :goto_3

    :cond_1
    if-ne v2, v3, :cond_2

    const-string p0, "The last game session crashed. The report will be sent when the connection works."

    const-string v0, "\u041f\u0440\u043e\u0448\u043b\u0430\u044f \u0438\u0433\u0440\u0430 \u0437\u0430\u0432\u0435\u0440\u0448\u0438\u043b\u0430\u0441\u044c \u0432\u044b\u043b\u0435\u0442\u043e\u043c. \u041e\u0442\u0447\u0451\u0442 \u043e\u0442\u043f\u0440\u0430\u0432\u0438\u0442\u0441\u044f, \u043a\u043e\u0433\u0434\u0430 \u0437\u0430\u0440\u0430\u0431\u043e\u0442\u0430\u0435\u0442 \u0438\u043d\u0442\u0435\u0440\u043d\u0435\u0442."

    goto :goto_0

    :cond_2
    const-string v1, "Crash diagnostics"

    const-string v2, "\u0414\u0438\u0430\u0433\u043d\u043e\u0441\u0442\u0438\u043a\u0430 \u0432\u044b\u043b\u0435\u0442\u0430"

    invoke-static {v1, v2}, Lcom/zhenyaclient/client/ZhenyaFunctions;->g(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v4

    iget-boolean p0, p0, Lcom/zhenyaclient/client/D;->c:Z

    if-eqz p0, :cond_3

    const-string p0, "The last game session stopped responding. Save a log for the developer? It goes to Downloads."

    const-string v1, "\u041f\u0440\u043e\u0448\u043b\u0430\u044f \u0438\u0433\u0440\u0430 \u0437\u0430\u0432\u0438\u0441\u043b\u0430. \u0421\u043e\u0445\u0440\u0430\u043d\u0438\u0442\u044c \u043b\u043e\u0433 \u0434\u043b\u044f \u0440\u0430\u0437\u0440\u0430\u0431\u043e\u0442\u0447\u0438\u043a\u0430? \u041e\u043d \u043f\u043e\u044f\u0432\u0438\u0442\u0441\u044f \u0432 \u0417\u0430\u0433\u0440\u0443\u0437\u043a\u0430\u0445."

    :goto_1
    invoke-static {p0, v1}, Lcom/zhenyaclient/client/ZhenyaFunctions;->g(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    move-object v5, p0

    goto :goto_2

    :cond_3
    const-string p0, "The last game session crashed. Save a log for the developer? It goes to Downloads."

    const-string v1, "\u041f\u0440\u043e\u0448\u043b\u0430\u044f \u0438\u0433\u0440\u0430 \u0437\u0430\u0432\u0435\u0440\u0448\u0438\u043b\u0430\u0441\u044c \u0432\u044b\u043b\u0435\u0442\u043e\u043c. \u0421\u043e\u0445\u0440\u0430\u043d\u0438\u0442\u044c \u043b\u043e\u0433 \u0434\u043b\u044f \u0440\u0430\u0437\u0440\u0430\u0431\u043e\u0442\u0447\u0438\u043a\u0430? \u041e\u043d \u043f\u043e\u044f\u0432\u0438\u0442\u0441\u044f \u0432 \u0417\u0430\u0433\u0440\u0443\u0437\u043a\u0430\u0445."

    goto :goto_1

    :goto_2
    const-string p0, "Save log"

    const-string v1, "\u0421\u043e\u0445\u0440\u0430\u043d\u0438\u0442\u044c \u043b\u043e\u0433"

    invoke-static {p0, v1}, Lcom/zhenyaclient/client/ZhenyaFunctions;->g(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v7

    new-instance v8, Lcom/zhenyaclient/client/A;

    const/4 p0, 0x5

    invoke-direct {v8, v0, p0}, Lcom/zhenyaclient/client/A;-><init>(Lcom/zhenyaclient/client/ZhenyaFunctions;I)V

    const-string p0, "Not now"

    const-string v1, "\u041d\u0435 \u0441\u0435\u0439\u0447\u0430\u0441"

    invoke-static {p0, v1}, Lcom/zhenyaclient/client/ZhenyaFunctions;->g(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v11

    const/4 v9, 0x0

    const/4 v10, 0x0

    iget-object v3, v0, Lcom/zhenyaclient/client/ZhenyaFunctions;->a:Landroid/app/Activity;

    const/4 v6, 0x1

    const/4 v12, 0x0

    const/4 v13, 0x0

    invoke-static/range {v3 .. v13}, Lcom/zhenyaclient/client/ZhenyaFunctions;->g0(Landroid/app/Activity;Ljava/lang/String;Ljava/lang/String;ZLjava/lang/String;Ljava/lang/Runnable;Ljava/lang/String;Lcom/zhenyaclient/client/Z0;Ljava/lang/String;Ljava/lang/Runnable;[Landroid/widget/TextView;)Landroid/app/Dialog;

    :cond_4
    :goto_3
    return-void
.end method
