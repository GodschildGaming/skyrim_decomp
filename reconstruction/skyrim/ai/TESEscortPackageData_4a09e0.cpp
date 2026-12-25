// Source exposure: mixed (community headers; the executable's RTTI; the pinned image listing; CrashLogger PDB names; a Fallout 4 symbol name through bscore/MemoryManager.h).
// Code origin: adapted from the matched 0x4a13e0 (reconstruction/skyrim/ai/TESUseItemPackageData_4a13e0.cpp); names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4a09e0 TESEscortPackageData::Copy
// CI hash: 0x4a09e0 ?Copy@TESEscortPackageData@@UEAAXPEAVTESPackageData@@PEAVTESForm@@@Z
// Adapted bodies: the compared body, from its twin 0x4a13e0 (reconstruction/skyrim/ai/TESUseItemPackageData_4a13e0.cpp); the radius copy is added
#include "TESEscortPackageData_4a09e0.h"

// Takes over a copy of the location, and the radius, of the other package data when it is of the same kind; a_copyForm is not used here.
void TESEscortPackageData::Copy(TESPackageData* a_otherData, TESForm* a_copyForm)
{
    TESEscortPackageData* other = dynamic_cast<TESEscortPackageData*>(a_otherData);
    if (other) {
        if (location) {
            delete location;
            location = nullptr;
        }
        if (other->location) {
            location = new Location4a13e0();
            location->Function4a37a0(other->location, false);
        }
        radius = other->radius;
    }
}
