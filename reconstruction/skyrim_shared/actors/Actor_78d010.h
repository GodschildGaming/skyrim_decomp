// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community headers through bscore/BSReadWriteLock.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor_78d010, GetMountInteraction, BSExtraDataList_78d010: CRASHLOGGER_PDB(59818@2026.10.24); partial views
// HasExtraData, HasType, a_type, data, presence, unk10, lock, extraList, unk00: GUESS(low)
// RefrInteraction_78d010, RefrInteraction_78d010::refCount, InteractionPointer_78d010, interaction: GUESS(low)
// Interrupt, StopInteraction78d010: GUESS(low)
// Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08: GUESS(low); named by slot, purposes unknown
#pragma once

#include "../../bscore/BSReadWriteLock.h"

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// Partial view of RefrInteraction_78d010: the shared count and the one function called.
class RefrInteraction_78d010
{
public:
    virtual ~RefrInteraction_78d010();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Interrupt(void* a_first, void* a_second);  // 09

    // volatile: the interlocked intrinsics take a volatile long pointer
    volatile long refCount;  // 08
};

// Owns one reference to an interaction.
struct InteractionPointer_78d010
{
    InteractionPointer_78d010() : interaction(nullptr) {}

    ~InteractionPointer_78d010()
    {
        RefrInteraction_78d010* const held = interaction;
        // the count is shared between threads
        if (held && _InterlockedExchangeAdd(&held->refCount, -1) == 1) {
            delete held;
        }
    }

    RefrInteraction_78d010* interaction;  // 00
};

// CrashLogger names the callee after BSExtraDataList, which is 0x18 bytes in its headers. The members used here fit its
// ExtraDataList instead: 0x20 bytes with the lock at 0x18.
// The extra data of a reference.
class BSExtraDataList_78d010
{
public:
    bool HasExtraData(std::uint32_t a_type) const;  // callee at 0x1573E0

    // Whether there is extra data of the type.
    bool HasType(std::uint32_t a_type) const
    {
        BSReadLockGuard guard(lock);
        return HasExtraData(a_type);
    }

    void*                   data;      // 00
    void*                   presence;  // 08
    void*                   unk10;     // 10
    mutable BSReadWriteLock lock;      // 18
};

// Partial view of Actor_78d010: the extra data.
class Actor_78d010
{
public:
    bool GetMountInteraction(InteractionPointer_78d010& a_interaction);  // callee at 0x2E6710
    void StopInteraction78d010();

    std::uint64_t          unk00[14];  // 00
    BSExtraDataList_78d010 extraList;  // 70
};
static_assert(offsetof(Actor_78d010, extraList) == 0x70, "extraList offset");
