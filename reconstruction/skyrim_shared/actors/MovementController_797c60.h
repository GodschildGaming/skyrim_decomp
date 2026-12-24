// Source exposure: mixed (the pinned image listing; community headers through bscore/BSSpinLock.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementController_797c60, SetEntry, stateLock, entries, unk000, unk010, unk160, unk170, a_id: GUESS(low)
// EntryTable_797c60, Set, a_value: GUESS(low)
// SpinGuard_797c60, SpinGuard_797c60::SpinGuard_797c60, heldLock, a_lock: GUESS(low) STANDIN; the constructor is the one at 0x199FA0
#pragma once

#include "../../bscore/BSSpinLock.h"

#include <cstddef>
#include <cstdint>

// Holds a spin lock while it lives.
class SpinGuard_797c60
{
public:
    // noexcept: taking a spin lock only spins and yields, so it cannot throw. The spelling is a guess.
    explicit SpinGuard_797c60(BSSpinLock& a_lock) noexcept;  // callee at 0x199FA0
    ~SpinGuard_797c60()
    {
        BSSpinLock* const held = heldLock;
        if (held) {
            held->Unlock();
        }
    }

    BSSpinLock* heldLock;  // 00
};

// No data members: partial view of EntryTable_797c60.
class EntryTable_797c60
{
public:
    bool Set(std::int32_t a_id, void* a_value);  // callee at 0x799DE0
};

// Partial view of MovementController_797c60: a table with its lock and the value it is given.
class MovementController_797c60
{
public:
    bool SetEntry(std::int32_t a_id);

    std::uint64_t     unk000[2];   // 000
    std::uint64_t     unk010[40];  // 010
    BSSpinLock        stateLock;   // 150
    EntryTable_797c60 entries;     // 158
    std::uint64_t     unk160[2];   // 160
    std::uint64_t     unk170;      // 170
};
static_assert(offsetof(MovementController_797c60, entries) == 0x158, "entries offset");
static_assert(offsetof(MovementController_797c60, unk170) == 0x170, "unk170 offset");
