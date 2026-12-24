// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through NativeFunctionBase.h).
// Code origin: explicit instantiation of the dispatcher template, written from the pinned image listing on the community declarations in NativeFunctionBase.h.
// SPDX-License-Identifier: CC0-1.0
// TESForm, TESLevItem: EXE_RTTI; the template arguments of the owning class, as its RTTI records them
#pragma once

#include "NativeFunction3.h"
#include "NativeFunctionPlainValues.h"
#include "SkyrimVM_9e9ba0.h"
#include "TESLevItem_a3bd00.h"

namespace BSScript
{
    // Instantiated in the matching .cpp.
    extern template class NativeFunction3<TESLevItem, void, TESForm*, std::uint32_t, std::uint32_t>;
}
