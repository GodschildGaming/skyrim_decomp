// Source exposure: mixed (community declarations; the run-time type information of the image; FO4 PDB hints and sibling source f3_decomp through the included shared headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; layout and names as in the merged unit BGSPerkRankArray_1db500.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1db450 BGSPerkRankArray::FreePerks
// Adapted bodies: none in this unit; the shared headers it includes name their own.
#include "BGSPerkRankArray_1db450.h"

// Frees the entries under the form allocation context and empties the array.
void BGSPerkRankArray::FreePerks(bool)
{
    AutoMemContext context(kPerkRankContext);
    if (entries) {
        delete[] entries;
        entries = nullptr;
        count = 0;
    }
}
