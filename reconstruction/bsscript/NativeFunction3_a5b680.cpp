// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through NativeFunctionBase.h).
// Code origin: explicit instantiation of the dispatcher template, written from the pinned image listing on the community declarations in NativeFunctionBase.h.
// SPDX-License-Identifier: CC0-1.0
// 0xa5b680 BSScript::NativeFunction3<TESObjectREFR, bool, TESForm*, std::uint32_t, bool>::MarshallAndDispatch
// CI hash: 0xa5b680 ?MarshallAndDispatch@?$NativeFunction3@VTESObjectREFR@@_NPEAVTESForm@@I_N@BSScript@@UEBA_NAEAVVariable@2@AEAVIVirtualMachine@2@I0AEBVStackFrame@2@@Z
// Adapted bodies: none.
#include "NativeFunction3_a5b680.h"

// Reads the arguments, calls the native function on the object and stores the result for the script.
template class BSScript::NativeFunction3<TESObjectREFR, bool, TESForm*, std::uint32_t, bool>;
