// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2ef0c0 TESObjectREFR_2ef0c0::GetNodeBoundMax
// CI hash: 0x2ef0c0 ?GetNodeBoundMax@TESObjectREFR_2ef0c0@@SA?AUNiPoint3@@PEBVNiAVObject@@@Z
// Adapted bodies: none
#include "TESObjectREFR_2ef0c0.h"

// Returns the maximum corner of the object's bound record, or the shared empty point when there is none.
NiPoint3 TESObjectREFR_2ef0c0::GetNodeBoundMax(const NiAVObject* a_object)
{
    if (a_object) {
        const BSBound* bound = static_cast<const BSBound*>(a_object->GetExtraDataByName(g_boundName));
        if (bound) {
            g_boundMax31df358 = bound->center;
            g_boundMax31df358 += bound->extents;
            return g_boundMax31df358;
        }
    }
    return g_emptyPoint;
}
