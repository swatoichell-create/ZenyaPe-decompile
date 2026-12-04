/*
 * ZhenyaClient 1.1.5 — читаемая копия декомпилированного кода.
 * Было: com.zhenyaclient.client.C0063a
 * Стало: com.zhenyaclient.client.NicknameValidator
 * Назначение: Проверка ника по регулярке
 * Поведение не менялось, изменены только имена и оформление.
 */
package com.zhenyaclient.client;

import java.io.ByteArrayOutputStream;
import java.nio.charset.StandardCharsets;
import java.util.Locale;

public final class NicknameValidator {

    public final boolean f410a;

    public final int f411b;

    public final byte[] f412c;

    public NicknameValidator(boolean z, int i, byte[] bArr) {
        this.f410a = z;
        this.f411b = i;
        this.f412c = bArr;
    }

    public static NicknameValidator m145a(Object obj, Object obj2, Object obj3, Object[] objArr, int i) {
        Boolean bool = Boolean.TRUE;
        if (bool.equals(obj2)) {
            return new NicknameValidator(true, 0, null);
        }
        if (bool.equals(obj) && (obj3 instanceof Number)) {
            double dDoubleValue = ((Number) obj3).doubleValue();
            if (dDoubleValue >= 1.0d && dDoubleValue <= 2.147483647E9d && dDoubleValue == Math.floor(dDoubleValue)) {
                int i2 = (int) dDoubleValue;
                if (objArr == null) {
                    if (i2 == i) {
                        return new NicknameValidator(false, i2, null);
                    }
                    return null;
                }
                if (objArr.length > 20000) {
                    return null;
                }
                ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream();
                for (Object obj4 : objArr) {
                    if (!(obj4 instanceof String)) {
                        return null;
                    }
                    String lowerCase = ((String) obj4).toLowerCase(Locale.ROOT);
                    if (!lowerCase.matches("[a-z0-9_ ]{3,32}")) {
                        return null;
                    }
                    byte[] bytes = lowerCase.getBytes(StandardCharsets.US_ASCII);
                    if (byteArrayOutputStream.size() + bytes.length + 1 < 32767) {
                        if (byteArrayOutputStream.size() > 0) {
                            byteArrayOutputStream.write(10);
                        }
                        byteArrayOutputStream.write(bytes, 0, bytes.length);
                    }
                }
                return new NicknameValidator(false, i2, byteArrayOutputStream.toByteArray());
            }
        }
        return null;
    }
}
