/*
 * ZhenyaClient 1.1.5 — читаемая копия декомпилированного кода.
 * Было: com.zhenyaclient.client.C0082h
 * Стало: com.zhenyaclient.client.PendingUpload
 * Назначение: Буфер отложенной отправки (байты + смещение)
 * Поведение не менялось, изменены только имена и оформление.
 */
package com.zhenyaclient.client;

public final class PendingUpload {

    public final int f494a;

    public final byte[] f495b;

    public PendingUpload(byte[] bArr, int i) {
        this.f494a = i;
        this.f495b = bArr;
    }
}
