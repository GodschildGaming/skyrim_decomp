// Source exposure: mixed (CrashLogger PDB names; the pinned image listing and its RTTI; community declarations in NativeFunctionBase.h).
// Code origin: explicit instantiation of a static-function dispatcher template, written from the pinned image listing on the community declarations in NativeFunctionBase.h.
// SPDX-License-Identifier: CC0-1.0
// 0xa2bc50 BSScript::NativeFunction1<BSScript::StaticFunctionTag, float, const BSFixedString&>::MarshallAndDispatch
// CI hash: 0xa2bc50 ?MarshallAndDispatch@?$NativeFunction1@UStaticFunctionTag@BSScript@@MAEBVBSFixedString@@@BSScript@@UEBA_NAEAVVariable@2@AEAVIVirtualMachine@2@I0AEBVStackFrame@2@@Z
// Adapted bodies: none.
#include "NativeFunction1_a2bc50.h"

// Reads the string argument, calls the static native callback and stores its float result for the script.
template class BSScript::NativeFunction1<BSScript::StaticFunctionTag, float, const BSFixedString&>;
