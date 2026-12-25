// Source exposure: mixed (the executable's run-time type information and community declarations through the included header; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the merged twin bscore/BSTArray_916b20.h (0x916b20), checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4f3910 PathingLocationArray::AddLocation
// CI hash: 0x4f3910 ?AddLocation@PathingLocationArray@@QEAAIAEBUBSPathingLocation@@@Z
// Adapted bodies: the compared body, from its twin 0x916b20 (reconstruction/bscore/BSTArray_916b20.h)
#include "PathingLocationArray_4f3910.h"

// Reserves a slot and copies the location into it.
std::uint32_t PathingLocationArray::AddLocation(const BSPathingLocation& a_location)
{
    std::uint32_t index;
    {
        BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> grower(this);
        index = AddSlot(grower, room, sizeof(BSPathingLocation));
    }
    if (index != 0xFFFFFFFFu) {
        new (static_cast<BSPathingLocation*>(block) + index) BSPathingLocation(a_location);
    }
    return index;
}
