// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1382bc0, Pair_1382bc0, Buffer_1382bc0, Reserve_1382bc0, Grow_1382bc0, Finish_1382bc0, TooLarge_1382bc0, first, second, begin, end, limit, count, pending: GUESS(low)
#pragma once

#include <cstdint>

struct Pair_1382bc0 {
    void* first;
    void* second;
};

struct Buffer_1382bc0 {
    Pair_1382bc0* begin;
    Pair_1382bc0* end;
    Pair_1382bc0* limit;
    std::uint64_t count;
    Pair_1382bc0 pending[];
};

void Reserve_1382bc0(Buffer_1382bc0*, std::uint64_t);
void Grow_1382bc0(Buffer_1382bc0*, Pair_1382bc0*, Pair_1382bc0*);
void Finish_1382bc0(Buffer_1382bc0*);
[[noreturn]] void TooLarge_1382bc0();

void Function1382bc0(Buffer_1382bc0* buffer, std::uint64_t capacity);
