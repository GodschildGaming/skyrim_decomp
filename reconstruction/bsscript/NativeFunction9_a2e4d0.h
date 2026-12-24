// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through NativeFunctionBase.h).
// Code origin: explicit instantiation of the dispatcher template, written from the pinned image listing on the community declarations in NativeFunctionBase.h.
// SPDX-License-Identifier: CC0-1.0
// StaticFunctionTag: EXE_RTTI; the template arguments of the owning class, as its RTTI records them
#pragma once

#include "StaticFunctionTag.h"
#include "NativeFunctionPlainValues.h"

namespace BSScript
{
    // Instantiated in the matching .cpp.
    extern template class NativeFunction9<StaticFunctionTag, void, bool, bool, bool, bool, bool, bool, bool, bool, std::uint32_t>;
}
