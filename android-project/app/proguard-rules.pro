# Keep native entry points and client classes.
-keep class com.zhenyaclient.** { *; }
-keep class org.lsposed.hiddenapibypass.** { *; }
-keepclasseswithmembernames class * {
    native <methods>;
}
