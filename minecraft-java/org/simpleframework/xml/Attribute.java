package org.simpleframework.xml;

import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;

/* JADX INFO: loaded from: C:\Users\Swc\Documents\ZenyaPe\work\base\classes.dex */
@Retention(RetentionPolicy.RUNTIME)
public @interface Attribute {
    String empty() default "";

    String name() default "";

    boolean required() default true;
}
