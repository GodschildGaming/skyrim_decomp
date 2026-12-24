// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MagicTarget, MagicTarget::DispelEffectsWithArchetype: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix; CommonLibSSE-NG declares a method of this name with a force flag, but the compared code takes a caster as its second argument
// MagicTarget::~MagicTarget, MagicTarget::AddTarget, MagicTarget::GetTargetStatsObject, MagicTarget::MagicTargetIsActor, MagicTarget::IsInvulnerable, MagicTarget::InvalidateCommandedActorEffect, MagicTarget::CanAddActiveEffect, MagicTarget::GetActiveEffectList, MagicTarget::EffectAdded, MagicTarget::EffectRemoved, MagicTarget::CheckResistance, MagicTarget::CheckAbsorb: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_targetData, a_effect, a_magicItem, a_object, a_actor, a_type, a_caster: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSimpleList, BSSimpleList::item, BSSimpleList::next, ActiveEffect, ActiveEffect::flags, EffectSetting, EffectSetting::EffectSettingData, EffectSetting::data, EffectSettingData::archetype, EffectSetting::Archetype, EffectArchetypes, EffectArchetypes::ArchetypeID: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared; flags at 0x7C, data at 0x68, archetype at 0x58 of it
// ActiveEffect::GetBaseObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged unit skyrim/magic/ActiveEffect_5bb090.h
// ActiveEffect::Dispel: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the merged unit unmapped/support/ActiveEffect_5bb3b0.h gives the callee at 0x5bb3b0 the same name
// ActiveEffect::IsCaster: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged unit skyrim/magic/ActiveEffect_5bc830.h
// AddTargetData, TESObjectREFR, MagicItem, Effect, TESBoundObject, Actor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActiveEffect::IsDispelled, ActiveEffect::kDispelledBit: GUESS(low); an inline test of flag bit 18, which CommonLibSSE-NG names kDispelled
// kRemovedFlag, ActiveEffect::unk00, ActiveEffect::unk80, EffectSetting::unk00, EffectSettingData::unk00, MagicTarget::unk08, node, effect, casterMatches: GUESS(low); kRemovedFlag is flag bit 31, which CommonLibSSE-NG does not name
#pragma once

#include <cstddef>
#include <cstdint>

struct AddTargetData;
class TESObjectREFR;
class MagicItem;
class Effect;
class TESBoundObject;
class Actor;

template <class T>
class BSSimpleList
{
public:
    T             item;  // 00
    BSSimpleList* next;  // 08
};

namespace EffectArchetypes
{
    enum class ArchetypeID
    {
    };
}

class EffectSetting
{
public:
    using Archetype = EffectArchetypes::ArchetypeID;

    struct EffectSettingData
    {
        std::uint8_t unk00[0x58];  // 00
        Archetype    archetype;    // 58
    };

    std::uint8_t      unk00[0x68];  // 00
    EffectSettingData data;         // 68
};
static_assert(offsetof(EffectSetting, data) == 0x68, "EffectSetting::data offset");
static_assert(offsetof(EffectSetting::EffectSettingData, archetype) == 0x58, "EffectSettingData::archetype offset");

class ActiveEffect
{
public:
    // Flag bit 31, set on an effect this function dispels; presumably marks it for removal.
    static constexpr std::uint32_t kRemovedFlag = 1U << 31;

    // Bit position of Flag::kDispelled.
    static constexpr std::uint32_t kDispelledBit = 18;

    bool IsCaster(Actor* a_actor) const;                       // external: 0x5bc830
    const EffectSetting* GetBaseObject() const noexcept;      // external: 0x5bb090
    void Dispel(bool a_force);                                 // external: 0x5bb3b0

    // True when the dispelled flag is set.
    bool IsDispelled() const { return static_cast<bool>((flags >> kDispelledBit) & 1U); }

    std::uint8_t  unk00[0x7C];  // 00
    std::uint32_t flags;        // 7C
    std::uint8_t  unk80[0x10];  // 80
};
static_assert(offsetof(ActiveEffect, flags) == 0x7C, "ActiveEffect::flags offset");

class MagicTarget
{
public:
    virtual ~MagicTarget();                                                                         // 00
    virtual bool AddTarget(AddTargetData& a_targetData);                                            // 01
    virtual TESObjectREFR* GetTargetStatsObject();                                                  // 02
    virtual bool MagicTargetIsActor() const;                                                        // 03
    virtual bool IsInvulnerable();                                                                  // 04
    virtual void InvalidateCommandedActorEffect(ActiveEffect* a_effect);                            // 05
    virtual bool CanAddActiveEffect() = 0;                                                          // 06
    virtual BSSimpleList<ActiveEffect*>* GetActiveEffectList() = 0;                                 // 07
    virtual void EffectAdded(ActiveEffect* a_effect);                                               // 08
    virtual void EffectRemoved(ActiveEffect* a_effect);                                             // 09
    virtual float CheckResistance(MagicItem* a_magicItem, Effect* a_effect, TESBoundObject* a_object);  // 0A
    virtual bool CheckAbsorb(Actor* a_actor, MagicItem* a_magicItem, const Effect* a_effect);       // 0B

    void DispelEffectsWithArchetype(EffectSetting::Archetype a_type, Actor* a_caster);  // compared: 0x5d12d0

    std::uint8_t unk08[0x10];  // 08
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");
