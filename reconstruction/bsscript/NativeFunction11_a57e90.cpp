// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through NativeFunctionBase.h).
// Code origin: explicit instantiation of the dispatcher template, written from the pinned image listing on the community declarations in NativeFunctionBase.h.
// SPDX-License-Identifier: CC0-1.0
// 0xa57e90 BSScript::NativeFunction11<TESObjectREFR, void, TESObjectREFR*, float, float, float, float, float, float, float, float, std::int32_t, float>::MarshallAndDispatch
// CI hash: 0xa57e90 ?MarshallAndDispatch@?$NativeFunction11@VTESObjectREFR@@XPEAV1@MMMMMMMMHM@BSScript@@UEBA_NAEAVVariable@2@AEAVIVirtualMachine@2@I0AEBVStackFrame@2@@Z
// Adapted bodies: the UnpackObject calls inlined here come from IVirtualMachine.h, adapted from CommonLibSSE-NG (MIT) as stated there.
#include "NativeFunction11_a57e90.h"

// Reads the arguments, calls the native function on the object and stores no value for the script.
template class BSScript::NativeFunction11<TESObjectREFR, void, TESObjectREFR*, float, float, float, float, float, float, float, float, std::int32_t, float>;
