// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner147b3a0, Owner147b3a0::Function147b3a0, Owner147b3a0::link, Holder147b3a0, Holder147b3a0::target, Target147b3a0, Target147b3a0::unk000, Target147b3a0::unk1D0, Target147b3a0::unk1D1, record: GUESS(low) STANDIN; partial views, only what the code uses is declared
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>

// guess: the record that repository unit 0x147b3e0 also shows. That view keeps unk1D1 as a plain byte, so the record is
// declared again here, with unk1D1 atomic, as the same kind of flag is in repository units 0x1465eb0 and 0x14877c0.
class Target147b3a0
{
public:
    std::uint64_t     unk000[58];  // 000; nothing here reads it or unk1D0, they only keep the offsets
    std::uint8_t      unk1D0;      // 1D0
    std::atomic<bool> unk1D1;      // 1D1; guess: a flag
};
static_assert(offsetof(Target147b3a0, unk1D1) == 0x1D1, "Target147b3a0::unk1D1 offset");

// Holds a pointer to the target.
class Holder147b3a0
{
public:
    Target147b3a0* target;  // 00
};

// Reaches its target through the holder.
class Owner147b3a0
{
public:
    // True when the holder has a target and the target's unk1D1 is set.
    bool Function147b3a0();  // compared: 0x147b3a0

    Holder147b3a0* link;  // 00
};
