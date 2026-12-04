.class public final synthetic Lcom/zhenyaclient/client/e0;
.super Ljava/lang/Object;
.source "SourceFile"

# interfaces
.implements Landroid/view/ViewTreeObserver$OnWindowFocusChangeListener;


# instance fields
.field public final synthetic a:Lcom/zhenyaclient/client/ZhenyaFunctions;

.field public final synthetic b:Landroid/app/Activity;


# direct methods
.method public synthetic constructor <init>(Lcom/zhenyaclient/client/ZhenyaFunctions;Landroid/app/Activity;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcom/zhenyaclient/client/e0;->a:Lcom/zhenyaclient/client/ZhenyaFunctions;

    iput-object p2, p0, Lcom/zhenyaclient/client/e0;->b:Landroid/app/Activity;

    return-void
.end method


# virtual methods
.method public final onWindowFocusChanged(Z)V
    .locals 2

    iget-object v0, p0, Lcom/zhenyaclient/client/e0;->a:Lcom/zhenyaclient/client/ZhenyaFunctions;

    if-eqz p1, :cond_0

    iget-boolean v1, v0, Lcom/zhenyaclient/client/ZhenyaFunctions;->D:Z

    if-nez v1, :cond_1

    iget-object p0, p0, Lcom/zhenyaclient/client/e0;->b:Landroid/app/Activity;

    invoke-virtual {p0}, Landroid/app/Activity;->isFinishing()Z

    move-result p0

    if-nez p0, :cond_1

    :try_start_0
    invoke-virtual {v0}, Lcom/zhenyaclient/client/ZhenyaFunctions;->V()V

    invoke-virtual {v0}, Lcom/zhenyaclient/client/ZhenyaFunctions;->W()V

    invoke-virtual {v0}, Lcom/zhenyaclient/client/ZhenyaFunctions;->i()V

    invoke-virtual {v0}, Lcom/zhenyaclient/client/ZhenyaFunctions;->S()V
    :try_end_0
    .catch Ljava/lang/RuntimeException; {:try_start_0 .. :try_end_0} :catch_0

    goto :goto_0

    :cond_0
    sget-object p0, Lcom/zhenyaclient/client/ZhenyaFunctions;->B0:Ljava/util/WeakHashMap;

    :cond_1
    if-nez p1, :cond_2

    invoke-virtual {v0}, Lcom/zhenyaclient/client/ZhenyaFunctions;->X()V

    :catch_0
    :cond_2
    :goto_0
    const/high16 p0, -0x40800000    # -1.0f

    invoke-virtual {v0, p0}, Lcom/zhenyaclient/client/ZhenyaFunctions;->n0(F)V

    return-void
.end method
