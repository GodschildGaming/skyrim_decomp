// Source exposure: mixed (the pinned image's RTTI and listing; shared dispatcher headers with CommonLibSSE-NG declarations).
// Code origin: explicit instantiation of the shared dispatcher template, following the merged unit bsscript/NativeFunction1_a0f880 (0xa0f880).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR: EXE_RTTI; the template argument of the owning class, as its RTTI records it
#pragma once

#include "NativeFunction1.h"
#include "NativeFunction2_a59ce0.h"

class TESObjectREFR;

namespace BSScript
{
    // Instantiated in the matching .cpp.
    extern template class NativeFunction1<TESObjectREFR, void, bool>;
}
