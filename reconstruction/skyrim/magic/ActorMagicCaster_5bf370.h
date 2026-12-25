// Source exposure: mixed (community declarations; the image run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorMagicCaster: EXE_RTTI; slot 3 of its vftable holds the compared function, the CrashLogger name for the address, DialogueMenu::ProcessMessage, does not fit
// ActorMagicCaster::RequestCastImpl, ActorMagicCaster::actor, ActorMagicCaster::castingSource: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); virtual slot 3, actor at 0xB8 and castingSource at 0xF4
// MagicCaster, MagicCaster::sounds, MagicCaster::desiredTarget, MagicCaster::currentSpell: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); at 0x08, 0x20 and 0x28, sounds kept as raw bytes and desiredTarget as its handle word
// MagicCaster::~MagicCaster, MagicCaster::CastSpellImmediate, MagicCaster::FindTouchTarget, MagicCaster::RequestCastImpl, MagicCaster::StartChargeImpl, MagicCaster::StartReadyImpl, MagicCaster::StartCastImpl, MagicCaster::FinishCastImpl, MagicCaster::InterruptCastImpl, MagicCaster::SpellCast, MagicCaster::CheckCast, MagicCaster::GetCasterStatsObject, MagicCaster::GetCasterAsActor, MagicCaster::GetCasterObjectReference, MagicCaster::GetMagicNode, MagicCaster::ClearMagicNode, MagicCaster::SetCurrentSpellImpl, MagicCaster::SelectSpellImpl, MagicCaster::DeselectSpellImpl, MagicCaster::SetSkipCheckCast, MagicCaster::SetCastingTimerForCharge, MagicCaster::GetCastingSource, MagicCaster::GetIsDualCasting, MagicCaster::SetDualCasting, MagicCaster::SaveGame, MagicCaster::LoadGame, MagicCaster::FinishLoadGame, MagicCaster::PrepareSound, MagicCaster::AdjustActiveEffect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_spell, a_noHitEffectArt, a_target, a_effectiveness, a_hostileEffectivenessOnly, a_magnitudeOverride, a_blameActor, a_depleteEnergy, a_doCast, a_arg2, a_dualCast, a_effectStrength, a_reason, a_useBaseValueForCost, a_outCaster, a_set, a_buf, a_sound, a_activeEffect, a_power, a_arg3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicCaster::FinishCast: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged header skyrim/magic/MagicCaster.h
// MagicSystem, MagicSystem::CannotCastReason, MagicSystem::CannotCastReason::kOK, MagicSystem::CastingSource, MagicSystem::SoundID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicItem, TESObjectREFR, NiNode, BGSSaveGameBuffer, BGSLoadGameBuffer, ActiveEffect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the one callee is declared
// Actor::SetWantCasting, a_castingSource, a_wantCasting: GUESS(low); as in the merged header skyrim/magic/ActorMagicCaster_5bf7b0.h, but it returns bool because the compared code tests the result
// ActorMagicCaster::Function5c0760, MagicCaster::unk24, MagicCaster::unk30, ActorMagicCaster::unk48, ActorMagicCaster::unkC0, ActorMagicCaster::unkF8, failReason, requestedSpell: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class MagicItem;
class TESObjectREFR;
class NiNode;
class BGSSaveGameBuffer;
class BGSLoadGameBuffer;
class ActiveEffect;

namespace MagicSystem
{
    enum class CannotCastReason
    {
        kOK = 0
    };

    enum class CastingSource;
    enum class SoundID;
}

class Actor
{
public:
    bool SetWantCasting(std::uint32_t a_castingSource, bool a_wantCasting);  // external: 0x6aeca0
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

    void FinishCast();  // compared callee: 0x5cd6b0

    std::uint8_t  sounds[0x18];   // 08
    std::uint32_t desiredTarget;  // 20
    std::uint32_t unk24;          // 24
    MagicItem*    currentSpell;   // 28
    std::uint8_t  unk30[0x18];    // 30
};
static_assert(offsetof(MagicCaster, currentSpell) == 0x28, "MagicCaster::currentSpell offset");
static_assert(sizeof(MagicCaster) == 0x48, "MagicCaster size");

class ActorMagicCaster : public MagicCaster
{
public:
    void RequestCastImpl() override;  // 03; compared: 0x5bf370

    void Function5c0760(MagicSystem::CannotCastReason a_reason);  // external: 0x5c0760

    std::uint8_t               unk48[0x70];    // 48
    Actor*                     actor;          // B8
    std::uint8_t               unkC0[0x34];    // C0
    MagicSystem::CastingSource castingSource;  // F4
    std::uint8_t               unkF8[0x8];     // F8
};
static_assert(offsetof(ActorMagicCaster, actor) == 0xB8, "ActorMagicCaster::actor offset");
static_assert(offsetof(ActorMagicCaster, castingSource) == 0xF4, "ActorMagicCaster::castingSource offset");
static_assert(sizeof(ActorMagicCaster) == 0x100, "ActorMagicCaster size");
