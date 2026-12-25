// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb3c050 hkpGroupFilter::hkpGroupFilter
// CI hash: 0xb3c050 ??0hkpGroupFilter@@QEAA@XZ
// Adapted bodies: none.
#include "hkpGroupFilter_b3c050.h"

// Starts with every bit of the 32 masks set.
hkpGroupFilter::hkpGroupFilter()
{
    type = kGroupFilter;
    for (int i = 0; i < kNumLayers; ++i) {
        layerMasks[i] = 0xFFFFFFFF;
    }
    unk48 = 0;
}
