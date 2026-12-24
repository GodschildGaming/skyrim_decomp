// Source exposure: mixed (the pinned image listing and its RTTI; community declarations in NativeFunctionBase.h).
// Code origin: explicit instantiation of the dispatcher template, written from the pinned image listing on the community declarations in NativeFunctionBase.h.
// SPDX-License-Identifier: CC0-1.0
// StaticFunctionTag, TESWordOfPower: EXE_RTTI; the template arguments of the owning class
#pragma once

#include "NativeFunction1_a2c620.h"

class TESWordOfPower;

namespace BSScript
{
    // Instantiated in the matching .cpp.
    extern template class NativeFunction1<StaticFunctionTag, void, TESWordOfPower*>;
}
