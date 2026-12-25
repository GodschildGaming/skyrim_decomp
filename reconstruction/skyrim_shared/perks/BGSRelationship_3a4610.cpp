// Source exposure: mixed (community declarations and the pinned image listing; CrashLogger PDB names).
// Code origin: the body of the merged unit for 0x3a5680 (skyrim_shared/perks/BGSRelationship_3a5680.cpp), the deleting destructor of the same class, checked against this listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x3a4610 BGSRelationship::~BGSRelationship
// CI hash: 0x3a4610 ??1BGSRelationship@@UEAA@XZ
// Adapted bodies: BGSRelationship::~BGSRelationship, from skyrim_shared/perks/BGSRelationship_3a5680.cpp
// first, second, key: GUESS(low)
#include "BGSRelationship_3a4610.h"
#include <algorithm>

// Removes a created relationship from the relationship map, unless the data handler says otherwise, and clears the form.
BGSRelationship::~BGSRelationship()
{
    if (IsCreated() && !TESDataHandler::singleton->IsSomething() && npc1 && npc2) {
        // The map is keyed by the unordered pair of form IDs, the larger one in the high half.
        const std::uint32_t second = npc2->formID;
        const std::uint32_t first  = npc1->formID;
        std::uint64_t key = std::max(first, second);
        key <<= 32;
        key |= std::min(second, first);
        sub_3A59C0(g_relationshipMap, key);
    }
    TESForm::ClearData();
}
