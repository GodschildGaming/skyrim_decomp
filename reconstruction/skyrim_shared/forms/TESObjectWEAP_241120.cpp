// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: names, layout and weapon types from CommonLibSSE-NG; body original
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x241120 TESObjectWEAP::Function241120
// CI hash: 0x241120 ?Function241120@TESObjectWEAP@@QEBA_NXZ
// Adapted bodies: none
#include "TESObjectWEAP_241120.h"

// guess: tells a staff from the other ranged weapons.
bool TESObjectWEAP::Function241120() const
{
    return IsRangedType() && !IsBowOrCrossbow();
}
