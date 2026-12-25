// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through the included merged header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xce49c0 Store_ce49c0::Lock
// CI hash: 0xce49c0 ?Lock@Store_ce49c0@@QEAAPEAXXZ
// Adapted bodies: none
#include "Store_ce49c0.h"

#include <intrin.h>

// Stores a_new if the value is still a_expected; otherwise puts the value found there in a_expected.
inline bool TryReplace_ce49c0(std::uint32_t* a_value, std::uint32_t& a_expected, std::uint32_t a_new)
{
    // atomic: several readers and writers change the count at the same time
    const std::uint32_t observed = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(a_value), a_new, a_expected);
    if (observed == a_expected) {
        return true;
    }
    a_expected = observed;
    return false;
}

// Adds a reader, waiting for as long as a writer holds the lock, and returns the pointer.
void* Store_ce49c0::Lock()
{
    SpinBackoff backoff;
    std::uint32_t expected = readers & kReaderMask;
    while (!TryReplace_ce49c0(&readers, expected, expected + 1)) {
        expected &= kReaderMask;
        backoff.Pause();
    }
    return data;
}
