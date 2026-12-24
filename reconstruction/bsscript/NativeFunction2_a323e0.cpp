// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through NativeFunctionBase.h).
// Code origin: explicit instantiation of the dispatcher template, written from the pinned image listing on the community declarations in NativeFunctionBase.h.
// SPDX-License-Identifier: CC0-1.0
// 0xa323e0 BSScript::NativeFunction2<ScrollItem, bool, TESObjectREFR*, TESObjectREFR*>::MarshallAndDispatch
// CI hash: 0xa323e0 ?MarshallAndDispatch@?$NativeFunction2@VScrollItem@@_NPEAVTESObjectREFR@@PEAV2@@BSScript@@UEBA_NAEAVVariable@2@AEAVIVirtualMachine@2@I0AEBVStackFrame@2@@Z
// Adapted bodies: the UnpackObject calls inlined here come from IVirtualMachine.h, adapted from CommonLibSSE-NG (MIT) as stated there.
#include "NativeFunction2_a323e0.h"

// Reads the arguments, calls the native function on the object and stores the result for the script.
template class BSScript::NativeFunction2<ScrollItem, bool, TESObjectREFR*, TESObjectREFR*>;
