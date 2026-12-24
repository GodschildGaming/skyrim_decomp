// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through NativeFunctionBase.h).
// Code origin: explicit instantiation of the dispatcher template, written from the pinned image listing on the community declarations in NativeFunctionBase.h.
// SPDX-License-Identifier: CC0-1.0
// TESFaction: EXE_RTTI; the template arguments of the owning class, as its RTTI records them
#pragma once

#include "NativeFunction2.h"
#include "NativeFunctionValues.h"
#include "TESFaction_a365d0.h"

namespace BSScript
{
    // Instantiated in the matching .cpp.
    extern template class NativeFunction2<TESFaction, void, TESFaction*, std::int32_t>;
}
