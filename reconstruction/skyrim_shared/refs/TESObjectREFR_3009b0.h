// Source exposure: mixed (community declarations and CrashLogger PDB names through the merged header TESObjectREFR_300740.h; the pinned image listing).
// Code origin: adapted from the merged 0x300740 (reconstruction/skyrim_shared/refs/TESObjectREFR_300740.cpp); checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESObjectREFR, ExtraDataList, DoorTeleportData, ObjectRefHandle, RefPtr17ed00, g_nullRefHandle219e55c: from the merged header TESObjectREFR_300740.h, labelled there
// TESObjectREFR_3009b0, TESObjectREFR_3009b0::ClearOwner3009b0, SetOwnerForm15fed0, SetOwnerRank15ffd0, a_list, a_ownerForm, a_rank: GUESS(low)
#pragma once

#include <cstdint>

#include "TESObjectREFR_300740.h"

// Two functions of the extra data list, declared as free functions because the merged class in TESObjectREFR_300740.h lacks them.
void SetOwnerForm15fed0(ExtraDataList* a_list, TESForm* a_ownerForm);  // callee at 0x15fed0, declared only
void SetOwnerRank15ffd0(ExtraDataList* a_list, std::int32_t a_rank);   // callee at 0x15ffd0, declared only

// TESObjectREFR; the merged class in TESObjectREFR_300740.h lacks this function.
class TESObjectREFR_3009b0 : public TESObjectREFR
{
public:
    void ClearOwner3009b0();  // compared: 0x3009b0
};
