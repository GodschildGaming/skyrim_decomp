// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through NativeFunctionBase.h).
// Code origin: explicit instantiation of the dispatcher template, written from the pinned image listing on the community declarations in NativeFunctionBase.h.
// SPDX-License-Identifier: CC0-1.0
// 0xa10ee0 BSScript::NativeFunction2<Actor, void, SpellItem&, TESObjectREFR*>::MarshallAndDispatch
// CI hash: 0xa10ee0 ?MarshallAndDispatch@?$NativeFunction2@VActor@@XAEAVSpellItem@@PEAVTESObjectREFR@@@BSScript@@UEBA_NAEAVVariable@2@AEAVIVirtualMachine@2@I0AEBVStackFrame@2@@Z
// Adapted bodies: none.
#include "NativeFunction2_a10ee0.h"

// Reads the arguments, calls the native function on the object and stores no value for the script.
template class BSScript::NativeFunction2<Actor, void, SpellItem&, TESObjectREFR*>;
