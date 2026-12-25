// Source exposure: mixed (community headers; the executable's RTTI; the pinned image listing; the method name from the meh321 Address Library name list; a Fallout 4 symbol name through bscore/MemoryManager.h).
// Code origin: adapted from the matched 0x49eb10 (reconstruction/skyrim/ai/TESAmbushPackageData_49eb10.cpp); names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4a0bd0 TESEscortPackageData::LoadGame
// CI hash: 0x4a0bd0 ?LoadGame@TESEscortPackageData@@QEAAXPEAVBGSLoadGameBuffer@@@Z
// Adapted bodies: the compared body, from its twin 0x49eb10 (reconstruction/skyrim/ai/TESAmbushPackageData_49eb10.cpp); the radius read is added
#include "TESEscortPackageData_4a0bd0.h"

// Reads the radius, then the location when the save has one.
void TESEscortPackageData::LoadGame(BGSLoadGameBuffer* a_buffer)
{
    a_buffer->LoadDataEndian(&radius, 4, 4);
    bool hasLocation = false;
    a_buffer->LoadDataEndian(&hasLocation, 1, 1);
    if (hasLocation) {
        location = new AmbushPayload49eb10();
        location->Function4a5460(a_buffer);
    }
}
