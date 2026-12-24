// Source exposure: mixed (the pinned image listing and its RTTI; community declarations in NativeFunctionBase.h).
// Code origin: explicit instantiation of the dispatcher template, written from the pinned image listing on the community declarations in NativeFunctionBase.h.
// SPDX-License-Identifier: CC0-1.0
// 0xa2b830 BSScript::NativeFunction1<BSScript::StaticFunctionTag, const BSFixedString&, std::uint32_t>::MarshallAndDispatch
// CI hash: 0xa2b830 ?MarshallAndDispatch@?$NativeFunction1@UStaticFunctionTag@BSScript@@AEBVBSFixedString@@I@BSScript@@UEBA_NAEAVVariable@2@AEAVIVirtualMachine@2@I0AEBVStackFrame@2@@Z
// Adapted bodies: none.
#include "NativeFunction1_a2b830.h"

// Calls a static native function with an unsigned number and stores the text it returns.
template class BSScript::NativeFunction1<BSScript::StaticFunctionTag, const BSFixedString&, std::uint32_t>;
