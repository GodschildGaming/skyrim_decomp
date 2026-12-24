// Source exposure: mixed (the pinned image listing and its RTTI; community declarations in NativeFunctionBase.h).
// Code origin: explicit instantiation of the dispatcher template, written from the pinned image listing on the community declarations in NativeFunctionBase.h.
// SPDX-License-Identifier: CC0-1.0
// BSFixedString, TESObjectREFR: EXE_RTTI; the template arguments of the owning class, as its RTTI records them
// Note: CrashLogger names 0xa586e0 NiStringsExtraData::AsTriStrips; the RTTI of the virtual table that holds it and its code show this dispatcher.
// PackObject: from NativeFunction1_a18d10.h, labelled there
// UnpackArgument, GetString, EmptyFixedString: from NativeFunction2_a59ce0.h, labelled there
#pragma once

#include "NativeFunction1_a18d10.h"
#include "NativeFunction2_a59ce0.h"

class TESObjectREFR;

namespace BSScript
{
    // Instantiated in the matching .cpp.
    extern template class NativeFunction1<TESObjectREFR, float, const BSFixedString&>;
}
