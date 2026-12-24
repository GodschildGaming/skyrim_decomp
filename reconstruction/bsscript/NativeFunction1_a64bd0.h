// Source exposure: mixed (the pinned image listing and its RTTI; community declarations in NativeFunctionBase.h).
// Code origin: explicit instantiation of the dispatcher template, written from the pinned image listing on the community declarations in NativeFunctionBase.h.
// SPDX-License-Identifier: CC0-1.0
// StaticFunctionTag, TESWeather: EXE_RTTI; the template arguments of the owning class
#pragma once

#include "NativeFunction1_a2bd20.h"

class TESWeather;

namespace BSScript
{
    // Instantiated in the matching .cpp.
    extern template class NativeFunction1<StaticFunctionTag, TESWeather*, std::uint32_t>;
}
