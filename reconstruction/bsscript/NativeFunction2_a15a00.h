// Source exposure: mixed (the pinned image's RTTI and listing; shared dispatcher headers with CommonLibSSE-NG declarations).
// Code origin: explicit instantiation of the shared dispatcher template, stamped as a twin of 0x9fe750 (bsscript/NativeFunction2_9fe750), which follows the merged unit bsscript/NativeFunction2_9fe980 (0x9fe980).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NativeFunction2, BGSBaseAlias, Actor, TESObjectREFR: EXE_RTTI; the owning class and its template arguments, as its RTTI records them
#pragma once

#include "BGSBaseAlias_a15560.h"
#include "NativeFunction2_9fe750.h"

namespace BSScript
{
    // Instantiated in the matching .cpp.
    extern template class NativeFunction2<BGSBaseAlias, void, Actor*, TESObjectREFR*>;
}
