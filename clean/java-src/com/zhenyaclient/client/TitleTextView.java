/*
 * ZhenyaClient 1.1.5 — читаемая копия декомпилированного кода.
 * Было: com.zhenyaclient.client.C0066b
 * Стало: com.zhenyaclient.client.TitleTextView
 * Назначение: TextView с кастомным шрифтом для заголовка меню
 * Поведение не менялось, изменены только имена и оформление.
 */
package com.zhenyaclient.client;

import android.content.Context;
import android.graphics.Canvas;
import android.graphics.LinearGradient;
import android.graphics.Shader;
import android.graphics.Typeface;
import android.widget.TextView;

public final class TitleTextView extends TextView {

    public float f419a;

    public float f420b;

    public TitleTextView(Context context, String str, float f) {
        super(context);
        this.f419a = Float.NaN;
        setText(str);
        setTextSize(f);
        setTypeface(Typeface.create(Typeface.create("sans-serif", 0), 800, false));
        setTextColor(-1);
        setSingleLine(true);
        setIncludeFontPadding(false);
        float f2 = getResources().getDisplayMetrics().density;
        setShadowLayer(f2, 0.0f, 0.5f * f2, -586610930);
    }

    @Override
    public final void onDraw(Canvas canvas) {
        float lineLeft = getLayout() == null ? 0.0f : getLayout().getLineLeft(0);
        float fMax = Math.max(1.0f, getPaint().measureText(getText().toString()));
        if (lineLeft != this.f419a || fMax != this.f420b) {
            this.f419a = lineLeft;
            this.f420b = fMax;
            getPaint().setShader(new LinearGradient(lineLeft, 0.0f, lineLeft + fMax, getTextSize() * 0.18f, new int[]{-329473, -3886337, -7375617}, new float[]{0.1f, 0.55f, 1.0f}, Shader.TileMode.CLAMP));
        }
        super.onDraw(canvas);
    }
}
