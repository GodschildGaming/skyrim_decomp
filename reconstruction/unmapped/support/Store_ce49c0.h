// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through the included merged header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Store_ce49c0, Lock, TryReplace_ce49c0, data, readers, kReaderMask, backoff, expected, observed, a_value, a_expected, a_new: GUESS(low); the merged Accessor_ce4880.h declares this function as Accessor::Store::Lock, without the members
// SpinBackoff, Pause: declared and labelled in the included merged header
// Adapted bodies: none

#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSReadWriteLock_ce3250.h"

// A pointer with a lock that many readers can hold at the same time.
class Store_ce49c0
{
public:
    // guess: the bit that is left out is set while a writer holds the lock.
    static constexpr std::uint32_t kReaderMask = 0x7FFFFFFF;

    void* Lock();  // compared: 0xce49c0

    void*         data;     // 00
    std::uint32_t readers;  // 08
};
static_assert(offsetof(Store_ce49c0, readers) == 0x08, "readers offset");
