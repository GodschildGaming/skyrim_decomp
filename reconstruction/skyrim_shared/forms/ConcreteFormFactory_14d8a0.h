// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; permitted sibling game code; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; EnchantmentItem::InitializeData is adapted from the sibling source named here, through the merged unit for 0x14dba0; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The form bases, components, containers and the CreateImpl body: from TESForm_264530.h and ConcreteFormFactory.h, labelled there
// Sibling source: fo4-private@1b765c70 src/Shared/Magic/EnchantmentItem.cpp:25
// EnchantmentItem::InitializeData: SIBLING(fo4-private@1b765c70, author-permission); the body is adapted from the sibling, the name is also in CommonLibSSE-NG
// EnchantmentItem, data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// EnchantmentItem::EnchantmentItem, EnchantmentItem::Data::Data: GUESS(low); inlined constructors; the cost override is written twice, so the data has a constructor of its own
// EnchantmentItem::Data, costOverride, flags, castingType, chargeOverride, delivery, spellType, chargeTime, baseEnchantment, wornRestrictions: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicSystem, CastingType, Delivery, SpellType, kScroll, kTotal, kEnchantment: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the enumerators used here
// MagicItem, effects, hostileCount, avEffectSetting, preloadCount, preloadedItem: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); preloadedItem is kept as a bare pointer, and the slots MagicItem adds are left out
// MagicItem::MagicItem: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger calls it MagicItem::ctor
// MagicItem::InitializeData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 4 of the MagicItem table holds the callee at 0x1500b0
// BGSListForm, EffectSetting, QueuedFile, Effect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named as pointer types
// unk74, unk84, unk1C: GUESS(low); the community header treats them as padding
#pragma once

#include "ConcreteFormFactory.h"
#include "TESForm_264530.h"

class BGSListForm;
class EffectSetting;
class QueuedFile;
struct Effect;

namespace MagicSystem
{
    enum class CastingType : std::int32_t
    {
        kScroll = 3
    };
    enum class Delivery : std::int32_t
    {
        kTotal = 5
    };
    enum class SpellType : std::int32_t
    {
        kEnchantment = 6
    };
}

class MagicItem : public TESBoundObject, public TESFullName, public BGSKeywordForm
{
public:
    MagicItem();                      // callee at 0x14fff0
    ~MagicItem() override;            // 00
    void InitializeData() override;  // 04, callee at 0x1500b0

    BSTArray<Effect*> effects;       // 58
    std::int32_t hostileCount;       // 70
    std::uint32_t unk74;             // 74
    EffectSetting* avEffectSetting;  // 78
    std::uint32_t preloadCount;      // 80
    std::uint32_t unk84;             // 84
    QueuedFile* preloadedItem;       // 88
};
static_assert(offsetof(MagicItem, effects) == 0x58, "MagicItem::effects offset");
static_assert(sizeof(MagicItem) == 0x90, "MagicItem size");

class EnchantmentItem : public MagicItem
{
public:
    class Data
    {
    public:
        // Starts with no cost override.
        Data() :
            costOverride(-1)
        {
        }

        std::int32_t costOverride;             // 00
        std::uint32_t flags;                   // 04
        MagicSystem::CastingType castingType;  // 08
        std::int32_t chargeOverride;           // 0C
        MagicSystem::Delivery delivery;        // 10
        MagicSystem::SpellType spellType;      // 14
        float chargeTime;                      // 18
        std::uint32_t unk1C;                   // 1C
        EnchantmentItem* baseEnchantment;      // 20
        BGSListForm* wornRestrictions;         // 28
    };
    static_assert(sizeof(Data) == 0x30, "EnchantmentItem::Data size");

    // Records the form type and resets the enchantment data.
    EnchantmentItem()
    {
        formType = FormType::Enchantment;
        InitializeData();
    }
    ~EnchantmentItem() override;  // 00

    // Clears the overrides, the flags and the linked forms, sets the default magic types and resets the magic item.
    void InitializeData() override  // 04
    {
        data.costOverride = -1;
        data.flags = 0;
        data.chargeOverride = -1;
        data.spellType = MagicSystem::SpellType::kEnchantment;
        data.castingType = MagicSystem::CastingType::kScroll;
        data.delivery = MagicSystem::Delivery::kTotal;
        data.chargeTime = 0.0f;
        data.baseEnchantment = nullptr;
        data.wornRestrictions = nullptr;
        MagicItem::InitializeData();
    }

    Data data;  // 90
};
static_assert(offsetof(EnchantmentItem, data) == 0x90, "EnchantmentItem::data offset");
static_assert(sizeof(EnchantmentItem) == 0xC0, "EnchantmentItem size");
