// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing after its twin 0x2f3af0 (skyrim_shared/refs/TESObjectREFR_2f3af0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2e3e70 TESObjectREFR_2e3e70::GetSequencer
// CI hash: 0x2e3e70 ?GetSequencer@TESObjectREFR_2e3e70@@QEBAPEAVBGSAnimationSequencer@@XZ
// Adapted bodies: the compared body, from its twin 0x2f3af0 (skyrim_shared/refs/TESObjectREFR_2f3af0.cpp)
#include "TESObjectREFR_2e3e70.h"

// Returns the animation sequencer kept in the extra data, or null when there is none.
BGSAnimationSequencer* TESObjectREFR_2e3e70::GetSequencer() const
{
    const ExtraAnimationSequencer* extra = static_cast<const ExtraAnimationSequencer*>(extraList.GetByType(kAnimationSequencer));
    return extra ? extra->sequencer : nullptr;
}
