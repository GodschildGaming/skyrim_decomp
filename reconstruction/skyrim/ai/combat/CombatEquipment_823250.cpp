// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community headers).
// Code origin: original body from the pinned image listing; declarations from the header of this unit.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x823250 CombatEquipment::CombatEquipment
// CI hash: 0x823250 ??0CombatEquipment@@QEAA@XZ
// Adapted bodies: none
#include "CombatEquipment_823250.h"

// Starts an empty set with room for a few items.
CombatEquipment::CombatEquipment() : items(kInitialItemCapacity)
{
    slot = 0;
    unk1C = 0.0f;
    unk20 = gCombatEquipmentDefaultRange;
    unk24 = gCombatEquipmentDefaultRange;
    unk28 = 0.0f;
}
