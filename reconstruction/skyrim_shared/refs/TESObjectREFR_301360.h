// Source exposure: mixed (community declarations and CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the merged 0x300740 (reconstruction/skyrim_shared/refs/TESObjectREFR_300740.cpp); checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, ExtraDataList, DoorTeleportData, ObjectRefHandle, RefPtr17ed00, g_nullRefHandle219e55c: from the merged header TESObjectREFR_300740.h, labelled there
// TESObjectREFR_301360, TESObjectREFR_301360::GetLock, REFR_LOCK: CRASHLOGGER_PDB(59818@2026.10.24); there TESObjectREFR without the suffix
// GetLockData164480: CRASHLOGGER_PDB(59818@2026.10.24); there ExtraDataList::GetLockData
// a_list: GUESS(low)
#pragma once

#include "TESObjectREFR_300740.h"

struct REFR_LOCK;

// A function of the extra data list, declared as a free function because the merged class in TESObjectREFR_300740.h lacks it.
REFR_LOCK* GetLockData164480(ExtraDataList* a_list);  // callee at 0x164480, declared only

// TESObjectREFR; the merged class in TESObjectREFR_300740.h lacks this function.
class TESObjectREFR_301360 : public TESObjectREFR
{
public:
    REFR_LOCK* GetLock();  // compared: 0x301360
};
