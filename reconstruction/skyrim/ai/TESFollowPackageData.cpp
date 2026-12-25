// Source exposure: mixed (community headers; the executable's RTTI; the pinned image listing; a sibling resemblance noted through the merged twin TESAmbushPackageData_49e950; CrashLogger PDB names).
// Code origin: adapted from the merged unit skyrim/ai/TESAmbushPackageData_49e950; the other members are copied as the pinned image listing shows.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/packagedataambush.cpp:79 resembles the location part (not opened while drafting; the line comes from the merged unit TESAmbushPackageData_49e950; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4a0d70 TESFollowPackageData::Copy
// CI hash: 0x4a0d70 ?Copy@TESFollowPackageData@@UEAAXPEAVTESPackageData@@PEAVTESForm@@@Z
// Adapted bodies: the location part of the compared body, from its twin 0x49e950 (reconstruction/skyrim/ai/TESAmbushPackageData_49e950.cpp)
#include "TESFollowPackageData.h"

// Takes over the radius of other follow data and replaces the location with a copy of the other one.
void TESFollowPackageData::Copy(TESPackageData* otherData, TESForm* copyForm)
{
    TESFollowPackageData* other = dynamic_cast<TESFollowPackageData*>(otherData);
    if (other) {
        radius = other->radius;
        if (location) {
            delete location;
            location = nullptr;
        }
        if (other->location) {
            location = new Payload49e950();
            location->Function4a37a0(other->location, false);
        }
    }
}
