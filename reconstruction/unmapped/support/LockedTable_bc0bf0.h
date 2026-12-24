// Source exposure: mixed (the pinned image listing; community declarations through the included shared header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LockedTable_bc0bf0, Contains, LookupTablebc0bf0, FindIndex, SpinLockHolderbc0bf0, lock, table: GUESS(low) STANDIN
// g_lookupStatebc0bf0: GUESS(low); the global at 0x326737C
// unk00, unk08: GUESS(low); named by slot or offset, purposes unknown
#pragma once

#include "../../bscore/BSSpinLock.h"

#include <cstddef>
#include <cstdint>

extern std::uint32_t g_lookupStatebc0bf0;  // 0x326737C

class LookupTablebc0bf0
{
public:
    // noexcept: the compared caller keeps no unwind state around this call.
    std::uint32_t FindIndex(const void* a_key, std::uint32_t a_start, const void* a_state) const noexcept;  // callee at 0xBC21E0

    void*        unk00;        // 00
    std::uint8_t unk08[0x88];  // 08
};

// Holds a spin lock until the end of the scope.
class SpinLockHolderbc0bf0
{
public:
    // noexcept: the compared caller keeps no unwind state around this call.
    explicit SpinLockHolderbc0bf0(BSSpinLock& a_lock) noexcept;  // callee at 0x199FA0
    ~SpinLockHolderbc0bf0()
    {
        if (lock) {
            lock->Unlock();
        }
    }

    BSSpinLock* lock;  // 00
};

struct LockedTable_bc0bf0
{
    bool Contains(const void* a_key);

    std::uint64_t     unk00;  // 00
    std::uint64_t     unk08;  // 08
    LookupTablebc0bf0 table;  // 10
    BSSpinLock        lock;   // A0
};
static_assert(offsetof(LockedTable_bc0bf0, lock) == 0xA0, "lock offset");
