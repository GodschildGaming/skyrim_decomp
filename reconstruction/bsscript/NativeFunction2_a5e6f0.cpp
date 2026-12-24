// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through NativeFunctionBase.h).
// Code origin: explicit instantiation of the dispatcher template, written from the pinned image listing on the community declarations in NativeFunctionBase.h.
// SPDX-License-Identifier: CC0-1.0
// 0xa5e6f0 BSScript::NativeFunction2<TESObjectWEAP, void, TESObjectREFR*, TESAmmo*>::MarshallAndDispatch
// CI hash: 0xa5e6f0 ?MarshallAndDispatch@?$NativeFunction2@VTESObjectWEAP@@XPEAVTESObjectREFR@@PEAVTESAmmo@@@BSScript@@UEBA_NAEAVVariable@2@AEAVIVirtualMachine@2@I0AEBVStackFrame@2@@Z
// 0xa5e510 BSScript::NativeFunction2<TESObjectWEAP, void, TESObjectREFR*, TESAmmo*>::CallNative
// CI hash: 0xa5e510 ?CallNative@?$NativeFunction2@VTESObjectWEAP@@XPEAVTESObjectREFR@@PEAVTESAmmo@@@BSScript@@CA_NAEAVVariable@2@P6AXPEAVIVirtualMachine@2@IPEAVTESObjectWEAP@@PEAVTESObjectREFR@@PEAVTESAmmo@@@Z34AEAV42@I0@Z
// Adapted bodies: the UnpackObject calls inlined here come from IVirtualMachine.h, adapted from CommonLibSSE-NG (MIT) as stated there.
#include "NativeFunction2_a5e6f0.h"

// Reads the arguments, calls the native function on the object and stores no value for the script.
// CallNative is a separate function here; the other dispatchers that call on an object inline it.
template class BSScript::NativeFunction2<TESObjectWEAP, void, TESObjectREFR*, TESAmmo*>;
