// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through NativeFunctionBase.h).
// Code origin: explicit instantiation of the dispatcher template, written from the pinned image listing on the community declarations in NativeFunctionBase.h.
// SPDX-License-Identifier: CC0-1.0
// Actor, SpellItem, TESObjectREFR: EXE_RTTI; the template arguments of the owning class, as its RTTI records them
#pragma once

#include "NativeFunction3.h"
#include "Actor_a09560.h"
#include "NativeFunctionValues.h"
#include "SpellItem_a339a0.h"
#include "TESObjectREFR_9fdfd0.h"

namespace BSScript
{
    // Instantiated in the matching .cpp.
    extern template class NativeFunction3<SpellItem, bool, TESObjectREFR*, Actor*, TESObjectREFR*>;
}
