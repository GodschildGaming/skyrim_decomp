// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: the body is adapted from the cited sibling; the layout comes from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b80000_9_o2.cpp:533
// FlaggedObject148f3c0, MarkQueued, unk00, flags, kQueued: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

// An object that is put on a work list at most once: the caller skips it when the flag is already set.
class FlaggedObject148f3c0
{
public:
    void MarkQueued();

private:
    static constexpr long kQueued = 1;

    std::uint8_t unk00[0x18];  // 00
    long         flags;        // 18
};
static_assert(sizeof(FlaggedObject148f3c0) == 0x1C, "FlaggedObject148f3c0 size");
