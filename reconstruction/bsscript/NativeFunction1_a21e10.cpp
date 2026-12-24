// Source exposure: mixed (CrashLogger PDB names; the pinned image listing and its RTTI; community declarations in NativeFunctionBase.h).
// Code origin: explicit instantiation of a static-function dispatcher template, written from the pinned image listing on the community declarations in NativeFunctionBase.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa21e10 BSScript::NativeFunction1<BSScript::StaticFunctionTag, bool, const BSFixedString&>::MarshallAndDispatch
// CI hash: 0xa21e10 ?MarshallAndDispatch@?$NativeFunction1@UStaticFunctionTag@BSScript@@_NAEBVBSFixedString@@@BSScript@@UEBA_NAEAVVariable@2@AEAVIVirtualMachine@2@I0AEBVStackFrame@2@@Z
// Adapted bodies: none.
#include "NativeFunction1_a21e10.h"

// Reads the string argument, calls the static native callback and stores its bool result for the script.
template class BSScript::NativeFunction1<BSScript::StaticFunctionTag, bool, const BSFixedString&>;
