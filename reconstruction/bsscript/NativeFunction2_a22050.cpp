// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through NativeFunctionBase.h).
// Code origin: explicit instantiation of the dispatcher template, written from the pinned image listing on the community declarations in NativeFunctionBase.h.
// SPDX-License-Identifier: CC0-1.0
// 0xa22050 BSScript::NativeFunction2<BSScript::StaticFunctionTag, void, const BSFixedString&, std::uint32_t>::MarshallAndDispatch
// CI hash: 0xa22050 ?MarshallAndDispatch@?$NativeFunction2@UStaticFunctionTag@BSScript@@XAEBVBSFixedString@@I@BSScript@@UEBA_NAEAVVariable@2@AEAVIVirtualMachine@2@I0AEBVStackFrame@2@@Z
// Adapted bodies: none.
#include "NativeFunction2_a22050.h"

// Reads the arguments, calls the static native function and stores no value for the script.
template class BSScript::NativeFunction2<BSScript::StaticFunctionTag, void, const BSFixedString&, std::uint32_t>;
