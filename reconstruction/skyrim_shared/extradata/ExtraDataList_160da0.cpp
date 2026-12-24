// Source exposure: mixed (the pinned image listing and its run-time type information; community headers; names of the shared headers; a Fallout 3 sibling body seen only as a scan result).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x160da0 ExtraDataList::SetSound
// CI hash: 0x160da0 ?SetSound@ExtraDataList@@QEAAXAEBVBSSoundHandle@@@Z
// 0x160ee0 ExtraDataList::SetCreatureAwakeSound
// CI hash: 0x160ee0 ?SetCreatureAwakeSound@ExtraDataList@@QEAAXAEBVBSSoundHandle@@@Z
// 0x161020 ExtraDataList::SetCreatureMovementSound
// CI hash: 0x161020 ?SetCreatureMovementSound@ExtraDataList@@QEAAXAEBVBSSoundHandle@@@Z
// 0x161160 ExtraDataList::SetWeaponIdleSound
// CI hash: 0x161160 ?SetWeaponIdleSound@ExtraDataList@@QEAAXAEBVBSSoundHandle@@@Z
// 0x1612a0 ExtraDataList::SetWeaponAttackSound
// CI hash: 0x1612a0 ?SetWeaponAttackSound@ExtraDataList@@QEAAXAEBVBSSoundHandle@@@Z
// 0x1613e0 ExtraDataList::SetActivateLoopSound
// CI hash: 0x1613e0 ?SetActivateLoopSound@ExtraDataList@@QEAAXAEBVBSSoundHandle@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "ExtraDataList_160da0.h"

// Stores, replaces or removes the ExtraSound record's handle.
void ExtraDataList::SetSound(const BSSoundHandle& a_handle)
{
    SetSoundHandle<ExtraSound>(ExtraDataType::kSound, a_handle);
}

// Stores, replaces or removes the ExtraCreatureAwakeSound record's handle.
void ExtraDataList::SetCreatureAwakeSound(const BSSoundHandle& a_handle)
{
    SetSoundHandle<ExtraCreatureAwakeSound>(ExtraDataType::kCreatureAwakeSound, a_handle);
}

// Stores, replaces or removes the ExtraCreatureMovementSound record's handle.
void ExtraDataList::SetCreatureMovementSound(const BSSoundHandle& a_handle)
{
    SetSoundHandle<ExtraCreatureMovementSound>(ExtraDataType::kCreatureMovementSound, a_handle);
}

// Stores, replaces or removes the ExtraWeaponIdleSound record's handle.
void ExtraDataList::SetWeaponIdleSound(const BSSoundHandle& a_handle)
{
    SetSoundHandle<ExtraWeaponIdleSound>(ExtraDataType::kWeaponIdleSound, a_handle);
}

// Stores, replaces or removes the ExtraWeaponAttackSound record's handle.
void ExtraDataList::SetWeaponAttackSound(const BSSoundHandle& a_handle)
{
    SetSoundHandle<ExtraWeaponAttackSound>(ExtraDataType::kWeaponAttackSound, a_handle);
}

// Stores, replaces or removes the ExtraActivateLoopSound record's handle.
void ExtraDataList::SetActivateLoopSound(const BSSoundHandle& a_handle)
{
    SetSoundHandle<ExtraActivateLoopSound>(ExtraDataType::kActivateLoopSound, a_handle);
}
