// Source exposure: mixed (the pinned image listing; community headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x3d3340 TESQuest::HasAliasWithValue
// CI hash: 0x3d3340 ?HasAliasWithValue@TESQuest@@QEBA_NI@Z
// Adapted bodies: none
#include "TESQuest_3d3340.h"

// Tells whether the global table keeps a_value for one of the quest's aliases.
bool TESQuest::HasAliasWithValue(std::uint32_t a_value) const
{
    bool found = false;
    for (const BGSBaseAlias* alias : aliases) {
        if (alias && alias->Function3dffb0() == a_value) {
            found = true;
            break;
        }
    }
    return found;
}
