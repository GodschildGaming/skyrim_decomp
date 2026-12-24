// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through NativeFunctionBase.h).
// Code origin: explicit instantiation of the dispatcher template, written from the pinned image listing on the community declarations in NativeFunctionBase.h.
// SPDX-License-Identifier: CC0-1.0
// 0xa10120 BSScript::NativeFunction1<Actor, void, TESRace*>::MarshallAndDispatch
// CI hash: 0xa10120 ?MarshallAndDispatch@?$NativeFunction1@VActor@@XPEAVTESRace@@@BSScript@@UEBA_NAEAVVariable@2@AEAVIVirtualMachine@2@I0AEBVStackFrame@2@@Z
// Adapted bodies: the UnpackObject calls inlined here come from IVirtualMachine.h, adapted from CommonLibSSE-NG (MIT) as stated there.
#include "NativeFunction1_a10120.h"

// Reads the argument, calls the native function on the object and stores no value for the script.
template class BSScript::NativeFunction1<Actor, void, TESRace*>;
