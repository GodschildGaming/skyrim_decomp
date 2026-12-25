// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names; community declarations through the included shared headers; the pinned image listing).
// Code origin: original, from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb709c0 hkpPairCollisionFilter_b709c0::hkpPairCollisionFilter_b709c0
// CI hash: 0xb709c0 ??0hkpPairCollisionFilter_b709c0@@QEAA@PEAV0@@Z
// Adapted bodies: none.
#include "hkpPairCollisionFilter_b709c0.h"

// Starts without pairs and keeps a counted pointer to the other filter.
hkpPairCollisionFilter_b709c0::hkpPairCollisionFilter_b709c0(hkpPairCollisionFilter_b709c0* a_otherFilter) :
    otherFilter(a_otherFilter)
{
    type = kTypePair;
    if (otherFilter) {
        otherFilter->AddReference();
    }
}
