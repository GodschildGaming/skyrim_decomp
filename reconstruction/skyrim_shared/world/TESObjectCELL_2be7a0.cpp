// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: adapted from the merged twin skyrim_shared/world/TESObjectCELL_2bf3d0.cpp (0x2bf3d0); offsets, callees and constants are from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2be7a0 TESObjectCELL_2be7a0::SetEncounterZone
// CI hash: 0x2be7a0 ?SetEncounterZone@TESObjectCELL_2be7a0@@QEAAXPEAVBGSEncounterZone@@@Z
// Adapted bodies: the compared body, from its twin 0x2bf3d0 (reconstruction/skyrim_shared/world/TESObjectCELL_2bf3d0.cpp).
#include "TESObjectCELL_2be7a0.h"

// Stores the encounter zone of the cell in its extra data; null removes the entry.
void TESObjectCELL_2be7a0::SetEncounterZone(BGSEncounterZone* a_zone)
{
    SetEncounterZone_16a0d0(&extraList, a_zone);
}
