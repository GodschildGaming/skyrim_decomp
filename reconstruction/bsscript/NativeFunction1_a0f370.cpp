// Source exposure: mixed (the pinned image listing and its RTTI; community declarations in NativeFunctionBase.h).
// Code origin: explicit instantiation of the dispatcher template, written from the pinned image listing on the community declarations in NativeFunctionBase.h.
// SPDX-License-Identifier: CC0-1.0
// 0xa0f370 BSScript::NativeFunction1<Actor, float, const BSFixedString&>::MarshallAndDispatch
// CI hash: 0xa0f370 ?MarshallAndDispatch@?$NativeFunction1@VActor@@MAEBVBSFixedString@@@BSScript@@UEBA_NAEAVVariable@2@AEAVIVirtualMachine@2@I0AEBVStackFrame@2@@Z
// Adapted bodies: none in this file. Shared headers retain their own origin labels.
#include "NativeFunction1_a0f370.h"

// Reads the string argument and the actor the script called this on, calls the native method and stores its float result.
template class BSScript::NativeFunction1<Actor, float, const BSFixedString&>;
