// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through NativeFunctionBase.h).
// Code origin: explicit instantiation of the dispatcher template, written from the pinned image listing on the community declarations in NativeFunctionBase.h.
// SPDX-License-Identifier: CC0-1.0
// 0xa22200 BSScript::NativeFunction2<BSScript::StaticFunctionTag, void, TESObjectREFR*, const BSFixedString&>::MarshallAndDispatch
// CI hash: 0xa22200 ?MarshallAndDispatch@?$NativeFunction2@UStaticFunctionTag@BSScript@@XPEAVTESObjectREFR@@AEBVBSFixedString@@@BSScript@@UEBA_NAEAVVariable@2@AEAVIVirtualMachine@2@I0AEBVStackFrame@2@@Z
// Adapted bodies: the UnpackObject calls inlined here come from IVirtualMachine.h, adapted from CommonLibSSE-NG (MIT) as stated there.
#include "NativeFunction2_a22200.h"

// Reads the arguments, calls the static native function and stores no value for the script.
template class BSScript::NativeFunction2<BSScript::StaticFunctionTag, void, TESObjectREFR*, const BSFixedString&>;
