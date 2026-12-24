// Source exposure: mixed (the pinned image listing and its RTTI; community declarations in NativeFunctionBase.h).
// Code origin: explicit instantiation of the dispatcher template, written from the pinned image listing on the community declarations in NativeFunctionBase.h.
// SPDX-License-Identifier: CC0-1.0
// StaticFunctionTag: EXE_RTTI; the template argument of the owning class
// PackObject: from NativeFunction0_a64a10.h, labelled there
#pragma once

#include "NativeFunction1_a2bd20.h"

namespace BSScript
{
    // Instantiated in the matching .cpp.
    extern template class NativeFunction1<StaticFunctionTag, std::uint32_t, std::uint32_t>;
}
