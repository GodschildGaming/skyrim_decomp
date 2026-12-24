// Source exposure: mixed (CrashLogger PDB names; community headers; the pinned image listing).
// Code origin: setter of one pointer member, stamped as a twin of matched 0x38cf10.
// Adapted bodies: the compared body, from its twin 0x38cf10 (skyrim_shared/dialogue/BGSDialogueBranch).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESRace_3e82b0: GUESS(low) STANDIN; the owner is TESRace by the names of its neighbours 0x3e82c0 and 0x3e8300
// TESRace: CRASHLOGGER_PDB(59818@2026.10.24); the owner of those neighbours
// bodyPartData, validEquipTypes, unarmedEquipSlot, BGSBodyPartData, BGSEquipSlot: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetUnarmedEquipSlot, a_slot, unk000, unk270, unk42C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSBodyPartData;
class BGSEquipSlot;

// A view of the race; the merged TESRace.h keeps this member inside an unknown region.
class TESRace_3e82b0
{
public:
    void SetUnarmedEquipSlot(BGSEquipSlot* a_slot);

    std::uint8_t     unk000[0x268];     // 000
    BGSBodyPartData* bodyPartData;      // 268
    std::uint8_t     unk270[0x1B8];     // 270
    std::uint32_t    validEquipTypes;   // 428
    std::uint32_t    unk42C;            // 42C
    BGSEquipSlot*    unarmedEquipSlot;  // 430
};
static_assert(offsetof(TESRace_3e82b0, unarmedEquipSlot) == 0x430, "unarmedEquipSlot offset");
