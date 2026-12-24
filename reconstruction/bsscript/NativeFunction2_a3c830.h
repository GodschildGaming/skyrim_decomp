// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through NativeFunctionBase.h).
// Code origin: explicit instantiation of the dispatcher template, written from the pinned image listing on the community declarations in NativeFunctionBase.h.
// SPDX-License-Identifier: CC0-1.0
// TESForm, TESLevSpell: EXE_RTTI; the template arguments of the owning class, as its RTTI records them
#pragma once

#include "NativeFunction2.h"
#include "NativeFunctionPlainValues.h"
#include "SkyrimVM_9e9ba0.h"
#include "TESLevSpell_a3c5f0.h"

namespace BSScript
{
    // Instantiated in the matching .cpp.
    extern template class NativeFunction2<TESLevSpell, void, TESForm*, std::uint32_t>;
}
