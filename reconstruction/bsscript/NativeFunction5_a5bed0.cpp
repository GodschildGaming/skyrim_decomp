// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through NativeFunctionBase.h).
// Code origin: explicit instantiation of the dispatcher template, written from the pinned image listing on the community declarations in NativeFunctionBase.h.
// SPDX-License-Identifier: CC0-1.0
// 0xa5bed0 BSScript::NativeFunction5<TESObjectREFR, void, TESObjectREFR*, const BSFixedString&, float, float, float>::MarshallAndDispatch
// CI hash: 0xa5bed0 ?MarshallAndDispatch@?$NativeFunction5@VTESObjectREFR@@XPEAV1@AEBVBSFixedString@@MMM@BSScript@@UEBA_NAEAVVariable@2@AEAVIVirtualMachine@2@I0AEBVStackFrame@2@@Z
// Adapted bodies: the UnpackObject calls inlined here come from IVirtualMachine.h, adapted from CommonLibSSE-NG (MIT) as stated there.
#include "NativeFunction5_a5bed0.h"

// Reads the arguments, calls the native function on the object and stores no value for the script.
template class BSScript::NativeFunction5<TESObjectREFR, void, TESObjectREFR*, const BSFixedString&, float, float, float>;
