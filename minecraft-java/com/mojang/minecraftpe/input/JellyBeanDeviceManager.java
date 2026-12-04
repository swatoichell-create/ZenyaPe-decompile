package com.mojang.minecraftpe.input;

import android.annotation.TargetApi;
import android.content.Context;
import android.hardware.input.InputManager;

/* JADX INFO: loaded from: C:\Users\Swc\Documents\ZenyaPe\work\base\classes.dex */
@TargetApi(16)
public class JellyBeanDeviceManager extends InputDeviceManager implements InputManager.InputDeviceListener {
    private final InputManager inputManager;

    native void onInputDeviceAddedNative(int i);

    native void onInputDeviceChangedNative(int i);

    native void onInputDeviceRemovedNative(int i);

    native void setCreteControllerNative(int i, boolean z);

    native void setDoubleTriggersSupportedNative(boolean z);

    JellyBeanDeviceManager(Context ctx) {
        this.inputManager = (InputManager) ctx.getSystemService("input");
    }

    @Override // com.mojang.minecraftpe.input.InputDeviceManager
    public void register() {
        int[] ids = this.inputManager.getInputDeviceIds();
        this.inputManager.registerInputDeviceListener(this, null);
        setDoubleTriggersSupportedNative(InputCharacteristics.allControllersHaveDoubleTriggers());
        for (int i = 0; i < ids.length; i++) {
            setCreteControllerNative(ids[i], InputCharacteristics.isCreteController(ids[i]));
        }
    }

    @Override // com.mojang.minecraftpe.input.InputDeviceManager
    public void unregister() {
        this.inputManager.unregisterInputDeviceListener(this);
    }

    @Override // android.hardware.input.InputManager.InputDeviceListener
    public void onInputDeviceAdded(int deviceId) {
        onInputDeviceAddedNative(deviceId);
        setDoubleTriggersSupportedNative(InputCharacteristics.allControllersHaveDoubleTriggers());
        setCreteControllerNative(deviceId, InputCharacteristics.isCreteController(deviceId));
    }

    @Override // android.hardware.input.InputManager.InputDeviceListener
    public void onInputDeviceChanged(int deviceId) {
        onInputDeviceChangedNative(deviceId);
        setDoubleTriggersSupportedNative(InputCharacteristics.allControllersHaveDoubleTriggers());
        setCreteControllerNative(deviceId, InputCharacteristics.isCreteController(deviceId));
    }

    @Override // android.hardware.input.InputManager.InputDeviceListener
    public void onInputDeviceRemoved(int deviceId) {
        onInputDeviceRemovedNative(deviceId);
        setDoubleTriggersSupportedNative(InputCharacteristics.allControllersHaveDoubleTriggers());
        setCreteControllerNative(deviceId, InputCharacteristics.isCreteController(deviceId));
    }
}
