/*
 * ZhenyaClient 1.1.5 — читаемая копия декомпилированного кода.
 * Было: com.zhenyaclient.client.C0087j0
 * Стало: com.zhenyaclient.client.FontChoices
 * Назначение: Список доступных шрифтов (локаль/система)
 * Поведение не менялось, изменены только имена и оформление.
 */
package com.zhenyaclient.client;

import java.util.WeakHashMap;
import java.util.function.Supplier;

public final class FontChoices implements Supplier {

    public final int f511a;

    public final ZhenyaFunctions f512b;

    public FontChoices(ZhenyaFunctions zhenyaFunctions, int i) {
        this.f511a = i;
        this.f512b = zhenyaFunctions;
    }

    @Override
    public final Object get() {
        switch (this.f511a) {
            case 0:
                ZhenyaFunctions zhenyaFunctions = this.f512b;
                WeakHashMap weakHashMap = ZhenyaFunctions.f312B0;
                int iM114h0 = zhenyaFunctions.m114h0();
                if ("ru".equals(ZhenyaFunctions.f313C0)) {
                    String[] strArr = ZhenyaFunctions.f318H0;
                    if (iM114h0 < strArr.length) {
                        return strArr[iM114h0];
                    }
                }
                return ZhenyaSky.f400b[iM114h0];
            case 1:
                WeakHashMap weakHashMap2 = ZhenyaFunctions.f312B0;
                return Integer.toString(this.f512b.m124n());
            case 2:
                WeakHashMap weakHashMap3 = ZhenyaFunctions.f312B0;
                int iM133v = this.f512b.m133v();
                if (iM133v == 0) {
                    return ZhenyaFunctions.m86g("System", "Системный");
                }
                return iM133v == 1 ? ZhenyaFunctions.m86g("Bold", "Жирный") : ZhenyaFunctions.f317G0[iM133v];
            case 3:
                return ScreenRecorder.f241d0[this.f512b.f368l.m61q()];
            case 4:
                int iM63s = this.f512b.f368l.m63s();
                return iM63s == 3 ? ZhenyaFunctions.m86g("Native", "Экран") : ScreenRecorder.f236Y[iM63s];
            case 5:
                return ScreenRecorder.f237Z[this.f512b.f368l.m54i()];
            case 6:
                return ScreenRecorder.f239b0[this.f512b.f368l.m48b()];
            default:
                WeakHashMap weakHashMap4 = ZhenyaFunctions.f312B0;
                int iM95G = this.f512b.m95G();
                if (iM95G == 0) {
                    return ZhenyaFunctions.m86g("System", "Системный");
                }
                return iM95G == 1 ? ZhenyaFunctions.m86g("Bold", "Жирный") : ZhenyaFunctions.f317G0[iM95G];
        }
    }
}
