// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, hkbVariableBindingSet_b07a30.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb13b20 hkbLookAtModifier::IsValid
// CI hash: 0xb13b20 ?IsValid@hkbLookAtModifier@@UEBA_NAEAVhkStringPtr@@@Z
// Adapted bodies: none.
#include "hkbLookAtModifier_b13b20.h"

// Needs both bones.
bool hkbLookAtModifier::IsValid(hkStringPtr& a_error) const
{
    const hkbVariableBindingSet* bindings = variableBindingSet;
    const bool                   hasHead = IsBoneSet(headIndex, bindings, g_headPath);
    const bool                   hasNeck = IsBoneSet(neckIndex, bindings, g_neckPath);
    // Counts how many of the two are given.
    if (hasNeck + hasHead < 2) {
        a_error = g_missingBoneText;
        return false;
    }
    return true;
}
