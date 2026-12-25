// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb03710 hkbManualSelectorGenerator::IsValid
// CI hash: 0xb03710 ?IsValid@hkbManualSelectorGenerator@@UEBA_NAEAVhkStringPtr@@@Z
// Adapted bodies: none.
#include "hkbManualSelectorGenerator_b03710.h"

// Needs children, no gaps between them, and a selection among them.
bool hkbManualSelectorGenerator::IsValid(hkStringPtr& a_error) const
{
    const int numGenerators = generators._size;
    if (numGenerators == 0) {
        a_error = g_noGeneratorText;
        return false;
    }
    for (int i = 0; i < numGenerators; i++) {
        if (!generators._data[i]) {
            a_error = g_nullGeneratorText;
            return false;
        }
    }
    if (selectedGeneratorIndex < 0 || selectedGeneratorIndex >= numGenerators) {
        a_error = g_selectionRangeText;
        return false;
    }
    return true;
}
