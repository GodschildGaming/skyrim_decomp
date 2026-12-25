// Source exposure: mixed (community headers; the pinned image listing; a Fallout 4 symbol file name for MemoryManager::Instance through bscore/MemoryManager.h; the method name from the meh321 Address Library name list, skyrimae.rename).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled in the header; the heap allocation follows the matched 0x49eb10 (reconstruction/skyrim/ai/TESAmbushPackageData_49eb10.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4a13e0 TESUseItemPackageData::Copy
// Adapted bodies: none
#include "TESUseItemPackageData_4a13e0.h"

// Replaces this searchLocation with a copy of the searchLocation of otherData, when otherData is the same kind of package data.
// The function fills the Copy slot of the package data vftable (it sits just before Compare, 0x4a14c0,
// like the matched TESPatrolPackageData::Copy before its Compare); copyForm is not used here.
void TESUseItemPackageData::Copy(TESPackageData* otherData, TESForm* copyForm)
{
    const TESUseItemPackageData* from = dynamic_cast<const TESUseItemPackageData*>(otherData);
    if (from == nullptr) {
        return;
    }
    DiscardSearchLocation();
    DuplicateSearchLocation(from->searchLocation);
}
