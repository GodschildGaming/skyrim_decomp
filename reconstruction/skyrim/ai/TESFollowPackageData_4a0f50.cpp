// Source exposure: mixed (the pinned image listing; the executable's RTTI; community headers through the merged headers included).
// Code origin: adapted from the merged unit skyrim/ai/TESUseItemPackageData_4a15a0, with the radius read first.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4a0f50 TESFollowPackageData_4a0f50::LoadGame
// CI hash: 0x4a0f50 ?LoadGame@TESFollowPackageData_4a0f50@@UEAAXPEAVBGSLoadFormBuffer@@@Z
// Adapted bodies: the compared body, from its twin 0x4a15a0 (reconstruction/skyrim/ai/TESUseItemPackageData_4a15a0.cpp)
#include "TESFollowPackageData_4a0f50.h"

// Reads the radius and whether a location was saved and, if so, creates it and loads it.
void TESFollowPackageData_4a0f50::LoadGame(BGSLoadFormBuffer* a_buf)
{
    a_buf->LoadDataEndian(&radius, sizeof(radius), sizeof(radius));
    bool hasLocation = false;
    a_buf->LoadDataEndian(&hasLocation, 1, 1);
    if (hasLocation) {
        location = new PackageLocation_4a3370();
        location->LoadGame(a_buf);
    }
}
