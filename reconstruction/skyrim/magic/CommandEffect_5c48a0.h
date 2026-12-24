// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CommandEffect, CommandEffect::OnAdd, CommandEffect::GetVisualsTarget, CommandEffect::Update, CommandEffect::SaveGame, CommandEffect::LoadGame, CommandEffect::FinishLoadGame, CommandEffect::ClearTargetImpl, CommandEffect::~CommandEffect, CommandEffect::Start, CommandEffect::Finish: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); OnAdd is the virtual slot 0x01 the compared function fills, which CrashLogger calls Func1_140546AA0
// ActiveEffect::AdjustForPerks, ActiveEffect::OnAdd, ActiveEffect::OnRemove, ActiveEffect::GetVisualsTarget, ActiveEffect::Update, ActiveEffect::EvaluateConditions, ActiveEffect::IsCausingHealthDamage, ActiveEffect::SetLocation, ActiveEffect::SaveGame, ActiveEffect::LoadGame, ActiveEffect::FinishLoadGame, ActiveEffect::Revert, ActiveEffect::Compare, ActiveEffect::HandleEvent, ActiveEffect::SwitchAttachedRoot, ActiveEffect::HandleQueuedStart, ActiveEffect::ShouldDispelOnDeath, ActiveEffect::GetAllowMultipleCastingSourceStacking, ActiveEffect::ClearTargetImpl, ActiveEffect::~ActiveEffect, ActiveEffect::Start, ActiveEffect::Finish, ActiveEffect::CanFinish, ActiveEffect::CheckCustomSkillUseConditions, ActiveEffect::GetCustomSkillUseMagnitudeMultiplier: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_caster, a_target, a_delta, a_forceUpdate, a_location, a_buf, a_otherEffect, a_eventName, a_root, a_attachRoot, a_mult: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActiveEffect, MagicTarget, Actor, TESForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESObjectREFR, BGSSaveFormBuffer, BGSLoadFormBuffer, NiPoint3, BSFixedString, NiNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicTarget::GetOwnerActor: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); the merged unit skyrim_shared/magic/MagicTarget_5d26e0.h uses the same name
// CommandEffect::commandedActor, CommandEffect::pad94: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); at 0x90 and 0x94, the handle typed as its raw word as in the merged unit skyrim/magic/CommandEffect_5c4b10.h
// ActorHandle, ActorHandle::nativeHandle, CreateRefHandle, Actor::refCountAndFlags, Actor::unknown08, ActiveEffect::unknown08: GUESS(low); as in the merged unit skyrim/magic/CommandEffect_5c4b10.h
// g_invalidHandle219e55c: GUESS(low); the empty handle value, under the name most merged units give it (the merged unit skyrim/magic/CommandEffect_5c4b10.h calls it kNullHandle)
// MakeCommandedHandle, handle, a_outHandle, a_actor: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESObjectREFR;
class BGSSaveFormBuffer;
class BGSLoadFormBuffer;
class NiPoint3;
class BSFixedString;
class NiNode;

class TESForm
{
public:
    virtual ~TESForm();
};

class Actor : public TESForm
{
public:
    virtual ~Actor() override;

    std::uint8_t  unknown08[0x20];   // 08
    std::uint32_t refCountAndFlags;  // 28
};
static_assert(offsetof(Actor, refCountAndFlags) == 0x28, "Actor::refCountAndFlags offset");

class MagicTarget
{
public:
    Actor* GetOwnerActor();  // compared callee: 0x5d26e0
};

struct ActorHandle
{
    std::uint32_t nativeHandle;  // 00
};
static_assert(sizeof(ActorHandle) == 0x04, "ActorHandle size");

extern const std::uint32_t g_invalidHandle219e55c;  // external: 0x219e55c

ActorHandle* CreateRefHandle(ActorHandle* a_outHandle, Actor* a_actor);  // external: 0x17e4b0

class ActiveEffect
{
public:
    virtual void AdjustForPerks(Actor* a_caster, MagicTarget* a_target);    // 00
    virtual void OnAdd(MagicTarget* a_target);                              // 01 external: 0x5baf80
    virtual void OnRemove();                                                // 02
    virtual TESObjectREFR* GetVisualsTarget();                              // 03
    virtual void Update(float a_delta);                                     // 04
    virtual void EvaluateConditions(float a_delta, bool a_forceUpdate);     // 05
    virtual bool IsCausingHealthDamage();                                   // 06
    virtual void SetLocation(const NiPoint3& a_location);                   // 07
    virtual void SaveGame(BGSSaveFormBuffer* a_buf);                        // 08
    virtual void LoadGame(BGSLoadFormBuffer* a_buf);                        // 09
    virtual void FinishLoadGame(BGSLoadFormBuffer* a_buf);                  // 0A
    virtual void Revert(BGSLoadFormBuffer* a_buf);                          // 0B
    virtual std::int32_t Compare(ActiveEffect* a_otherEffect);              // 0C
    virtual void HandleEvent(const BSFixedString& a_eventName);             // 0D
    virtual void SwitchAttachedRoot(NiNode* a_root, NiNode* a_attachRoot);  // 0E
    virtual void HandleQueuedStart();                                       // 0F
    virtual bool ShouldDispelOnDeath() const;                               // 10
    virtual bool GetAllowMultipleCastingSourceStacking();                   // 11
    virtual void ClearTargetImpl();                                         // 12
    virtual ~ActiveEffect();                                                // 13
    virtual void Start();                                                   // 14
    virtual void Finish();                                                  // 15
    virtual bool CanFinish();                                               // 16
    virtual bool CheckCustomSkillUseConditions() const;                     // 17
    virtual float GetCustomSkillUseMagnitudeMultiplier(float a_mult) const;  // 18

    std::uint8_t unknown08[0x88];  // 08
};
static_assert(sizeof(ActiveEffect) == 0x90, "ActiveEffect size");

class CommandEffect : public ActiveEffect
{
public:
    virtual void OnAdd(MagicTarget* a_target) override;              // 01 compared: 0x5c48a0
    virtual TESObjectREFR* GetVisualsTarget() override;              // 03
    virtual void Update(float a_delta) override;                     // 04
    virtual void SaveGame(BGSSaveFormBuffer* a_buf) override;        // 08
    virtual void LoadGame(BGSLoadFormBuffer* a_buf) override;        // 09
    virtual void FinishLoadGame(BGSLoadFormBuffer* a_buf) override;  // 0A
    virtual void ClearTargetImpl() override;                         // 12
    virtual ~CommandEffect() override;                               // 13
    virtual void Start() override;                                   // 14
    virtual void Finish() override;                                  // 15

    std::uint32_t commandedActor;  // 90
    std::uint32_t pad94;           // 94
};
static_assert(offsetof(CommandEffect, commandedActor) == 0x90, "CommandEffect::commandedActor offset");
static_assert(sizeof(CommandEffect) == 0x98, "CommandEffect size");
