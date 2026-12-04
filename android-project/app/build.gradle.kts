plugins {
    id("com.android.application")
}

android {
    namespace = "com.zhenyaclient.pe115"
    compileSdk = 35

    defaultConfig {
        applicationId = "com.zhenyaclient.pe115"
        minSdk = 29
        targetSdk = 35
        versionCode = 1073
        versionName = "1.73"

        ndk {
            abiFilters += listOf("arm64-v8a", "armeabi-v7a")
        }
    }

    compileOptions {
        sourceCompatibility = JavaVersion.VERSION_17
        targetCompatibility = JavaVersion.VERSION_17
    }

    buildTypes {
        release {
            isMinifyEnabled = false
            proguardFiles(getDefaultProguardFile("proguard-android-optimize.txt"), "proguard-rules.pro")
        }
    }

    packaging {
        jniLibs {
            useLegacyPackaging = true
        }
    }
}
