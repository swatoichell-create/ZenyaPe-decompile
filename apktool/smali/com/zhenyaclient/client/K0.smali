.class public final Lcom/zhenyaclient/client/K0;
.super Landroid/animation/AnimatorListenerAdapter;
.source "SourceFile"


# instance fields
.field public final synthetic a:F

.field public final synthetic b:Lcom/zhenyaclient/client/L0;


# direct methods
.method public constructor <init>(Lcom/zhenyaclient/client/L0;F)V
    .locals 0

    iput-object p1, p0, Lcom/zhenyaclient/client/K0;->b:Lcom/zhenyaclient/client/L0;

    iput p2, p0, Lcom/zhenyaclient/client/K0;->a:F

    invoke-direct {p0}, Landroid/animation/AnimatorListenerAdapter;-><init>()V

    return-void
.end method


# virtual methods
.method public final onAnimationEnd(Landroid/animation/Animator;)V
    .locals 2

    iget p1, p0, Lcom/zhenyaclient/client/K0;->a:F

    const/high16 v0, 0x3f000000    # 0.5f

    cmpl-float p1, p1, v0

    if-ltz p1, :cond_0

    const-string p1, "en"

    goto :goto_0

    :cond_0
    const-string p1, "ru"

    :goto_0
    sget-object v0, Lcom/zhenyaclient/client/ZhenyaFunctions;->C0:Ljava/lang/String;

    invoke-virtual {p1, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_1

    iget-object v0, p0, Lcom/zhenyaclient/client/K0;->b:Lcom/zhenyaclient/client/L0;

    iget-object v0, v0, Lcom/zhenyaclient/client/L0;->e:Ljava/lang/Runnable;

    if-eqz v0, :cond_1

    sput-object p1, Lcom/zhenyaclient/client/ZhenyaFunctions;->C0:Ljava/lang/String;

    iget-object v0, p0, Lcom/zhenyaclient/client/K0;->b:Lcom/zhenyaclient/client/L0;

    iget-object v0, v0, Lcom/zhenyaclient/client/L0;->f:Lcom/zhenyaclient/client/ZhenyaFunctions;

    iget-object v0, v0, Lcom/zhenyaclient/client/ZhenyaFunctions;->d:Landroid/content/SharedPreferences;

    invoke-interface {v0}, Landroid/content/SharedPreferences;->edit()Landroid/content/SharedPreferences$Editor;

    move-result-object v0

    const-string v1, "lang"

    invoke-interface {v0, v1, p1}, Landroid/content/SharedPreferences$Editor;->putString(Ljava/lang/String;Ljava/lang/String;)Landroid/content/SharedPreferences$Editor;

    move-result-object p1

    invoke-interface {p1}, Landroid/content/SharedPreferences$Editor;->apply()V

    iget-object p1, p0, Lcom/zhenyaclient/client/K0;->b:Lcom/zhenyaclient/client/L0;

    iget-object p1, p1, Lcom/zhenyaclient/client/L0;->f:Lcom/zhenyaclient/client/ZhenyaFunctions;

    iget-object p1, p1, Lcom/zhenyaclient/client/ZhenyaFunctions;->j:Landroid/widget/Button;

    const-string v0, "Functions"

    const-string v1, "\u041d\u0430\u0441\u0442\u0440\u043e\u0439\u043a\u0438"

    invoke-static {v0, v1}, Lcom/zhenyaclient/client/ZhenyaFunctions;->g(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p1, v0}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    iget-object p0, p0, Lcom/zhenyaclient/client/K0;->b:Lcom/zhenyaclient/client/L0;

    iget-object p0, p0, Lcom/zhenyaclient/client/L0;->e:Ljava/lang/Runnable;

    invoke-interface {p0}, Ljava/lang/Runnable;->run()V

    :cond_1
    return-void
.end method
