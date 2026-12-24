// Source exposure: mixed (CrashLogger PDB names; the pinned image listing and its RTTI; community declarations in NativeFunctionBase.h).
// Code origin: explicit instantiation of a static-function dispatcher template, written from the pinned image listing on the community declarations in NativeFunctionBase.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa2ca20 BSScript::NativeFunction2<BSScript::StaticFunctionTag, TESForm*, std::uint32_t, const BSFixedString&>::MarshallAndDispatch
// CI hash: 0xa2ca20 ?MarshallAndDispatch@?$NativeFunction2@UStaticFunctionTag@BSScript@@PEAVTESForm@@IAEBVBSFixedString@@@BSScript@@UEBA_NAEAVVariable@2@AEAVIVirtualMachine@2@I0AEBVStackFrame@2@@Z
// Adapted bodies: none.
#include "NativeFunction2_a2ca20.h"

// Reads the int and string arguments, calls the static native callback and stores the form it returns for the script.
template class BSScript::NativeFunction2<BSScript::StaticFunctionTag, TESForm*, std::uint32_t, const BSFixedString&>;
