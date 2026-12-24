// Source exposure: mixed (the pinned image listing and its RTTI; community declarations in NativeFunctionBase.h).
// Code origin: explicit instantiation of the dispatcher template, written from the pinned image listing on the community declarations in NativeFunctionBase.h.
// SPDX-License-Identifier: CC0-1.0
// 0xa587d0 BSScript::NativeFunction1<TESObjectREFR, float, TESObjectREFR*>::MarshallAndDispatch
// CI hash: 0xa587d0 ?MarshallAndDispatch@?$NativeFunction1@VTESObjectREFR@@MPEAV1@@BSScript@@UEBA_NAEAVVariable@2@AEAVIVirtualMachine@2@I0AEBVStackFrame@2@@Z
// Adapted bodies: none in this file. Shared headers retain their own origin labels.
#include "NativeFunction1_a587d0.h"

// Reads the reference argument and the reference the script called this on, calls the native method and stores its float result.
template class BSScript::NativeFunction1<TESObjectREFR, float, TESObjectREFR*>;
