// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through NativeFunctionBase.h).
// Code origin: explicit instantiation of the dispatcher template, written from the pinned image listing on the community declarations in NativeFunctionBase.h.
// SPDX-License-Identifier: CC0-1.0
// 0xa2dba0 BSScript::NativeFunction5<BSScript::StaticFunctionTag, TESObjectREFR*, BGSListForm*, float, float, float, float>::MarshallAndDispatch
// CI hash: 0xa2dba0 ?MarshallAndDispatch@?$NativeFunction5@UStaticFunctionTag@BSScript@@PEAVTESObjectREFR@@PEAVBGSListForm@@MMMM@BSScript@@UEBA_NAEAVVariable@2@AEAVIVirtualMachine@2@I0AEBVStackFrame@2@@Z
// Adapted bodies: the UnpackObject calls inlined here come from IVirtualMachine.h, adapted from CommonLibSSE-NG (MIT) as stated there.
#include "NativeFunction5_a2dba0.h"

// Reads the arguments, calls the static native function and stores the result for the script.
template class BSScript::NativeFunction5<BSScript::StaticFunctionTag, TESObjectREFR*, BGSListForm*, float, float, float, float>;
