/*
 * ZhenyaClient 1.1.5 — читаемая копия декомпилированного кода.
 * Было: com.zhenyaclient.client.C0088k
 * Стало: com.zhenyaclient.client.IntSumReducer
 * Назначение: Свёртка двух Integer в сумму
 * Поведение не менялось, изменены только имена и оформление.
 */
package com.zhenyaclient.client;

import java.util.function.BiFunction;

public final class IntSumReducer implements BiFunction {
    @Override
    public final Object apply(Object obj, Object obj2) {
        return Integer.valueOf(Integer.sum(((Integer) obj).intValue(), ((Integer) obj2).intValue()));
    }
}
