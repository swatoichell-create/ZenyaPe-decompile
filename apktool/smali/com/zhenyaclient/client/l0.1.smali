.class public final synthetic Lcom/zhenyaclient/client/l0;
.super Ljava/lang/Object;
.source "SourceFile"

# interfaces
.implements Landroid/view/View$OnClickListener;


# instance fields
.field public final synthetic a:Lcom/zhenyaclient/client/ZhenyaFunctions;

.field public final synthetic b:[Landroid/widget/ScrollView;

.field public final synthetic c:I

.field public final synthetic d:Landroid/widget/FrameLayout;

.field public final synthetic e:[Landroid/widget/TextView;

.field public final synthetic f:Landroid/app/Dialog;

.field public final synthetic g:[Landroid/widget/LinearLayout;


# direct methods
.method public synthetic constructor <init>(Lcom/zhenyaclient/client/ZhenyaFunctions;[Landroid/widget/ScrollView;ILandroid/widget/FrameLayout;[Landroid/widget/TextView;Landroid/app/Dialog;[Landroid/widget/LinearLayout;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcom/zhenyaclient/client/l0;->a:Lcom/zhenyaclient/client/ZhenyaFunctions;

    iput-object p2, p0, Lcom/zhenyaclient/client/l0;->b:[Landroid/widget/ScrollView;

    iput p3, p0, Lcom/zhenyaclient/client/l0;->c:I

    iput-object p4, p0, Lcom/zhenyaclient/client/l0;->d:Landroid/widget/FrameLayout;

    iput-object p5, p0, Lcom/zhenyaclient/client/l0;->e:[Landroid/widget/TextView;

    iput-object p6, p0, Lcom/zhenyaclient/client/l0;->f:Landroid/app/Dialog;

    iput-object p7, p0, Lcom/zhenyaclient/client/l0;->g:[Landroid/widget/LinearLayout;

    return-void
.end method


# virtual methods
.method public final onClick(Landroid/view/View;)V
    .locals 10

    sget-object p1, Lcom/zhenyaclient/client/ZhenyaFunctions;->B0:Ljava/util/WeakHashMap;

    iget-object p1, p0, Lcom/zhenyaclient/client/l0;->a:Lcom/zhenyaclient/client/ZhenyaFunctions;

    invoke-virtual {p1}, Ljava/lang/Object;->getClass()Ljava/lang/Class;

    iget-object v0, p0, Lcom/zhenyaclient/client/l0;->b:[Landroid/widget/ScrollView;

    iget v1, p0, Lcom/zhenyaclient/client/l0;->c:I

    aget-object v2, v0, v1

    invoke-virtual {v2}, Landroid/view/View;->getParent()Landroid/view/ViewParent;

    move-result-object v2

    iget-object v3, p0, Lcom/zhenyaclient/client/l0;->d:Landroid/widget/FrameLayout;

    if-ne v2, v3, :cond_0

    goto/16 :goto_3

    :cond_0
    iput v1, p1, Lcom/zhenyaclient/client/ZhenyaFunctions;->A0:I

    invoke-virtual {v3}, Landroid/view/ViewGroup;->removeAllViews()V

    aget-object v2, v0, v1

    new-instance v4, Landroid/widget/FrameLayout$LayoutParams;

    const/4 v5, -0x1

    invoke-direct {v4, v5, v5}, Landroid/widget/FrameLayout$LayoutParams;-><init>(II)V

    invoke-virtual {v3, v2, v4}, Landroid/view/ViewGroup;->addView(Landroid/view/View;Landroid/view/ViewGroup$LayoutParams;)V

    aget-object v2, v0, v1

    const/4 v3, 0x0

    invoke-virtual {v2, v3, v3}, Landroid/widget/ScrollView;->scrollTo(II)V

    move v2, v3

    :goto_0
    iget-object v4, p0, Lcom/zhenyaclient/client/l0;->e:[Landroid/widget/TextView;

    array-length v6, v4

    if-ge v2, v6, :cond_3

    aget-object v6, v4, v2

    const/16 v7, 0xa

    if-ne v2, v1, :cond_1

    const v8, -0x84a32a

    const v9, -0xb5cd70

    invoke-virtual {p1, v8, v9, v3, v7}, Lcom/zhenyaclient/client/ZhenyaFunctions;->I(IIII)Landroid/graphics/drawable/GradientDrawable;

    move-result-object v7

    goto :goto_1

    :cond_1
    const v8, -0xe4e7db

    const v9, -0xd5d9c8

    invoke-virtual {p1, v8, v9, v7}, Lcom/zhenyaclient/client/ZhenyaFunctions;->k(III)Landroid/graphics/drawable/GradientDrawable;

    move-result-object v7

    :goto_1
    invoke-virtual {v6, v7}, Landroid/view/View;->setBackground(Landroid/graphics/drawable/Drawable;)V

    aget-object v4, v4, v2

    if-ne v2, v1, :cond_2

    move v6, v5

    goto :goto_2

    :cond_2
    const v6, -0x434833

    :goto_2
    invoke-virtual {v4, v6}, Landroid/widget/TextView;->setTextColor(I)V

    add-int/lit8 v2, v2, 0x1

    goto :goto_0

    :cond_3
    aget-object v2, v0, v1

    const v3, 0x3f0ccccd

    invoke-virtual {v2, v3}, Landroid/view/View;->setAlpha(F)V

    aget-object v0, v0, v1

    invoke-virtual {v0}, Landroid/view/View;->animate()Landroid/view/ViewPropertyAnimator;

    move-result-object v0

    const/high16 v2, 0x3f800000    # 1.0f

    invoke-virtual {v0, v2}, Landroid/view/ViewPropertyAnimator;->alpha(F)Landroid/view/ViewPropertyAnimator;

    move-result-object v0

    const-wide/16 v2, 0x78

    invoke-virtual {v0, v2, v3}, Landroid/view/ViewPropertyAnimator;->setDuration(J)Landroid/view/ViewPropertyAnimator;

    move-result-object v0

    invoke-virtual {v0}, Landroid/view/ViewPropertyAnimator;->start()V

    const/4 v0, 0x6

    if-ne v1, v0, :cond_4

    iget-object v1, p0, Lcom/zhenyaclient/client/l0;->g:[Landroid/widget/LinearLayout;

    aget-object v0, v1, v0

    iget-object p0, p0, Lcom/zhenyaclient/client/l0;->f:Landroid/app/Dialog;

    invoke-virtual {p1, p0, v0}, Lcom/zhenyaclient/client/ZhenyaFunctions;->q(Landroid/app/Dialog;Landroid/widget/LinearLayout;)V

    :cond_4
    :goto_3
    return-void
.end method
