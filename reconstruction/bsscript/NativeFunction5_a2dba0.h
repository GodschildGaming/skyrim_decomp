// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through NativeFunctionBase.h).
// Code origin: explicit instantiation of the dispatcher template, written from the pinned image listing on the community declarations in NativeFunctionBase.h.
// SPDX-License-Identifier: CC0-1.0
// BGSListForm, StaticFunctionTag, TESObjectREFR: EXE_RTTI; the template arguments of the owning class, as its RTTI records them
#pragma once

#include "StaticFunctionTag.h"
#include "BGSListForm_a3d660.h"
#include "NativeFunctionValues.h"
#include "TESObjectREFR_a29480.h"

namespace BSScript
{
    // Instantiated in the matching .cpp.
    extern template class NativeFunction5<StaticFunctionTag, TESObjectREFR*, BGSListForm*, float, float, float, float>;
}
