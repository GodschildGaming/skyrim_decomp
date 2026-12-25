// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SpellItem, MagicItem, BGSEquipType, BGSEquipSlot, InitializeData, GetEquipSlot, SetEquipSlot, SpellItem::Data, costOverride, flags, spellType, chargeTime, castingType, delivery, castDuration, range, castingPerk, BGSPerk: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSDefaultObjectManager::GetDefaultObject: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSEquipType::Unk_00, BGSEquipType::Unk_01, BGSEquipType::Unk_02, BGSEquipType::Unk_03, MagicItem::Unk_01, MagicItem::Unk_02, MagicItem::Unk_03, unk08, unkA0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSEquipSlot;
class BGSPerk;

class BGSDefaultObjectManager
{
public:
    static BGSEquipSlot* GetDefaultObject(std::uint32_t a_index);  // callee at 0x154440
};

// Knows the slot a thing is equipped to.
class BGSEquipType
{
public:
    virtual void          Unk_00();                           // 00
    virtual void          Unk_01();                           // 01
    virtual void          Unk_02();                           // 02
    virtual void          Unk_03();                           // 03
    virtual BGSEquipSlot* GetEquipSlot() const;               // 04
    virtual void          SetEquipSlot(BGSEquipSlot* a_slot);  // 05

    BGSEquipSlot* equipSlot;  // 08
};
static_assert(sizeof(BGSEquipType) == 0x10, "BGSEquipType size");

// Spells, potions and enchantments; its bases are folded into it.
class MagicItem
{
public:
    virtual ~MagicItem();           // 00
    virtual void Unk_01();          // 01
    virtual void Unk_02();          // 02
    virtual void Unk_03();          // 03
    virtual void InitializeData();  // 04

    std::uint8_t unk08[0x88];  // 08
};
static_assert(sizeof(MagicItem) == 0x90, "MagicItem size");

class SpellItem : public MagicItem, public BGSEquipType
{
public:
    // What the editor stores for a spell.
    struct Data
    {
        std::int32_t  costOverride;  // 00
        std::uint32_t flags;         // 04
        std::uint32_t spellType;     // 08
        float         chargeTime;    // 0C
        std::uint32_t castingType;   // 10
        std::uint32_t delivery;      // 14
        float         castDuration;  // 18
        float         range;         // 1C
        BGSPerk*      castingPerk;   // 20
    };

    void InitializeData() override;  // compared: 0x1551d0

    std::uint8_t unkA0[0x20];  // A0
    Data         data;         // C0
};
static_assert(offsetof(SpellItem, data) == 0xC0, "data offset");
static_assert(sizeof(SpellItem) == 0xE8, "SpellItem size");
