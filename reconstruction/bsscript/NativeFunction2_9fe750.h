// Source exposure: mixed (the pinned image's RTTI and listing; shared dispatcher headers with CommonLibSSE-NG declarations).
// Code origin: explicit instantiation of the shared dispatcher template, following the merged unit bsscript/NativeFunction2_9fe980 (0x9fe980).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NativeFunction2, ActiveEffect, Actor, TESObjectREFR: EXE_RTTI; the owning class and its template arguments, as its RTTI records them
#pragma once

#include "ActiveEffect_9fdef0.h"
#include "Actor_9fd560.h"
#include "NativeFunction2_9fe980.h"
#include "TESObjectREFR_9fdfd0.h"

namespace BSScript
{
    // Instantiated in the matching .cpp.
    extern template class NativeFunction2<ActiveEffect, void, Actor*, TESObjectREFR*>;
}
