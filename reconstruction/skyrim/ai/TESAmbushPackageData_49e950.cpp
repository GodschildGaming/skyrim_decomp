// Source exposure: mixed (community headers; the pinned image listing; a Fallout 4 symbol file name for MemoryManager::Instance through bscore/MemoryManager.h; the method name from the meh321 Address Library name list, skyrimae.rename; one sibling file read after drafting, see the Sibling source line).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled in the header; the heap allocation follows the matched 0x49eb10 (reconstruction/skyrim/ai/TESAmbushPackageData_49eb10.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x49e950 TESAmbushPackageData::Copy
// Adapted bodies: none known. The body resembles TESAmbushPackageData::SetLocationFromPackage in momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/packagedataambush.cpp:79 (CC0-1.0); that file was opened only after this body was drafted; nothing was adapted from it and no name was taken from it.
#include "TESAmbushPackageData_49e950.h"

// Replaces this payload with a copy of the payload of otherData, when otherData is the same kind of package data.
// The function fills the Copy slot of the package data vftable (it sits just before Compare, 0x49ea30,
// like the matched TESPatrolPackageData::Copy before its Compare); copyForm is not used here.
void TESAmbushPackageData::Copy(TESPackageData* otherData, TESForm* copyForm)
{
    const TESAmbushPackageData* source = dynamic_cast<const TESAmbushPackageData*>(otherData);
    if (!source) {
        return;
    }
    ReplacePayloadFrom(*source);
}
