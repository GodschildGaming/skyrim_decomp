// Source exposure: mixed (community headers through the shared header bscore/MemoryManager.h; sibling game-code names and body through the merged 0x258d90; the pinned image listing).
// Code origin: adapted from the merged 0x258d90 (reconstruction/skyrim_shared/world/TESRegionObjectList_258d90.cpp), which follows the cited sibling body; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/Shared/Regions/TESRegionObjectList.cpp:287
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x254ce0 TESRegionGrassObjectList::Copy
// CI hash: 0x254ce0 ?Copy@TESRegionGrassObjectList@@QEBAPEAV1@PEAV1@@Z
// Adapted bodies: the compared body, from its twin 0x258d90 (reconstruction/skyrim_shared/world/TESRegionObjectList_258d90.cpp), which follows fo4-private@1b765c70 src/Shared/Regions/TESRegionObjectList.cpp:287 (author-permission)
#include "TESRegionGrassObjectList_254ce0.h"

// Adds the objects of this list to the given list, or to a new one; a list that owns its objects gets copies of them.
TESRegionGrassObjectList* TESRegionGrassObjectList::Copy(TESRegionGrassObjectList* a_into) const
{
    TESRegionGrassObjectList* copy = a_into;
    const GrassObjectNode*    node = this;
    if (!a_into) {
        copy = new TESRegionGrassObjectList(ownsObjects);
    }
    for (; node && node->item; node = node->next) {
        if (copy->ownsObjects) {
            TESRegionGrassObject* object = node->item->Copy(nullptr);
            if (!copy->Add(object) && object) {
                delete object;
            }
        } else {
            copy->Add(node->item);
        }
    }
    return copy;
}
