.class public final Lcom/zhenyaclient/client/F0;
.super Ljava/lang/Object;
.source "SourceFile"

# interfaces
.implements Landroid/hardware/input/InputManager$InputDeviceListener;


# instance fields
.field public final synthetic a:Lcom/zhenyaclient/client/ZhenyaFunctions;


# direct methods
.method public constructor <init>(Lcom/zhenyaclient/client/ZhenyaFunctions;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcom/zhenyaclient/client/F0;->a:Lcom/zhenyaclient/client/ZhenyaFunctions;

    return-void
.end method


# virtual methods
.method public final onInputDeviceAdded(I)V
    .locals 0

    sget-object p1, Lcom/zhenyaclient/client/ZhenyaFunctions;->B0:Ljava/util/WeakHashMap;

    iget-object p0, p0, Lcom/zhenyaclient/client/F0;->a:Lcom/zhenyaclient/client/ZhenyaFunctions;

    invoke-virtual {p0}, Lcom/zhenyaclient/client/ZhenyaFunctions;->V()V

    invoke-virtual {p0}, Lcom/zhenyaclient/client/ZhenyaFunctions;->i()V

    invoke-virtual {p0}, Lcom/zhenyaclient/client/ZhenyaFunctions;->S()V

    return-void
.end method

.method public final onInputDeviceChanged(I)V
    .locals 0

    sget-object p1, Lcom/zhenyaclient/client/ZhenyaFunctions;->B0:Ljava/util/WeakHashMap;

    iget-object p0, p0, Lcom/zhenyaclient/client/F0;->a:Lcom/zhenyaclient/client/ZhenyaFunctions;

    invoke-virtual {p0}, Lcom/zhenyaclient/client/ZhenyaFunctions;->V()V

    invoke-virtual {p0}, Lcom/zhenyaclient/client/ZhenyaFunctions;->S()V

    return-void
.end method

.method public final onInputDeviceRemoved(I)V
    .locals 0

    sget-object p1, Lcom/zhenyaclient/client/ZhenyaFunctions;->B0:Ljava/util/WeakHashMap;

    iget-object p0, p0, Lcom/zhenyaclient/client/F0;->a:Lcom/zhenyaclient/client/ZhenyaFunctions;

    invoke-virtual {p0}, Lcom/zhenyaclient/client/ZhenyaFunctions;->V()V

    invoke-virtual {p0}, Lcom/zhenyaclient/client/ZhenyaFunctions;->S()V

    return-void
.end method
