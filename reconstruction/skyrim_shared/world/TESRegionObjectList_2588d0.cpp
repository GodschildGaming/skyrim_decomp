// Source exposure: mixed (the executable's RTTI; sibling game-code declarations; community source; the pinned image listing).
// Code origin: written from the pinned image listing; the list type and its helpers are taken from pull request 4119, commit a9ff0c2244, skyrim_shared/extradata/ExtraWaterLightRefs_183f20.h (same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSSimpleList::Remove and BSSimpleList::IsInList, from pull request 4119, commit a9ff0c2244, skyrim_shared/extradata/ExtraWaterLightRefs_183f20.h (same contributor, MIT), through skyrim_shared/world/TESRegionObjectList_2588d0.h
// 0x2588d0 TESRegionObjectList::Function2588d0
#include "TESRegionObjectList_2588d0.h"

// Takes an object out of the list and deletes it when the list owns its objects.
// Returns false when the object is null or not in the list.
bool TESRegionObjectList::Function2588d0(TESRegionObject* a_object)
{
    if (!a_object || !IsInList(a_object)) {
        return false;
    }
    Remove(a_object, nullptr, nullptr);
    --iCount;
    if (bOwnsTESRegionObjectMemory) {
        delete a_object;
    }
    return true;
}
