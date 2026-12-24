// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through NativeFunctionBase.h).
// Code origin: explicit instantiation of the dispatcher template, written from the pinned image listing on the community declarations in NativeFunctionBase.h.
// SPDX-License-Identifier: CC0-1.0
// TESObjectCELL: EXE_RTTI; the template arguments of the owning class, as its RTTI records them
#pragma once

#include "NativeFunction6.h"
#include "NativeFunctionPlainValues.h"

class TESObjectCELL;

namespace BSScript
{
    // Instantiated in the matching .cpp.
    extern template class NativeFunction6<TESObjectCELL, void, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t>;
}
