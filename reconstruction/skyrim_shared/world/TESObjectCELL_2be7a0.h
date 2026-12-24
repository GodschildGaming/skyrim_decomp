// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: adapted from the merged twin skyrim_shared/world/TESObjectCELL_2bf3d0.cpp (0x2bf3d0); offsets, callees and constants are from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL, ExtraDataList, extraList: CRASHLOGGER_PDB(59818@2026.10.24); declared in TESObjectCELL_2bf3d0.h
// BGSEncounterZone: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only a pointer to it is passed
// TESObjectCELL_2be7a0, SetEncounterZone, SetEncounterZone_16a0d0, a_extraList, a_zone: GUESS(low)
// Adapted bodies: the compared body, from its twin 0x2bf3d0 (reconstruction/skyrim_shared/world/TESObjectCELL_2bf3d0.cpp).
#pragma once

#include "TESObjectCELL_2bf3d0.h"

class BGSEncounterZone;

// Adds, changes or, for null, removes the encounter zone entry of the list.
void SetEncounterZone_16a0d0(ExtraDataList* a_extraList, BGSEncounterZone* a_zone);  // callee at 0x16a0d0, declared only

// The merged TESObjectCELL lacks this member.
class TESObjectCELL_2be7a0 : public TESObjectCELL
{
public:
    void SetEncounterZone(BGSEncounterZone* a_zone);  // compared: 0x2be7a0
};
