// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// OptionalPair_1277fb0, OptionalPairAllocator_127abb0, DestroyRange, Destroy, unk00, unk10, unk20, unk28, a_other, a_first, a_last, a_pair: GUESS(low) STANDIN
// Optional1277fb0: GUESS(low) STANDIN; declared in the included header
#pragma once

#include <cstdint>

#include "Optional1277fb0.h"

// Two values that may be absent and two that are always there.
class OptionalPair_1277fb0
{
public:
    OptionalPair_1277fb0(OptionalPair_1277fb0&& a_other);

    Optional1277fb0<std::uint64_t> unk00;  // 00
    Optional1277fb0<std::uint64_t> unk10;  // 10
    std::uint64_t                  unk20;  // 20
    std::uint64_t                  unk28;  // 28
};
static_assert(sizeof(OptionalPair_1277fb0) == 0x30, "OptionalPair_1277fb0 size");

// The allocator of a container of such pairs. It has no state.
class OptionalPairAllocator_127abb0
{
public:
    void DestroyRange(OptionalPair_1277fb0* a_first, OptionalPair_1277fb0* a_last);

    // Ends the life of one pair unless the pointer is null.
    static void Destroy(OptionalPair_1277fb0* a_pair)
    {
        if (a_pair) {
            a_pair->~OptionalPair_1277fb0();
        }
    }
};
