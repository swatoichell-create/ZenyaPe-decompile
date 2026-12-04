.class public final synthetic La/h;
.super Ljava/lang/Object;
.source "SourceFile"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic a:Lcom/zhenyaclient/host/ZhenyaEntryActivity;

.field public final synthetic b:Ljava/lang/String;


# direct methods
.method public synthetic constructor <init>(Lcom/zhenyaclient/host/ZhenyaEntryActivity;Ljava/lang/String;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, La/h;->a:Lcom/zhenyaclient/host/ZhenyaEntryActivity;

    iput-object p2, p0, La/h;->b:Ljava/lang/String;

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 1

    iget-object v0, p0, La/h;->a:Lcom/zhenyaclient/host/ZhenyaEntryActivity;

    iget-object v0, v0, Lcom/zhenyaclient/host/ZhenyaEntryActivity;->a:Landroid/widget/TextView;

    if-eqz v0, :cond_0

    iget-object p0, p0, La/h;->b:Ljava/lang/String;

    invoke-virtual {v0, p0}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    :cond_0
    return-void
.end method
