// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NonActorMagicCaster, NonActorMagicCaster::GetMagicNode, NonActorMagicCaster::unk58, NonActorMagicCaster::blameActor, NonActorMagicCaster::unk64: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); GetMagicNode is the virtual slot 0x0E the compared function fills in the NonActorMagicCaster table, which CrashLogger calls MagicCaster::GetEffectNode; unk58 at 0x58
// ExtraMagicCaster, BSExtraData, BSExtraData::next, MagicCaster: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the magic caster base sits at 0x10, so unk58 is read at 0x48 of it
// MagicCaster::~MagicCaster, MagicCaster::CastSpellImmediate, MagicCaster::FindTouchTarget, MagicCaster::RequestCastImpl, MagicCaster::StartChargeImpl, MagicCaster::StartReadyImpl, MagicCaster::StartCastImpl, MagicCaster::FinishCastImpl, MagicCaster::InterruptCastImpl, MagicCaster::SpellCast, MagicCaster::CheckCast, MagicCaster::GetCasterStatsObject, MagicCaster::GetCasterAsActor, MagicCaster::GetCasterObjectReference, MagicCaster::GetMagicNode, MagicCaster::ClearMagicNode, MagicCaster::SetCurrentSpellImpl, MagicCaster::SelectSpellImpl, MagicCaster::DeselectSpellImpl, MagicCaster::SetSkipCheckCast, MagicCaster::SetCastingTimerForCharge, MagicCaster::GetCastingSource, MagicCaster::GetIsDualCasting, MagicCaster::SetDualCasting, MagicCaster::SaveGame, MagicCaster::LoadGame, MagicCaster::FinishLoadGame, MagicCaster::PrepareSound, MagicCaster::AdjustActiveEffect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_spell, a_noHitEffectArt, a_target, a_effectiveness, a_hostileEffectivenessOnly, a_magnitudeOverride, a_blameActor, a_depleteEnergy, a_doCast, a_arg2, a_dualCast, a_effectStrength, a_reason, a_useBaseValueForCost, a_outCaster, a_set, a_buf, a_sound, a_activeEffect, a_power, a_arg3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicSystem, MagicSystem::CannotCastReason, MagicSystem::SoundID, MagicSystem::CastingSource: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FixedStrings::FixedStrings, FixedStrings::~FixedStrings, singleton: GUESS(low); the constructor at 0x224be0 and the destructor at 0x153a00 of the shared string table, and its instance
// FixedStrings, FixedStrings::GetSingleton, FixedStrings::projectileNode: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); projectileNode at 0x208; the getter is written inline over a function-local static, as the listing builds the shared instance in place, and the merged unit skyrim_shared/actors/Actor_673bb0.h binds its out-of-line copy at 0x1544f0 under a placeholder name
// BSFixedString, BSFixedString::data, TESObjectREFR, TESObjectREFR::Get3D2, NiAVObject, NiAVObject::AsNode, ActorHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared; Get3D2 is the virtual slot 0x70, AsNode the virtual slot 0x03
// NiAVObject::GetBoneFromName: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); the name and signature the merged header gamebryo/nimain/NiAVObject.h gives the callee at RVA 0xfddac0
// a_name, a_flag: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor, NiNode, MagicItem, BGSSaveGameBuffer, BGSLoadGameBuffer, ActiveEffect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::Slot00 to TESObjectREFR::Slot6F, NiAVObject::Slot00 to NiAVObject::Slot02: GUESS(low); virtual slots whose names are not needed here
// MagicCaster::unknown08, FixedStrings::unk000, FixedStrings::unk210, ActorHandle::handle, a_root, strings, root, bone: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Actor;
class NiNode;
class MagicItem;
class BGSSaveGameBuffer;
class BGSLoadGameBuffer;
class ActiveEffect;

namespace MagicSystem
{
    enum class CannotCastReason;
    enum class SoundID;
    enum class CastingSource;
}

class BSFixedString
{
public:
    const char* data;  // 00
};

class FixedStrings
{
public:
    FixedStrings();   // external: 0x224be0
    ~FixedStrings();  // external: 0x153a00

    // Returns the shared string table, built on first use.
    static FixedStrings* GetSingleton()
    {
        static FixedStrings singleton;
        return &singleton;
    }

    std::uint8_t  unk000[0x208];   // 000
    BSFixedString projectileNode;  // 208
    std::uint8_t  unk210[0x3E0];   // 210
};
static_assert(offsetof(FixedStrings, projectileNode) == 0x208, "FixedStrings::projectileNode offset");
static_assert(sizeof(FixedStrings) == 0x5F0, "FixedStrings size");

class NiAVObject
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual NiNode* AsNode();  // 03

    static NiAVObject* GetBoneFromName(NiAVObject* a_root, const BSFixedString& a_name, bool a_flag);  // external: 0xfddac0
};

class TESObjectREFR
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3A();
    virtual void Slot3B();
    virtual void Slot3C();
    virtual void Slot3D();
    virtual void Slot3E();
    virtual void Slot3F();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot4A();
    virtual void Slot4B();
    virtual void Slot4C();
    virtual void Slot4D();
    virtual void Slot4E();
    virtual void Slot4F();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual void Slot53();
    virtual void Slot54();
    virtual void Slot55();
    virtual void Slot56();
    virtual void Slot57();
    virtual void Slot58();
    virtual void Slot59();
    virtual void Slot5A();
    virtual void Slot5B();
    virtual void Slot5C();
    virtual void Slot5D();
    virtual void Slot5E();
    virtual void Slot5F();
    virtual void Slot60();
    virtual void Slot61();
    virtual void Slot62();
    virtual void Slot63();
    virtual void Slot64();
    virtual void Slot65();
    virtual void Slot66();
    virtual void Slot67();
    virtual void Slot68();
    virtual void Slot69();
    virtual void Slot6A();
    virtual void Slot6B();
    virtual void Slot6C();
    virtual void Slot6D();
    virtual void Slot6E();
    virtual void Slot6F();
    virtual NiAVObject* Get3D2() const;  // 70
};

struct ActorHandle
{
    std::uint32_t handle;  // 00
};

class BSExtraData
{
public:
    virtual ~BSExtraData();  // 00

    BSExtraData* next;  // 08
};
static_assert(sizeof(BSExtraData) == 0x10, "BSExtraData size");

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

class ExtraMagicCaster : public BSExtraData, public MagicCaster
{
};

class NonActorMagicCaster : public ExtraMagicCaster
{
public:
    NiNode* GetMagicNode() override;  // 0E compared: 0x5d91e0

    TESObjectREFR* unk58;       // 58
    ActorHandle    blameActor;  // 60
    std::uint32_t  unk64;       // 64
};
static_assert(offsetof(NonActorMagicCaster, unk58) == 0x58, "NonActorMagicCaster::unk58 offset");
static_assert(sizeof(NonActorMagicCaster) == 0x68, "NonActorMagicCaster size");
