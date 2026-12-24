// Source exposure: mixed (CrashLogger PDB names; community headers; the pinned image listing).
// Code origin: setter of one pointer member, stamped as a twin of matched 0x38cf10.
// Adapted bodies: the compared body, from its twin 0x38cf10 (skyrim_shared/dialogue/BGSDialogueBranch).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3e82b0 TESRace_3e82b0::SetUnarmedEquipSlot
// CI hash: 0x3e82b0 ?SetUnarmedEquipSlot@TESRace_3e82b0@@QEAAXPEAVBGSEquipSlot@@@Z
#include "TESRace_3e82b0.h"

// Sets the equip slot that unarmed attacks of the race use.
void TESRace_3e82b0::SetUnarmedEquipSlot(BGSEquipSlot* a_slot)
{
    unarmedEquipSlot = a_slot;
}
