// Source exposure: mixed (the pinned image listing; the executable's run-time type information; through ValueModifierEffect_5e6dd0.h, community headers and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; ActiveEffect with its three-argument constructor is that of ValueModifierEffect_5e6dd0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BoundItemEffect, BSTEventSink, ActorInventoryEvent: EXE_RTTI
// BSTEventSink::ProcessEvent, BSTArray, BSTArrayHeapAllocator, BSTArrayBase, a_target, a_spell, a_effect, a_event, a_source: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ItemData5c33c0, unk00, unk98, unkB0, unkB1, unkB2: GUESS(low); members named by offset
#pragma once

#include <cstddef>
#include <cstdint>

#include "ValueModifierEffect_5e6dd0.h"

struct ActorInventoryEvent;

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink() {}                                                 // 00
    virtual std::int32_t ProcessEvent(const Event* a_event, void* a_source) = 0;  // 01
};

class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();   // callee at 0xce0cb0
    ~BSTArrayHeapAllocator();  // declared only

    std::uint64_t unk00[2];  // 00
};

class BSTArrayBase
{
public:
    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();  // declared only

    std::uint64_t unk00;  // 00
};

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    ~BSTArray();  // declared only
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

// Holds the array of the effect; its constructor runs the array's inside itself.
struct ItemData5c33c0
{
    ItemData5c33c0() {}

    BSTArray<void*> unk00;  // 00
};
static_assert(sizeof(ItemData5c33c0) == 0x18, "ItemData5c33c0 size");

// The merged BoundItemEffect headers do not declare the constructor or the fields after the array.
class BoundItemEffect : public ActiveEffect, public BSTEventSink<ActorInventoryEvent>
{
public:
    BoundItemEffect(MagicTarget* a_target, MagicItem* a_spell, Effect* a_effect);  // compared: 0x5c33c0
    ~BoundItemEffect() override;
    std::int32_t ProcessEvent(const ActorInventoryEvent* a_event, void* a_source) override;

    ItemData5c33c0 unk98;  // 98
    bool           unkB0;  // B0
    bool           unkB1;  // B1
    bool           unkB2;  // B2
};
static_assert(sizeof(BoundItemEffect) == 0xB8, "BoundItemEffect size");
