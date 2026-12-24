// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorMagicCaster, ActorMagicCaster::InterruptCastingAnimation: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorMagicCaster::castingSource: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); at 0xF4
// MagicCaster::~MagicCaster, MagicCaster::CastSpellImmediate, MagicCaster::FindTouchTarget, MagicCaster::RequestCastImpl, MagicCaster::StartChargeImpl, MagicCaster::StartReadyImpl, MagicCaster::StartCastImpl, MagicCaster::FinishCastImpl, MagicCaster::InterruptCastImpl, MagicCaster::SpellCast, MagicCaster::CheckCast, MagicCaster::GetCasterStatsObject, MagicCaster::GetCasterAsActor, MagicCaster::GetCasterObjectReference, MagicCaster::GetMagicNode, MagicCaster::ClearMagicNode, MagicCaster::SetCurrentSpellImpl, MagicCaster::SelectSpellImpl, MagicCaster::DeselectSpellImpl, MagicCaster::SetSkipCheckCast, MagicCaster::SetCastingTimerForCharge, MagicCaster::GetCastingSource, MagicCaster::GetIsDualCasting, MagicCaster::SetDualCasting, MagicCaster::SaveGame, MagicCaster::LoadGame, MagicCaster::FinishLoadGame, MagicCaster::PrepareSound, MagicCaster::AdjustActiveEffect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_spell, a_noHitEffectArt, a_target, a_effectiveness, a_hostileEffectivenessOnly, a_magnitudeOverride, a_blameActor, a_depleteEnergy, a_doCast, a_arg2, a_dualCast, a_effectStrength, a_reason, a_useBaseValueForCost, a_outCaster, a_set, a_buf, a_sound, a_activeEffect, a_power, a_arg3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicCaster: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the virtual slots, the members are left unread
// MagicSystem, MagicSystem::CastingSource, MagicSystem::CastingSource::kLeftHand, MagicSystem::CastingSource::kRightHand, MagicSystem::CastingSource::kOther, MagicSystem::CastingSource::kInstant, MagicSystem::CannotCastReason, MagicSystem::SoundID: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DEFAULT_OBJECTS, DEFAULT_OBJECTS::DEFAULT_OBJECT: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); no enumerators are declared
// MagicItem, TESObjectREFR, Actor, NiNode, BGSSaveGameBuffer, BGSLoadGameBuffer, ActiveEffect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCharacter: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); only the callee this unit uses is declared
// PlayerCharacter::DoAction: CRASHLOGGER_PDB(59818@2026.10.24); the callee at 0x5c2bf0, static because it takes the actor that performs the action (here the caster actor)
// a_subject, a_actionObject: GUESS(low)
// g_castActions20b4850: GUESS(low); a table of four default-object action ids per casting source; its last column holds the interrupt actions
// kInterruptColumn, kNoAction, kCastingSource4, MagicCaster::unknown08, ActorMagicCaster::unk48, ActorMagicCaster::unkF8, source, actor, action: GUESS(low); kNoAction is the id the table uses for no action, kCastingSource4 the casting-source value past kInstant that is skipped like it
#pragma once

#include <cstddef>
#include <cstdint>

class MagicItem;
class TESObjectREFR;
class Actor;
class NiNode;
class BGSSaveGameBuffer;
class BGSLoadGameBuffer;
class ActiveEffect;

namespace MagicSystem
{
    enum class CannotCastReason;
    enum class SoundID;

    enum class CastingSource
    {
        kLeftHand = 0,
        kRightHand = 1,
        kOther = 2,
        kInstant = 3
    };
}

struct DEFAULT_OBJECTS
{
    enum DEFAULT_OBJECT : std::uint32_t
    {
    };
};

class MagicCaster
{
public:
    virtual ~MagicCaster();  // 00
    virtual void CastSpellImmediate(MagicItem* a_spell, bool a_noHitEffectArt, TESObjectREFR* a_target, float a_effectiveness, bool a_hostileEffectivenessOnly, float a_magnitudeOverride, Actor* a_blameActor);  // 01
    virtual void FindTouchTarget();  // 02
    virtual void RequestCastImpl();  // 03
    virtual bool StartChargeImpl();  // 04
    virtual void StartReadyImpl();  // 05
    virtual void StartCastImpl();  // 06
    virtual void FinishCastImpl();  // 07
    virtual void InterruptCastImpl(bool a_depleteEnergy);  // 08
    virtual void SpellCast(bool a_doCast, std::uint32_t a_arg2, MagicItem* a_spell);  // 09
    virtual bool CheckCast(MagicItem* a_spell, bool a_dualCast, float* a_effectStrength, MagicSystem::CannotCastReason* a_reason, bool a_useBaseValueForCost);  // 0A
    virtual TESObjectREFR* GetCasterStatsObject() const;  // 0B
    virtual Actor* GetCasterAsActor() const;  // 0C
    virtual TESObjectREFR* GetCasterObjectReference(Actor** a_outCaster) const;  // 0D
    virtual NiNode* GetMagicNode();  // 0E
    virtual void ClearMagicNode();  // 0F
    virtual void SetCurrentSpellImpl(MagicItem* a_spell);  // 10
    virtual void SelectSpellImpl();  // 11
    virtual void DeselectSpellImpl();  // 12
    virtual void SetSkipCheckCast();  // 13
    virtual void SetCastingTimerForCharge();  // 14
    virtual MagicSystem::CastingSource GetCastingSource() const;  // 15
    virtual bool GetIsDualCasting() const;  // 16
    virtual void SetDualCasting(bool a_set);  // 17
    virtual void SaveGame(BGSSaveGameBuffer* a_buf);  // 18
    virtual void LoadGame(BGSLoadGameBuffer* a_buf);  // 19
    virtual void FinishLoadGame(BGSLoadGameBuffer* a_buf);  // 1A
    virtual void PrepareSound(MagicSystem::SoundID a_sound, MagicItem* a_spell);  // 1B
    virtual void AdjustActiveEffect(ActiveEffect* a_activeEffect, float a_power, bool a_arg3);  // 1C

    std::uint8_t unknown08[0x40];  // 08
};
static_assert(sizeof(MagicCaster) == 0x48, "MagicCaster size");

class ActorMagicCaster : public MagicCaster
{
public:
    void InterruptCastingAnimation();  // compared: 0x5c1830

    std::uint8_t               unk48[0xAC];    // 48
    MagicSystem::CastingSource castingSource;  // F4
    std::uint8_t               unkF8[0x8];     // F8
};
static_assert(offsetof(ActorMagicCaster, castingSource) == 0xF4, "ActorMagicCaster::castingSource offset");
static_assert(sizeof(ActorMagicCaster) == 0x100, "ActorMagicCaster size");

// Column of g_castActions20b4850 that holds the interrupt action.
constexpr std::size_t kInterruptColumn = 3;

// Action id the table uses for no action.
constexpr DEFAULT_OBJECTS::DEFAULT_OBJECT kNoAction = static_cast<DEFAULT_OBJECTS::DEFAULT_OBJECT>(0x174);

// Casting-source value past kInstant that the compared code skips like kInstant.
constexpr MagicSystem::CastingSource kCastingSource4 = static_cast<MagicSystem::CastingSource>(4);

extern const DEFAULT_OBJECTS::DEFAULT_OBJECT g_castActions20b4850[][4];  // external: 0x20b4850

// Has an actor perform the action form found for a default-object index (the callee is not compared here).
class PlayerCharacter
{
public:
    static bool DoAction(Actor* a_subject, std::uint32_t a_actionObject);  // external: 0x5c2bf0
};
