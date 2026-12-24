// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BoundItemEffect, BoundItemEffect::ProcessEvent, BoundItemEffect::Update, BoundItemEffect::SaveGame, BoundItemEffect::LoadGame, BoundItemEffect::FinishLoadGame, BoundItemEffect::Revert, BoundItemEffect::ClearTargetImpl, BoundItemEffect::~BoundItemEffect, BoundItemEffect::Start, BoundItemEffect::Finish, BoundItemEffect::CanFinish: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); Revert is the virtual slot 0x0B the compared function fills, which CrashLogger calls Func11_140545A90
// BoundItemEffect::spells, BoundItemEffect::unkB0, BoundItemEffect::unkB1, BoundItemEffect::unkB2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); at 0x98, 0xB0, 0xB1, 0xB2
// ActiveEffect::AdjustForPerks, ActiveEffect::OnAdd, ActiveEffect::OnRemove, ActiveEffect::GetVisualsTarget, ActiveEffect::Update, ActiveEffect::EvaluateConditions, ActiveEffect::IsCausingHealthDamage, ActiveEffect::SetLocation, ActiveEffect::SaveGame, ActiveEffect::LoadGame, ActiveEffect::FinishLoadGame, ActiveEffect::Revert, ActiveEffect::Compare, ActiveEffect::HandleEvent, ActiveEffect::SwitchAttachedRoot, ActiveEffect::HandleQueuedStart, ActiveEffect::ShouldDispelOnDeath, ActiveEffect::GetAllowMultipleCastingSourceStacking, ActiveEffect::ClearTargetImpl, ActiveEffect::~ActiveEffect, ActiveEffect::Start, ActiveEffect::Finish, ActiveEffect::CanFinish, ActiveEffect::CheckCustomSkillUseConditions, ActiveEffect::GetCustomSkillUseMagnitudeMultiplier, ActiveEffect::target, ActiveEffect::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); target at 0x50, flags at 0x7C
// a_caster, a_target, a_delta, a_forceUpdate, a_location, a_buf, a_otherEffect, a_eventName, a_root, a_attachRoot, a_mult, a_event, a_eventSource: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActiveEffect, BSTEventSink, BSTArray, BSTArray::data, BSTArray::capacity, BSTArray::size, Actor, Actor::currentProcess, MagicTarget: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared; currentProcess at 0xF8
// BSEventNotifyControl, BSTEventSource, ActorInventoryEvent, SpellItem, TESObjectREFR, BGSSaveFormBuffer, BGSLoadFormBuffer, NiPoint3, BSFixedString, NiNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicTarget::GetOwnerActor: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); the merged unit skyrim_shared/magic/MagicTarget_5d26e0.h uses the same name
// ActorProcess, ActorProcess::Function728540, a_sink: GUESS(low); owner and name of the callee at 0x728540 as in the merged unit skyrim/ai/ActorProcess.h, and its sink parameter as in skyrim/magic/EnhanceWeaponEffect_64d290.h
// BSTArray::Function6dd9d0: GUESS(low); the callee at 0x6dd9d0 that takes the spell array, presumably emptying it
// ActiveEffect::Flags, Flags::sinkRegistered: STANDIN GUESS(low); the flags word as bits; bit 16, which CommonLibSSE-NG does not name, is presumably set while the inventory sink is registered
// Actor::ProcessPointer: GUESS(low); inline accessor over currentProcess
// ActiveEffect::unk08, ActiveEffect::unk58, ActiveEffect::unk80, Flags::unk00, Flags::unk17, BSTArray::unk0C, BSTArray::unk14, Actor::unk000, actor, process: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESObjectREFR;
class BGSSaveFormBuffer;
class BGSLoadFormBuffer;
class NiPoint3;
class BSFixedString;
class NiNode;
class SpellItem;
class ActorInventoryEvent;

template <class Event>
class BSTEventSource;

enum class BSEventNotifyControl
{
};

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();                                                                                    // 00
    virtual BSEventNotifyControl ProcessEvent(const Event* a_event, BSTEventSource<Event>* a_eventSource) = 0;  // 01
};

template <class T>
class BSTArray
{
public:
    void Function6dd9d0();  // external: 0x6dd9d0 (SpellItem* instance)

    T*            data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};
static_assert(sizeof(BSTArray<SpellItem*>) == 0x18, "BSTArray size");

class ActorProcess
{
public:
    void Function728540(BSTEventSink<ActorInventoryEvent>* a_sink);  // external: 0x728540
};

class Actor
{
public:
    std::uint8_t  unk000[0xF8];    // 000
    ActorProcess* currentProcess;  // 0F8

    // Returns the actor's current process.
    ActorProcess* ProcessPointer() const { return currentProcess; }
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

class MagicTarget
{
public:
    Actor* GetOwnerActor();  // compared callee: 0x5d26e0
};

class ActiveEffect
{
public:
    virtual void AdjustForPerks(Actor* a_caster, MagicTarget* a_target);    // 00
    virtual void OnAdd(MagicTarget* a_target);                              // 01
    virtual void OnRemove();                                                // 02
    virtual TESObjectREFR* GetVisualsTarget();                              // 03
    virtual void Update(float a_delta);                                     // 04
    virtual void EvaluateConditions(float a_delta, bool a_forceUpdate);     // 05
    virtual bool IsCausingHealthDamage();                                   // 06
    virtual void SetLocation(const NiPoint3& a_location);                   // 07
    virtual void SaveGame(BGSSaveFormBuffer* a_buf);                        // 08
    virtual void LoadGame(BGSLoadFormBuffer* a_buf);                        // 09
    virtual void FinishLoadGame(BGSLoadFormBuffer* a_buf);                  // 0A
    virtual void Revert(BGSLoadFormBuffer* a_buf);                          // 0B external: 0x5bc0b0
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

    std::uint8_t  unk08[0x48];  // 08
    MagicTarget*  target;       // 50
    // The flags word, with only the bit the compared code tests named.
    struct Flags
    {
        std::uint32_t unk00 : 16;          // 0:00
        std::uint32_t sinkRegistered : 1;  // 0:16
        std::uint32_t unk17 : 15;          // 0:17
    };
    static_assert(sizeof(Flags) == 0x4, "ActiveEffect::Flags size");

    std::uint8_t  unk58[0x24];  // 58
    Flags         flags;        // 7C
    std::uint8_t  unk80[0x10];  // 80
};
static_assert(offsetof(ActiveEffect, target) == 0x50, "ActiveEffect::target offset");
static_assert(offsetof(ActiveEffect, flags) == 0x7C, "ActiveEffect::flags offset");
static_assert(sizeof(ActiveEffect) == 0x90, "ActiveEffect size");

class BoundItemEffect : public ActiveEffect, public BSTEventSink<ActorInventoryEvent>
{
public:
    virtual void Update(float a_delta) override;                     // 04
    virtual void SaveGame(BGSSaveFormBuffer* a_buf) override;        // 08
    virtual void LoadGame(BGSLoadFormBuffer* a_buf) override;        // 09
    virtual void FinishLoadGame(BGSLoadFormBuffer* a_buf) override;  // 0A
    virtual void Revert(BGSLoadFormBuffer* a_buf) override;          // 0B compared: 0x5c3760
    virtual void ClearTargetImpl() override;                         // 12
    virtual ~BoundItemEffect() override;                             // 13
    virtual void Start() override;                                   // 14
    virtual void Finish() override;                                  // 15
    virtual bool CanFinish() override;                               // 16

    virtual BSEventNotifyControl ProcessEvent(const ActorInventoryEvent* a_event, BSTEventSource<ActorInventoryEvent>* a_eventSource) override;  // 01

    BSTArray<SpellItem*> spells;  // 98
    bool                 unkB0;   // B0
    bool                 unkB1;   // B1
    bool                 unkB2;   // B2
};
static_assert(offsetof(BoundItemEffect, spells) == 0x98, "BoundItemEffect::spells offset");
static_assert(offsetof(BoundItemEffect, unkB0) == 0xB0, "BoundItemEffect::unkB0 offset");
static_assert(offsetof(BoundItemEffect, unkB2) == 0xB2, "BoundItemEffect::unkB2 offset");
