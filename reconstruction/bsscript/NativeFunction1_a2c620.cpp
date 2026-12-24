// Source exposure: mixed (the pinned image listing and its RTTI; community declarations in NativeFunctionBase.h).
// Code origin: explicit instantiation of the dispatcher template, written from the pinned image listing on the community declarations in NativeFunctionBase.h.
// SPDX-License-Identifier: CC0-1.0
// 0xa2c620 BSScript::NativeFunction1<BSScript::StaticFunctionTag, void, TESObjectREFR*>::MarshallAndDispatch
// CI hash: 0xa2c620 ?MarshallAndDispatch@?$NativeFunction1@UStaticFunctionTag@BSScript@@XPEAVTESObjectREFR@@@BSScript@@UEBA_NAEAVVariable@2@AEAVIVirtualMachine@2@I0AEBVStackFrame@2@@Z
// Adapted bodies: none.
#include "NativeFunction1_a2c620.h"

// Calls a static native function with a reference; the script receives no value.
template class BSScript::NativeFunction1<BSScript::StaticFunctionTag, void, TESObjectREFR*>;
