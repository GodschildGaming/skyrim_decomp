// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through NativeFunctionBase.h).
// Code origin: explicit instantiation of the dispatcher template, written from the pinned image listing on the community declarations in NativeFunctionBase.h.
// SPDX-License-Identifier: CC0-1.0
// BSFixedString, StaticFunctionTag, TESObjectREFR: EXE_RTTI; the template arguments of the owning class, as its RTTI records them
#pragma once

#include "StaticFunctionTag.h"
#include "NativeFunctionValues.h"

class TESObjectREFR;

namespace BSScript
{
    // Instantiated in the matching .cpp.
    extern template class NativeFunction10<StaticFunctionTag, bool, TESObjectREFR*, const BSFixedString&, TESObjectREFR*, const BSFixedString&, float, float, float, float, float, float>;
}
