package com.mojang.minecraftpe.input;

import android.os.Build;
import android.support.v4.view.InputDeviceCompat;
import android.view.InputDevice;
import com.facebook.internal.FacebookRequestErrorClassification;
import java.io.File;

/* JADX INFO: loaded from: C:\Users\Swc\Documents\ZenyaPe\work\base\classes.dex */
public class InputCharacteristics {
    public static boolean allControllersHaveDoubleTriggers() {
        boolean supportsDoubleTriggers = false;
        if (Build.VERSION.SDK_INT >= 19) {
            int[] ids = InputDevice.getDeviceIds();
            for (int i : ids) {
                InputDevice device = InputDevice.getDevice(i);
                if (!device.isVirtual() && device.getControllerNumber() > 0 && (device.getSources() & InputDeviceCompat.SOURCE_GAMEPAD) != 0) {
                    boolean[] supportedTriggerKeys = device.hasKeys(FacebookRequestErrorClassification.EC_INVALID_SESSION, 103, 104, 105);
                    supportsDoubleTriggers = supportedTriggerKeys.length == 4;
                    for (boolean z : supportedTriggerKeys) {
                        if (!z) {
                            supportsDoubleTriggers = false;
                            break;
                        }
                    }
                    if (!supportsDoubleTriggers && supportedTriggerKeys[0] && supportedTriggerKeys[1]) {
                        boolean supportsL2 = (device.getMotionRange(17) == null && device.getMotionRange(23) == null) ? false : true;
                        boolean supportsR2 = (device.getMotionRange(18) == null && device.getMotionRange(22) == null) ? false : true;
                        supportsDoubleTriggers = supportsL2 && supportsR2;
                    }
                    if (supportsDoubleTriggers && device.getName().contains("EI-GP20")) {
                        supportsDoubleTriggers = false;
                    }
                    if (!supportsDoubleTriggers) {
                        return supportsDoubleTriggers;
                    }
                }
            }
            return supportsDoubleTriggers;
        }
        return true;
    }

    public static boolean isCreteController(int deviceId) {
        InputDevice device = InputDevice.getDevice(deviceId);
        if (Build.VERSION.SDK_INT < 19 || device == null || device.isVirtual() || device.getControllerNumber() <= 0 || (device.getSources() & InputDeviceCompat.SOURCE_GAMEPAD) == 0) {
            return false;
        }
        if (!(device.getVendorId() == 1118) || !(device.getProductId() == 736)) {
            return false;
        }
        String[] keyLayoutFilePathsForCrete = {"/system/usr/keylayout/Vendor_045e_Product_02e0.kl", "/data/system/devices/keylayout/Vendor_045e_Product_02e0.kl"};
        for (String filePath : keyLayoutFilePathsForCrete) {
            File f = new File(filePath);
            if (f.exists()) {
                return false;
            }
        }
        return true;
    }
}
