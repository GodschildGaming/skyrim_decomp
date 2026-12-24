// Source exposure: mixed (the pinned image listing and its RTTI; community declarations in NativeFunctionBase.h).
// Code origin: explicit instantiation of the dispatcher template, written from the pinned image listing on the community declarations in NativeFunctionBase.h.
// SPDX-License-Identifier: CC0-1.0
// TESObjectREFR: EXE_RTTI; the template arguments of the owning class, as its RTTI records them
// PackObject: from NativeFunction1_a18d10.h, labelled there
// UnpackArgument: from NativeFunction2_a62090.h, labelled there
#pragma once

#include "NativeFunction1_a18d10.h"
#include "NativeFunction2_a62090.h"

class TESObjectREFR;

namespace BSScript
{
    // Instantiated in the matching .cpp.
    extern template class NativeFunction1<TESObjectREFR, std::uint32_t, std::uint32_t>;
}
