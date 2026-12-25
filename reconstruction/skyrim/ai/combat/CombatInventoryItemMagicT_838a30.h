// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations).
// Code origin: original reconstruction from the pinned image listing; class names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatInventoryItemMagicT: EXE_RTTI
// CombatInventoryItemMagic, CombatInventoryItemShout, CombatInventoryItemStaff, CombatInventoryItemPotion, CombatInventoryItemScroll, CombatInventoryItem, CombatObject: EXE_RTTI COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatMagicCasterOffensive, CombatMagicCasterStagger, CombatMagicCasterDisarm, CombatMagicCasterTargetEffect, CombatMagicCasterParalyze, CombatMagicCasterScript, CombatMagicCasterRestore, CombatMagicCasterWard, CombatMagicCasterSummon, CombatMagicCasterCloak, CombatMagicCasterLight, CombatMagicCasterInvisibility, CombatMagicCasterBoundItem, CombatMagicCasterArmor, CombatMagicCasterReanimate: EXE_RTTI
// unk1C, TYPE, kMagic, kShout, kStaff, kPotion, kScroll, item, itemScore, minRange, maxRange, tacticalDuration, power, currentAV, effect, Effect, TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetClassType, CreateMagicItem, Inventory, Caster, unk08, unk20, a_type, a_item, a_itemScore, a_size, created: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../bscore/MemoryManager.h"

struct Effect;
class TESForm;

class CombatObject
{
public:
    // Combat objects live on the game heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    virtual ~CombatObject();

    std::uint64_t unk08;  // 08
};

// Something a combatant can equip or use, with the score that ranks it.
class CombatInventoryItem : public CombatObject
{
public:
    enum class TYPE
    {
        kMagic = 4,
        kShout = 5,
        kStaff = 6,
        kPotion = 7,
        kScroll = 8
    };

    TESForm*      item;       // 10
    float         itemScore;  // 18
    std::uint32_t unk1C;      // 1C
    std::uint64_t unk20[2];   // 20
};

class CombatInventoryItemMagic : public CombatInventoryItem
{
public:
    CombatInventoryItemMagic(TESForm* a_item, float a_itemScore);  // callee at 0x82e7f0

    float   minRange;          // 30
    float   maxRange;          // 34
    float   tacticalDuration;  // 38
    float   power;             // 3C
    float   currentAV;         // 40
    Effect* effect;            // 48
};
static_assert(sizeof(CombatInventoryItemMagic) == 0x50, "the allocation size of every magic item");

class CombatInventoryItemShout : public CombatInventoryItemMagic
{
public:
    using CombatInventoryItemMagic::CombatInventoryItemMagic;
};

class CombatInventoryItemStaff : public CombatInventoryItemMagic
{
public:
    using CombatInventoryItemMagic::CombatInventoryItemMagic;
};

class CombatInventoryItemPotion : public CombatInventoryItemMagic
{
public:
    using CombatInventoryItemMagic::CombatInventoryItemMagic;
};

class CombatInventoryItemScroll : public CombatInventoryItemMagic
{
public:
    using CombatInventoryItemMagic::CombatInventoryItemMagic;
};

// An item of one kind whose spell is cast by one kind of caster.
template <class Inventory, class Caster>
class CombatInventoryItemMagicT : public Inventory
{
public:
    CombatInventoryItemMagicT(TESForm* a_item, float a_itemScore) :
        Inventory(a_item, a_itemScore)
    {
    }

    static std::uint32_t GetClassType();

    ~CombatInventoryItemMagicT() override;
};

// Creates the item of the asked kind for Caster; the kinds that hold no spell give no item.
template <class Caster>
CombatInventoryItem* CreateMagicItem(CombatInventoryItem::TYPE a_type, TESForm* a_item, float a_itemScore)
{
    CombatInventoryItem* created = nullptr;
    switch (a_type) {
    case CombatInventoryItem::TYPE::kMagic:
        created = new CombatInventoryItemMagicT<CombatInventoryItemMagic, Caster>(a_item, a_itemScore);
        break;
    case CombatInventoryItem::TYPE::kPotion:
        created = new CombatInventoryItemMagicT<CombatInventoryItemPotion, Caster>(a_item, a_itemScore);
        break;
    case CombatInventoryItem::TYPE::kShout:
        created = new CombatInventoryItemMagicT<CombatInventoryItemShout, Caster>(a_item, a_itemScore);
        break;
    case CombatInventoryItem::TYPE::kStaff:
        created = new CombatInventoryItemMagicT<CombatInventoryItemStaff, Caster>(a_item, a_itemScore);
        break;
    case CombatInventoryItem::TYPE::kScroll:
        created = new CombatInventoryItemMagicT<CombatInventoryItemScroll, Caster>(a_item, a_itemScore);
        break;
    }
    return created;
}
