// Source exposure: mixed (CrashLogger PDB names; the pinned image listing and its RTTI; community declarations in NativeFunctionBase.h).
// Code origin: explicit instantiation of a static-function dispatcher template, written from the pinned image listing on the community declarations in NativeFunctionBase.h.
// SPDX-License-Identifier: CC0-1.0
// 0xa316d0 BSScript::NativeFunction1<BSScript::StaticFunctionTag, std::int32_t, float>::MarshallAndDispatch
// CI hash: 0xa316d0 ?MarshallAndDispatch@?$NativeFunction1@UStaticFunctionTag@BSScript@@HM@BSScript@@UEBA_NAEAVVariable@2@AEAVIVirtualMachine@2@I0AEBVStackFrame@2@@Z
// Adapted bodies: none.
#include "NativeFunction1_a316d0.h"

// Reads the float argument, calls the static native callback and stores its int result for the script.
template class BSScript::NativeFunction1<BSScript::StaticFunctionTag, std::int32_t, float>;
