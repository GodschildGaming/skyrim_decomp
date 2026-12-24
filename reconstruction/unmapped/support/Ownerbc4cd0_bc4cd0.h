// Source exposure: mixed (the pinned image listing; bscore/BSReadWriteLock_ce3250.h, which draws on community declarations).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// SpinBackoff, SpinBackoff::SpinBackoff, SpinBackoff::Pause: from bscore/BSReadWriteLock_ce3250.h, labelled there
// Ownerbc4cd0, Ownerbc4cd0::Functionbc4cd0, Ownerbc4cd0::unk00, Ownerbc4cd0::unk28, Ownerbc4cd0::state, kStateFreebc4cd0, kStateClaimedbc4cd0, kStateReadybc4cd0, a_out: GUESS(low) STANDIN; only what the function uses is declared
// backoff, claimed: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

#include "../../bscore/BSReadWriteLock_ce3250.h"

constexpr std::uint32_t kStateFreebc4cd0 = 0;    // state value of an object nobody has claimed
constexpr std::uint32_t kStateClaimedbc4cd0 = 1; // state value after a caller claimed it
constexpr std::uint32_t kStateReadybc4cd0 = 2;   // smallest state value at which a waiting caller stops waiting

class Ownerbc4cd0
{
public:
    // Claims the object by changing state from 0 to 1. When that works it stores the address of the data at offset 28
    // in *a_out and returns true. Otherwise it stores a null pointer in *a_out, waits, backing off on each
    // round, until state is 2 or more, and returns false.
    bool Functionbc4cd0(void** a_out);

    std::uint64_t unk00[5];   // 00
    std::uint64_t unk28[40];  // 28; its address is what a successful claim hands out
    volatile std::uint32_t state; // 168; volatile: the interlocked intrinsics take a volatile pointer, and the wait loop reads it again each round
};
