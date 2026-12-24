// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: setter of one pointer member, stamped as a twin of matched 0x38cf10; the class is the merged TESRace.
// Adapted bodies: the compared body, from its twin 0x38cf10 (skyrim_shared/dialogue/BGSDialogueBranch).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3e6270 TESRace_3e6270::SetBodyPartData
// CI hash: 0x3e6270 ?SetBodyPartData@TESRace_3e6270@@QEAAXPEAVBGSBodyPartData@@@Z
#include "TESRace_3e6270.h"

// Sets the body part data of the race.
void TESRace_3e6270::SetBodyPartData(BGSBodyPartData* a_data)
{
    bodyPartData = a_data;
}
