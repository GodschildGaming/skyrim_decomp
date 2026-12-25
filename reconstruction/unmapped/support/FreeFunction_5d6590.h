// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5d6590, Pair5d6590, First5d6590, Second5d6590, Helper1e1fd0, Helper150b80, unk00, type1A, inner00, first, second: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct First5d6590 {
    std::uint8_t unk00[0x1A];
    std::uint8_t type1A;
};
static_assert(offsetof(First5d6590, type1A) == 0x1A, "First5d6590::type1A offset");

struct Second5d6590 {
    void* inner00;
};

struct Pair5d6590 {
    First5d6590* first;
    Second5d6590* second;
};
static_assert(offsetof(Pair5d6590, second) == 0x08, "Pair5d6590::second offset");

void* Helper1e1fd0(First5d6590* a_first, void* a_second);  // 0x1401e1fd0
void Helper150b80(void* a_obj);                            // 0x140150b80

std::uint32_t Function5d6590(void* a_unused, const Pair5d6590* a_pair);  // compared: 0x5d6590
