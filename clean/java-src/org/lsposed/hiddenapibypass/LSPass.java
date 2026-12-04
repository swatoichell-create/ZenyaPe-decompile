/*
 * ZhenyaClient 1.1.5 — читаемая копия декомпилированного кода.
 * Было: org.lsposed.hiddenapibypass.LSPass
 * Стало: org.lsposed.hiddenapibypass.LSPass
 * Назначение: без описания
 * Поведение не менялось, изменены только имена и оформление.
 */
package org.lsposed.hiddenapibypass;

import android.util.Log;
import android.util.Property;
import androidx.annotation.NonNull;
import androidx.annotation.RequiresApi;
import dalvik.system.VMRuntime;
import java.lang.reflect.Constructor;
import java.lang.reflect.Field;
import java.lang.reflect.Method;
import java.lang.reflect.Modifier;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.List;
import java.util.Set;

@RequiresApi(28)
public final class LSPass {
    private static final String TAG = "LSPass";
    private static final Property methods = Property.of(Class.class, Method[].class, "DeclaredMethods");
    private static final Property constructors = Property.of(Class.class, Constructor[].class, "DeclaredConstructors");
    private static final Property fields = Property.of(Class.class, Field[].class, "DeclaredFields");

    public static boolean addHiddenApiExemptions(String... strArr) {
        Set set = Helper.signaturePrefixes;
        set.addAll(Arrays.asList(strArr));
        String[] strArr2 = new String[set.size()];
        set.toArray(strArr2);
        return setHiddenApiExemptions(strArr2);
    }

    public static boolean clearHiddenApiExemptions() {
        Helper.signaturePrefixes.clear();
        return setHiddenApiExemptions(new String[0]);
    }

    @NonNull
    public static Constructor getDeclaredConstructor(Class cls, Class... clsArr) throws NoSuchMethodException {
        for (Constructor constructor : getDeclaredConstructors(cls)) {
            Class<?>[] parameterTypes = constructor.getParameterTypes();
            if (parameterTypes.length == clsArr.length) {
                for (int i = 0; i < clsArr.length; i++) {
                    if (clsArr[i] == parameterTypes[i]) {
                    }
                }
                return constructor;
            }
        }
        throw new NoSuchMethodException("Cannot find matching constructor");
    }

    public static List getDeclaredConstructors(Class cls) {
        return Arrays.asList((Constructor[]) constructors.get(cls));
    }

    public static List getDeclaredFields(Class cls) {
        return Arrays.asList((Field[]) fields.get(cls));
    }

    @NonNull
    public static Method getDeclaredMethod(Class cls, String str, Class... clsArr) throws NoSuchMethodException {
        for (Method method : getDeclaredMethods(cls)) {
            if (method.getName().equals(str)) {
                Class<?>[] parameterTypes = method.getParameterTypes();
                if (parameterTypes.length == clsArr.length) {
                    for (int i = 0; i < clsArr.length; i++) {
                        if (clsArr[i] == parameterTypes[i]) {
                        }
                    }
                    return method;
                }
                continue;
            }
        }
        throw new NoSuchMethodException("Cannot find matching method");
    }

    public static List getDeclaredMethods(Class cls) {
        return Arrays.asList((Method[]) methods.get(cls));
    }

    @NonNull
    public static List getInstanceFields(Class cls) {
        ArrayList arrayList = new ArrayList();
        for (Field field : getDeclaredFields(cls)) {
            if (!Modifier.isStatic(field.getModifiers())) {
                arrayList.add(field);
            }
        }
        return arrayList;
    }

    @NonNull
    public static List getStaticFields(Class cls) {
        ArrayList arrayList = new ArrayList();
        for (Field field : getDeclaredFields(cls)) {
            if (Modifier.isStatic(field.getModifiers())) {
                arrayList.add(field);
            }
        }
        return arrayList;
    }

    public static Object invoke(Class cls, Object obj, String str, Object... objArr) throws NoSuchMethodException {
        for (Method method : getDeclaredMethods(cls)) {
            if (method.getName().equals(str) && Helper.checkArgsForInvokeMethod(method.getParameterTypes(), objArr)) {
                method.setAccessible(true);
                return method.invoke(obj, objArr);
            }
        }
        throw new NoSuchMethodException("Cannot find matching method");
    }

    public static Object newInstance(Class cls, Object... objArr) throws NoSuchMethodException {
        for (Constructor constructor : getDeclaredConstructors(cls)) {
            if (Helper.checkArgsForInvokeMethod(constructor.getParameterTypes(), objArr)) {
                constructor.setAccessible(true);
                return constructor.newInstance(objArr);
            }
        }
        throw new NoSuchMethodException("Cannot find matching constructor");
    }

    public static boolean setHiddenApiExemptions(String... strArr) {
        try {
            invoke(VMRuntime.class, invoke(VMRuntime.class, null, "getRuntime", new Object[0]), "setHiddenApiExemptions", strArr);
            return true;
        } catch (ReflectiveOperationException e) {
            Log.w(TAG, "setHiddenApiExemptions", e);
            return false;
        }
    }
}
