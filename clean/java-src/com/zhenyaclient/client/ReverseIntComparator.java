/*
 * ZhenyaClient 1.1.5 — читаемая копия декомпилированного кода.
 * Было: com.zhenyaclient.client.C0075e
 * Стало: com.zhenyaclient.client.ReverseIntComparator
 * Назначение: Компаратор по убыванию (Integer)
 * Поведение не менялось, изменены только имена и оформление.
 */
package com.zhenyaclient.client;

import java.io.File;
import java.util.Comparator;

public final class ReverseIntComparator implements Comparator {
    @Override
    public final int compare(Object obj, Object obj2) {
        return ((File) obj).getName().compareTo(((File) obj2).getName());
    }
}
