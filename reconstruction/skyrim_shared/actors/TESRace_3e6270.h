// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: setter of one pointer member, stamped as a twin of matched 0x38cf10; the class is the merged TESRace.
// Adapted bodies: the compared body, from its twin 0x38cf10 (skyrim_shared/dialogue/BGSDialogueBranch).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESRace_3e6270, SetBodyPartData, a_data: GUESS(low); named after the merged getter of the same member at 0x3e6250
#pragma once

#include "TESRace.h"

// The merged TESRace lacks this setter.
class TESRace_3e6270 : public TESRace
{
public:
    void SetBodyPartData(BGSBodyPartData* a_data);
};
