// Source exposure: mixed (the pinned image listing; community headers; CrashLogger names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSEquipSlot: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); a partial view
// BGSEquipSlot::sub_140331580: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSEquipSlot::parentSlots: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSEquipSlot::ContainsSlot: GUESS(low); named as in the unit BGSEquipSlot
// EquipSlotArray, EquipSlotArray::data, EquipSlotArray::capacity, EquipSlotArray::size, unk00, unk0C, unk14, a_slot: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class BGSEquipSlot;

struct EquipSlotArray
{
    BGSEquipSlot* operator[](std::uint32_t a_index) const { return data[a_index]; }

    BGSEquipSlot** data;      // 00
    std::uint32_t  capacity;  // 08
    std::uint32_t  unk0C;     // 0C
    std::uint32_t  size;      // 10
    std::uint32_t  unk14;     // 14
};
static_assert(sizeof(EquipSlotArray) == 0x18, "EquipSlotArray size");

class BGSEquipSlot
{
public:
    bool ContainsSlot(const BGSEquipSlot* a_slot) const;

    // Tells whether a_slot is this slot or one of its direct or indirect parents.
    bool sub_140331580(const BGSEquipSlot* a_slot) const;  // callee at 0x38f9c0

    std::uint8_t   unk00[0x20];  // 00
    EquipSlotArray parentSlots;  // 20
};
static_assert(offsetof(BGSEquipSlot, parentSlots) == 0x20, "BGSEquipSlot::parentSlots offset");
