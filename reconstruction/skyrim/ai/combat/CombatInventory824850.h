// Source exposure: mixed (the pinned image listing; community headers; CrashLogger names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatInventory824850, CombatInventory824850::EquippedItem, WeaponForm824850, EnchantmentForm824850, ItemExtraList824850, ItemEntry824850, ItemCountMap824850: STANDIN GUESS(low); partial views of the combat inventory, a weapon form, its enchantment, an item's extra data, an inventory entry and a hash map
// CombatInventoryItem824850: STANDIN GUESS(low); a view of CombatInventoryItem
// CombatInventory::equippedItems, CombatInventoryItem::itemScore: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::formType, TESEnchantableForm::formEnchanting, InventoryEntryData::object, InventoryEntryData::extraLists: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// WeaponForm824850::weaponType, ItemEntry824850::GetCountDelta: GUESS(low)
// ExtraDataList::GetCharge, ExtraDataList::GetCount, MagicItem::CalculateCost: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatInventory824850::IsItemInRange: GUESS(low); named as in CombatInventory_8298d0.h
// CombatInventory824850::GetItemScore, CombatInventory824850::UpdateItemCount, CombatInventory824850::IsEquipped, CombatInventory824850::itemCounts, ItemCountMap824850::SetAt, ItemCountMap824850::Set: GUESS(low)
// EquippedItem::item, EquippedItem::unk08, ExtraListNode824850, ExtraListNode824850::extraList, ExtraListNode824850::next, kWeaponForm, kStaff, kNotUsable: GUESS(low)
// CombatInventory824850::unk000, CombatInventory824850::unk118, CombatInventory824850::equippedCapacity, CombatInventory824850::equippedCount, CombatInventoryItem824850::unk00, WeaponForm824850::unk00, WeaponForm824850::unk1B, WeaponForm824850::unk98, ItemCountMap824850::unk00, ItemCountMap824850::unk18: GUESS(low)
// CountEntry, CountEntry::key, CountEntry::value, CountEntry::next, ItemCountMap824850::capacity, ItemCountMap824850::freeCount, ItemCountMap824850::lastFree, ItemCountMap824850::sentinel, ItemCountMap824850::entries: GUESS(low); as in unmapped/support/Function_82a650.h
// a_item, a_entry, a_actor, a_key, a_value, a_replaced, g_equippedScoreBonus20a34c0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class CombatInventoryItem824850
{
public:
    std::uint8_t unk00[0x18];  // 00
    float        itemScore;    // 18
};
static_assert(offsetof(CombatInventoryItem824850, itemScore) == 0x18, "itemScore offset");

class EnchantmentForm824850
{
public:
    float CalculateCost(void* a_actor);  // callee at 0x151780
};

class WeaponForm824850
{
public:
    static constexpr std::uint8_t kWeaponForm = 0x29;  // the form type of weapons
    static constexpr std::uint8_t kStaff = 8;          // the weapon type of staffs

    std::uint8_t           unk00[0x1A];     // 000
    std::uint8_t           formType;        // 01A
    std::uint8_t           unk1B[0x75];     // 01B
    EnchantmentForm824850* formEnchanting;  // 090
    std::uint8_t           unk98[0x105];    // 098
    std::uint8_t           weaponType;      // 19D
};
static_assert(offsetof(WeaponForm824850, formEnchanting) == 0x90, "formEnchanting offset");
static_assert(offsetof(WeaponForm824850, weaponType) == 0x19D, "weaponType offset");

class ItemExtraList824850
{
public:
    float        GetCharge();       // callee at 0x164950
    std::int16_t GetCount() const;  // callee at 0x1648f0
};

struct ExtraListNode824850
{
    ItemExtraList824850* extraList;  // 00
    ExtraListNode824850* next;       // 08
};

class ItemEntry824850
{
public:
    std::int32_t GetCountDelta();  // callee at 0x228e80

    WeaponForm824850*    object;      // 00; any form, a weapon only when its form type says so
    ExtraListNode824850* extraLists;  // 08
};

class ItemCountMap824850
{
public:
    struct CountEntry
    {
        WeaponForm824850* key;    // 00
        std::int32_t      value;  // 08
        CountEntry*       next;   // 10
    };

    bool SetAt(WeaponForm824850* const& a_key, const std::int32_t& a_value, bool* a_replaced);  // callee at 0x82a650

    // Stores the value under the key, replacing an older one.
    void Set(WeaponForm824850* a_key, std::int32_t a_value)
    {
        bool replaced;
        SetAt(a_key, a_value, &replaced);
    }

    // The members as the accepted unit of the callee, unmapped/support/Function_82a650.h, has them.
    std::uint32_t      unk00;      // 00
    std::uint32_t      capacity;   // 04
    std::uint32_t      freeCount;  // 08
    std::uint32_t      lastFree;   // 0C
    const CountEntry*  sentinel;   // 10
    std::uint64_t      unk18;      // 18
    CountEntry*        entries;    // 20
};
static_assert(sizeof(ItemCountMap824850) == 0x28, "ItemCountMap824850 size");

extern float g_equippedScoreBonus20a34c0;  // data at 0x20a34c0

class CombatInventory824850
{
public:
    struct EquippedItem
    {
        CombatInventoryItem824850* item;   // 00
        std::uint64_t              unk08;  // 08
    };

    static constexpr float kNotUsable = -1.0f;  // the score of an item that cannot be used now

    float GetItemScore(CombatInventoryItem824850* a_item);
    void  UpdateItemCount(ItemEntry824850* a_entry);
    bool  IsItemInRange(CombatInventoryItem824850* a_item);     // callee at 0x829cc0
    bool  IsEquipped(CombatInventoryItem824850* a_item) const;  // callee at 0x824770

    std::uint8_t       unk000[0xF0];      // 000
    ItemCountMap824850 itemCounts;        // 0F0
    std::uint8_t       unk118[0x60];      // 118
    EquippedItem*      equippedItems;     // 178
    std::uint64_t      equippedCapacity;  // 180
    std::uint32_t      equippedCount;     // 188
};
static_assert(offsetof(CombatInventory824850, itemCounts) == 0xF0, "itemCounts offset");
static_assert(offsetof(CombatInventory824850, equippedCount) == 0x188, "equippedCount offset");
