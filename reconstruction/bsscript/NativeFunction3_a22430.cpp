// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through NativeFunctionBase.h).
// Code origin: explicit instantiation of the dispatcher template, written from the pinned image listing on the community declarations in NativeFunctionBase.h.
// SPDX-License-Identifier: CC0-1.0
// 0xa22430 BSScript::NativeFunction3<BSScript::StaticFunctionTag, bool, const BSFixedString&, const BSFixedString&, std::uint32_t>::MarshallAndDispatch
// CI hash: 0xa22430 ?MarshallAndDispatch@?$NativeFunction3@UStaticFunctionTag@BSScript@@_NAEBVBSFixedString@@AEBV3@I@BSScript@@UEBA_NAEAVVariable@2@AEAVIVirtualMachine@2@I0AEBVStackFrame@2@@Z
// Adapted bodies: none.
#include "NativeFunction3_a22430.h"

// Reads the arguments, calls the static native function and stores the result for the script.
template class BSScript::NativeFunction3<BSScript::StaticFunctionTag, bool, const BSFixedString&, const BSFixedString&, std::uint32_t>;
