// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB names; through bscore/AutoMemContext.h, sibling decompilation code and sibling symbol-file names; the pinned image listing).
// Code origin: written from the pinned image listing; the shape follows the merged unit unmapped/support/ValueAndConditionsEffect_5e6b60.h, which creates another effect the same way
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: EnhanceWeaponEffect::EnhanceWeaponEffect and EnhanceWeaponEffect::operator new, after ValueAndConditionsEffect in unmapped/support/ValueAndConditionsEffect_5e6b60.h
// EnhanceWeaponEffect, DualValueModifierEffect, BSTEventSink, ActorInventoryEvent: EXE_RTTI STANDIN; the bases and their offsets as the image's type descriptors give them; only the virtual functions the class needs are declared
// DualValueModifierEffect::DualValueModifierEffect: CRASHLOGGER_PDB(59818@2026.10.24); it passes three arguments on, which the merged unit skyrim/magic/DualValueModifierEffect_5c6820.h leaves out
// EnhanceWeaponEffect::secondaryActorValue, BSTEventSink::ProcessEvent, BSTEventSource, BSEventNotifyControl, a_event, a_eventSource: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor, MagicItem, Effect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the pointer types of the members CommonLibSSE-NG gives ActiveEffect; that the arguments are these is a guess
// EnhanceWeaponEffect::EnhanceWeaponEffect, operator new, EnhanceWeaponEffect::Create, kMemoryContext, kNoActorValue, DualValueModifierEffect::unk08, unkAC, a_size, a_user, a_spell, a_effect, context: GUESS(low)
// AutoMemContext: from bscore/AutoMemContext.h, labelled there; MemoryManager: from bscore/MemoryManager.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"

class Actor;
class ActorInventoryEvent;
class MagicItem;
struct Effect;

template <class Event>
class BSTEventSource;

enum class BSEventNotifyControl : std::int32_t;

template <class Event>
class BSTEventSink
{
public:
    // Lets a sink be destroyed through this base.
    virtual ~BSTEventSink();  // 00
    virtual BSEventNotifyControl ProcessEvent(const Event* a_event, BSTEventSource<Event>* a_eventSource) = 0;  // 01
};

class DualValueModifierEffect
{
public:
    DualValueModifierEffect(Actor* a_user, MagicItem* a_spell, Effect* a_effect);  // callee at 0x5c6820
    // Lets an effect be destroyed through this base.
    virtual ~DualValueModifierEffect();

    std::uint8_t unk08[0x98];  // 08
};
static_assert(sizeof(DualValueModifierEffect) == 0xA0, "DualValueModifierEffect size");

class EnhanceWeaponEffect : public DualValueModifierEffect, public BSTEventSink<ActorInventoryEvent>
{
public:
    static constexpr std::uint32_t kMemoryContext = 0x5F;
    static constexpr std::int32_t  kNoActorValue = -1;

    // Starts without a second actor value.
    EnhanceWeaponEffect(Actor* a_user, MagicItem* a_spell, Effect* a_effect) :
        DualValueModifierEffect(a_user, a_spell, a_effect),
        secondaryActorValue(kNoActorValue)
    {
    }

    // Overrides the destructor of both bases.
    virtual ~EnhanceWeaponEffect();
    virtual BSEventNotifyControl ProcessEvent(const ActorInventoryEvent* a_event, BSTEventSource<ActorInventoryEvent>* a_eventSource) override;

    // Effects are allocated by the engine's memory manager.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    static EnhanceWeaponEffect* Create(Actor* a_user, MagicItem* a_spell, Effect* a_effect);  // compared: 0x64d630

    std::int32_t  secondaryActorValue;  // A8
    std::uint32_t unkAC;                // AC
};
static_assert(offsetof(EnhanceWeaponEffect, secondaryActorValue) == 0xA8, "EnhanceWeaponEffect::secondaryActorValue offset");
static_assert(sizeof(EnhanceWeaponEffect) == 0xB0, "EnhanceWeaponEffect size");
