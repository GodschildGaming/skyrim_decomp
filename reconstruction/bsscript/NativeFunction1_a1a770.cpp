// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through NativeFunctionBase.h).
// Code origin: explicit instantiation of the dispatcher template, written from the pinned image listing on the community declarations in NativeFunctionBase.h.
// SPDX-License-Identifier: CC0-1.0
// 0xa1a770 BSScript::NativeFunction1<BSScript::StaticFunctionTag, void, const BSFixedString&>::MarshallAndDispatch
// CI hash: 0xa1a770 ?MarshallAndDispatch@?$NativeFunction1@UStaticFunctionTag@BSScript@@XAEBVBSFixedString@@@BSScript@@UEBA_NAEAVVariable@2@AEAVIVirtualMachine@2@I0AEBVStackFrame@2@@Z
// Adapted bodies: none.
#include "NativeFunction1_a1a770.h"

// Reads the argument, calls the static native function and stores no value for the script.
template class BSScript::NativeFunction1<BSScript::StaticFunctionTag, void, const BSFixedString&>;
