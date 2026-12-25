// Source exposure: mixed (the pinned image listing and its RTTI; community declarations in NativeFunctionBase.h).
// Code origin: explicit instantiation of the project's dispatcher template in NativeFunction1.h, set out like the merged unit of the same form for 0xa10040; the shared empty value comes from bsscript/NativeFunction2_9fe980.h.
// SPDX-License-Identifier: CC0-1.0
// 0xa344c0 BSScript::NativeFunction1<TESEffectShader, void, TESObjectREFR*>::MarshallAndDispatch
// CI hash: 0xa344c0 ?MarshallAndDispatch@?$NativeFunction1@VTESEffectShader@@XPEAVTESObjectREFR@@@BSScript@@UEBA_NAEAVVariable@2@AEAVIVirtualMachine@2@I0AEBVStackFrame@2@@Z
// Adapted bodies: none.
#include "NativeFunction1_a344c0.h"

// Reads the argument and the object the script called the function on, runs the native callback and stores no value as
// the result. Fails when there is no such object.
template class BSScript::NativeFunction1<TESEffectShader, void, TESObjectREFR*>;
