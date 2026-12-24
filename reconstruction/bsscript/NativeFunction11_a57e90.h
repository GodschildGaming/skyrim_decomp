// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through NativeFunctionBase.h).
// Code origin: explicit instantiation of the dispatcher template, written from the pinned image listing on the community declarations in NativeFunctionBase.h.
// SPDX-License-Identifier: CC0-1.0
// TESObjectREFR: EXE_RTTI; the template arguments of the owning class, as its RTTI records them
#pragma once

#include "NativeFunction11.h"
#include "NativeFunctionValues.h"
#include "TESObjectREFR_a56b20.h"

namespace BSScript
{
    // Instantiated in the matching .cpp.
    extern template class NativeFunction11<TESObjectREFR, void, TESObjectREFR*, float, float, float, float, float, float, float, float, std::int32_t, float>;
}
