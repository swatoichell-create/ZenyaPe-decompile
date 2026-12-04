/*
 * ZhenyaClient 1.1.5 — читаемая копия декомпилированного кода.
 * Было: com.zhenyaclient.client.EnumC0056W0
 * Стало: com.zhenyaclient.client.PermissionState
 * Назначение: Состояние разрешения: выдано/нет/таймаут
 * Поведение не менялось, изменены только имена и оформление.
 */
package com.zhenyaclient.client;

public final class PermissionState {

    public static final PermissionState f298a = new PermissionState("GRANTED", 0);

    public static final PermissionState f299b = new PermissionState("MISSING", 1);

    public static final PermissionState f300c = new PermissionState("DENIED", 2);

    public static final PermissionState f301d = new PermissionState("TIMEOUT", 3);
}
