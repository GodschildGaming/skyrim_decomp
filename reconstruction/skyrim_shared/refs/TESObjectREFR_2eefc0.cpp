// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2eefc0 TESObjectREFR_2eefc0::GetBoundMax
// CI hash: 0x2eefc0 ?GetBoundMax@TESObjectREFR_2eefc0@@QEBA?AUNiPoint3@@XZ
// Adapted bodies: none
#include "TESObjectREFR_2eefc0.h"

// Returns the maximum corner of the bound record of the loaded 3D, or that of the base object when there is no such record.
NiPoint3 TESObjectREFR_2eefc0::GetBoundMax() const
{
    const NiAVObject* node = GetBoundNode();
    if (node) {
        const BSBound* bound = static_cast<const BSBound*>(node->GetExtraDataByName(g_boundName));
        if (bound) {
            g_boundMax31df358 = bound->center;
            g_boundMax31df358 += bound->extents;
            return g_boundMax31df358;
        }
    }
    return baseObject->GetBoundMaximum();
}
