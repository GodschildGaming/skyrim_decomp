// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2eeec0 TESObjectREFR_2eeec0::GetBoundMin
// CI hash: 0x2eeec0 ?GetBoundMin@TESObjectREFR_2eeec0@@QEBA?AUNiPoint3@@XZ
// Adapted bodies: none
#include "TESObjectREFR_2eeec0.h"

// Returns the minimum corner of the bound record of the loaded 3D, or that of the base object when there is no such record.
NiPoint3 TESObjectREFR_2eeec0::GetBoundMin() const
{
    const NiAVObject* node = GetBoundNode();
    if (node) {
        const BSBound* bound = static_cast<const BSBound*>(node->GetExtraDataByName(g_boundName));
        if (bound) {
            g_boundMin31df348 = bound->center;
            g_boundMin31df348 -= bound->extents;
            return g_boundMin31df348;
        }
    }
    return baseObject->GetBoundMinimum();
}
